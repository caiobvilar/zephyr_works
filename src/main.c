#include <zephyr/kernel.h>
#include <zephyr/sys/printk.h>

void main(void)
{
    printk("Hello from Zephyr!\n");

    while (1) {
        printk("Board: %s\n", CONFIG_BOARD);
        k_sleep(K_MSEC(2000));
    }
}