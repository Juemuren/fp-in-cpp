# 函数式 C++

本项目展示如何在 C++ 中进行函数式编程。

为了让程序更加不像传统 C++~~（同时也是为了满足个人审美癖好）~~，本项目使用直观的 Unicode 符号替换了 C++ 的关键字。相关宏统一定义在 [macros.hpp](macros.hpp) 中。

## 构建

使用 Clang 工具链和 C++ 23 标准。

编译所有程序：

```sh
make all
```

编译指定程序：

```sh
# Windows
make add.exe
# Unix
make add.out
```

## 程序示例

- [add.cpp](add.cpp) 演示柯里化
- [fib.cpp](fib.cpp) 演示递归
