//--------------------------------------------------------------------------------
#include "D_Main.h"
#include "D_I2C.h"
#include "D_SIO.h"
#include "D_EIO.h"
//--------------------------------------------------------------------------------
// Program Name : NewFile-22.C
//--------------------------------------------------------------------------------
void user_main(void)
{
    set_Led(2, LED_ON);
    clr_timer(0);
    while (get_timer(T1) < 16000L) {
        if (judge_hmc(0, 50)) {
            set_Led(0, LED_ON);
            set_Led(3, LED_OFF);
        } else {
            if (judge_hmc(50, 90)) {
                set_Led(1, LED_ON);
                set_Led(0, LED_OFF);
            } else {
                set_Led(1, LED_OFF);
                set_Led(3, LED_ON);
            }
        }
    }
}
//--------------------------------------------------------------------------------
