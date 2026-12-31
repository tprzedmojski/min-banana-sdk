#include <dirent.h>
#include <fcntl.h>
#include <sys/stat.h>
#include <unistd.h>
#include <string.h>
int contains(const char *folder, const char *name) {
    DIR *dir = opendir(folder);
    if (!dir) return -1;
    struct dirent *entry;
    while ((entry = readdir(dir)) && strcmp(entry->d_name, name)) {}
    int found = entry != NULL;
    closedir(dir);
    return found;
}
int create(const char *path) {
    return open(path, O_CREAT | O_EXCL | O_WRONLY, S_IRUSR | S_IWUSR);
}
