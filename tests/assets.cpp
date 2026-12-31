#include <vector>
#include <string>
#include <zlib.h>
#include <OpenGL/gl3.h>
#include <OpenGL/glext.h>
void upload(GLuint buffer, const std::string &input, uLongf size) {
    std::vector<Bytef> data(size);
    if (uncompress(data.data(), &size, reinterpret_cast<const Bytef *>(input.data()),
                   input.size()) == Z_OK) {
        glBindBuffer(GL_ARRAY_BUFFER, buffer);
        glBufferData(GL_ARRAY_BUFFER, size, data.data(), GL_STATIC_DRAW);
    }
}
