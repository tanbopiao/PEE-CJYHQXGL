test 目录下的内容用作在本地编译环境下进行单元测试，使用cunit

编译规则：
1. mkdir build; cd build; cmake -DCMAKE_TOOLCHAIN_FILE=../local_setup.cmake -DDEBUG=ON ..; make

2. 编译完成在build文件夹下，执行 ./monitorctl_test
