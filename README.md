# sodulibc
## platform
- GNU/Linux (glibc)
- GCC
*AMD64 architecture is only assembly that i know*
## INFO dir
in INFO directory you could check code style and commit message.
Also there is about compile process and why only GCC.
*You should read code style*
## architecture of lib
library divided into some libs, that depend only one general library. I will call those libs 'modules'. General module - includes with #include in every other module.
Using the newest standard of C, when new stansard is release, start to use new features.
## list of modules and namespaces, content in them
### general  {module}

### string 
- charArray {namespace}
    - raw strings algoritms and work {content}
    example: find sub in str, not so slow;
- dstr
    - dinamic string, use charArray functions, and do operations that need to dinamic string feature.
    example: type string (root of namespace); add strings
### arena
### vector

