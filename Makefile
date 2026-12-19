# 1. 设定编译器
CC = gcc

# 2. 设定编译选项：-g 开启调试，-Wall 开启所有警告
CFLAGS = -g -Wall

# 3. 设定最终生成的可执行文件的名字（比如叫 my_app）
TARGET = TXL

# 4. 使用通配符，自动抓取当前文件夹下所有的 .c 文件！
SRCS = $(wildcard *.c)

# 5. 把所有 .c 文件名结尾替换成 .o（目标文件），方便链接
OBJS = $(SRCS:.c=.o)

# 6. 终极目标：把所有的 .o 文件打包链接成最终的 TARGET
$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^

# 7. 编译规则：把每个 .c 文件单独编译成对应的 .o 文件
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

# 8. 清理战场：敲 make clean 可以删掉所有中间文件和可执行文件
clean:
	rm -f $(OBJS) $(TARGET)