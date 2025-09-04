//--------------------------------------------------------------------------------
#include "D_Main.h"
#include "D_I2C.h"
#include "D_SIO.h"
#include "D_EIO.h"
//--------------------------------------------------------------------------------
// Program Name : NewFile-21.C
//--------------------------------------------------------------------------------
void user_main(void)
{
    while (TRUE) {
        motor(-50, 50);
        clr_timer(0);
        while (get_timer(T1) < 10000L) {
            if (judge_hmc(270, 90)) {
                motor(50, -50);
                wait_ms(600);
                if (judge_hmc(270, 0)) {
                    motor(-50, 50);
                    wait_ms(600);
                } else {
                    if (judge_hmc(90, 0)) {
                        motor(-50, -50);
                        wait_ms(600);
                    } else {
                        set_Led(1, LED_ON);
                    }
                }
            } else {
                set_Led(0, LED_ON);
            }
        }
    }
}
//--------------------------------------------------------------------------------
