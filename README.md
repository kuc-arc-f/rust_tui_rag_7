# rust_tui_rag_7

 Version: 0.9.1

 date    : 2026/07/12

 update :

***

Rust C++ Windows , RAG + TUI SQLite OpenRouter

* rustc 1.93.0 
* embedding: gemini-embedding-001
* C/C++
* LLVM CLang
* Visual Studio Community 2026
* nmake
* windows11

***
### vector data add

https://github.com/kuc-arc-f/rust_5ex/blob/main/rag_5sql

***
## Image

![img1](/images/rust_tui_rag_7.png)

***
* example.db
* rag_5sql/example.db , db file copy

***
* vcpkg install
```
vcpkg install nlohmann-json:x64-windows
vcpkg install curl:x64-windows
```

***
### .env

```
OPENROUTER_API_KEY=
OPENROUTER_MODEL=deepseek/deepseek-v4-flash
GEMINI_API_KEY=
```

***
* build
```
nmake all
cargo build
cargo run
```

***


