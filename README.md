# 函数式 C++

本项目展示如何在 C++ 中进行函数式编程。

为了让程序更加不像传统 C++~~（同时也是为了满足个人审美癖好）~~，本项目使用直观的 Unicode 符号替换了 C++ 的部分关键字和标准库接口。相关宏统一定义在 [macros.hpp](include/macros.hpp) 中。

## 构建

使用 Clang 工具链和 C++ 23 标准。

编译所有程序：

```sh
make all
```

编译指定程序：

```sh
make add
```

构建产物位于 `bin/` 中。

## 程序示例

- [add.cpp](examples/add.cpp) 演示柯里化和部分应用
- [checkout.cpp](examples/checkout.cpp) 演示函数组合
- [fib.cpp](examples/fib.cpp) 演示递归
- [orders.cpp](examples/orders.cpp) 演示积类型、管道与左折叠
- [transactions.cpp](examples/transactions.cpp) 演示和类型与访问
- [html.cpp](examples/html.cpp) 演示右折叠
- [balances.cpp](examples/balances.cpp) 演示前缀扫描
- [squares.cpp](examples/squares.cpp) 演示惰性求值
- [temperature.cpp](examples/temperature.cpp) 演示错误处理
