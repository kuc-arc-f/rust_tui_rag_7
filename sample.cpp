#include <iostream>
#include <cstring>
#include <string>
#include "include/my_chat.hpp"

extern "C" {
    // メモリ解放用（必要に応じて）
    __declspec(dllexport) void free_string(char* ptr) {
        delete[] ptr;
    }

    __declspec(dllexport) int rag_search(
        const char* message,      // 入力文字列
        char* output_buffer,      // 出力バッファ
        int buffer_size           // バッファサイズ
    ) {
        int ret = 0;
        // 受信した文字列を表示
        //std::cout << "C++ Receive:" << message << std::endl;        
        std::string input = std::string(message);
        
        MyChat cLib("");
        std::string result = cLib.chat_post(input);
        // バッファサイズをチェックしてコピー
        if (result.length() < static_cast<size_t>(buffer_size)) {
            strcpy_s(output_buffer, buffer_size, result.c_str());
        } else {
            strcpy_s(output_buffer, buffer_size, "buffer too small");
            return -1;
        }
        return ret;
    }
/*
    __declspec(dllexport) int test() {
        int ret = 0;
       return ret;    
    }    
*/

}