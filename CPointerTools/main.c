#include <stdlib.h>
#include <stdio.h>

// 関数func_xの定義
int func_x (int x, int y) {
    return x + y;
}

int main(int argc, const char * argv[]) {
    // 関数ポインタ変数aの宣言
    int (*a) (int, int);
    
    a = func_x;
    // func_x(3, 2)が呼び出される
    printf("%d\n", a(2, 3));
}
