#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[]) {
    if(argc>2){
        fprintf(stderr, "Error: invalid argument\n");
        return 1;
    }

    const char *path = (argc == 1) ? "." : argv[1];
    
    if(strcmp(path, "--help") == 0){
        printf("Usage: ctree [directory]\n"
       "Displays the directory structure as a tree.\n"
       "Options:\n"
       "--help    Display this help message\n");
    }else{
        printf("Directory: %s\n",path);
    }

    return 0;
}