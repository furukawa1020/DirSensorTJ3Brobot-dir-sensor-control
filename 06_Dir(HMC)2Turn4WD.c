#include "D_Main.h"
#include "D_I2C.h"
#include "D_SIO.h"
#include "D_EIO.h"
//--------------------------------------------------------------------------------
// Program Name : 06_Dir(HMC)2Turn4WD.C
//--------------------------------------------------------------------------------
void user_main(void)
{
    set_Led(0, LED_ON);
    while (TRUE) {
        if (judge_hmc(180, 20)) {
            gPwm[0] = 0x00 | 0x80;
            gPwm[1] = 0x00 | 0x80;
            gPwm[2] = 0x00 | 0x80;
            gPwm[3] = 0x00 | 0x80;
            pwm_out();
            set_Led(1, LED_ON);
        } else {
            gV[VAR_D] = get_hmc();
            if (gV[VAR_D] < 160) {
                gPwm[0] = 0x32 | 0x80;
                gPwm[1] = 0x32;
                gPwm[2] = 0x32 | 0x80;
                gPwm[3] = 0x32;
                pwm_out();
            } else if (gV[VAR_D] > 200) {
                gPwm[0] = 0x32;
                gPwm[1] = 0x32 | 0x80;
                gPwm[2] = 0x32;
                gPwm[3] = 0x32 | 0x80;
                pwm_out();
            } else {
            }
            set_Led(1, LED_OFF);
        }
    }
}
//--------------------------------------------------------------------------------
