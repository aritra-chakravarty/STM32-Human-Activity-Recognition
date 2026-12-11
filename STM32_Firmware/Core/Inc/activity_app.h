#ifndef ACTIVITY_APP_H
#define ACTIVITY_APP_H

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Call once from main() after all MX_..._Init() calls (USER CODE 2). */
void App_Init(void);

/* Blocks until a full 100x4 window is ready, writes 400 int8 values into dst.
   Called from acquire_and_process_data() in app_x-cube-ai.c. Returns 0 on success. */
int App_AcquireWindow(int8_t *dst);

/* Takes the 5 int8 model outputs, picks the best class, prints to UART and OLED.
   Called from post_process() in app_x-cube-ai.c. Returns 0 on success. */
int App_ProcessOutput(const int8_t *probs);

#ifdef __cplusplus
}
#endif

#endif /* ACTIVITY_APP_H */
