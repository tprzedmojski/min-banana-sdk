#define GLFW_INCLUDE_NONE
#include <GLFW/glfw3.h>
#include <OpenGL/gl.h>
#include <stdio.h>

static void error(int code, const char *description)
{
    fprintf(stderr, "GLFW %d: %s\n", code, description);
}

static GLuint shader(GLenum type, const char *source)
{
    GLuint id = glCreateShader(type);
    glShaderSource(id, 1, &source, NULL);
    glCompileShader(id);
    GLint ok;
    glGetShaderiv(id, GL_COMPILE_STATUS, &ok);
    return ok ? id : 0;
}

int main(void)
{
    glfwSetErrorCallback(error);
    if (!glfwInit()) return 1;
    glfwWindowHint(GLFW_VISIBLE, GLFW_FALSE);
    GLFWwindow *window = glfwCreateWindow(64, 64, "Banana", NULL, NULL);
    if (!window) return 2;
    glfwMakeContextCurrent(window);
    int w, h;
    glfwGetFramebufferSize(window, &w, &h);
    if (w < 1 || h < 1) return 3;
    glViewport(0, 0, w, h);
    glClearColor(0, 0, 0, 1);
    glClear(GL_COLOR_BUFFER_BIT);
    GLuint vs = shader(GL_VERTEX_SHADER, "void main(){gl_Position=gl_Vertex;}");
    GLuint fs = shader(GL_FRAGMENT_SHADER, "void main(){gl_FragColor=vec4(1,0,0,1);}");
    if (!vs || !fs) return 4;
    GLuint program = glCreateProgram();
    glAttachShader(program, vs);
    glAttachShader(program, fs);
    glLinkProgram(program);
    GLint linked;
    glGetProgramiv(program, GL_LINK_STATUS, &linked);
    if (!linked) return 5;
    glUseProgram(program);
    glBegin(GL_TRIANGLES);
    glVertex2f(-1, -1);
    glVertex2f(1, -1);
    glVertex2f(0, 1);
    glEnd();
    unsigned char center[4], corner[4];
    glReadPixels(w/2, h/2, 1, 1, GL_RGBA, GL_UNSIGNED_BYTE, center);
    glReadPixels(0, h-1, 1, 1, GL_RGBA, GL_UNSIGNED_BYTE, corner);
    int failed = glGetError() || center[0] < 250 || center[1] > 5 || center[2] > 5 || corner[0] > 5;
    glfwDestroyWindow(window);
    glfwTerminate();
    return failed;
}
