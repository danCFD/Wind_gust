#include "udf.h"
#define U_MEAN 15.0         // Mean wind speed (m/s)
#define GUST_AMPLITUDE 5.0  // Amplitude of gust (m/s)
#define GUST_FREQ 0.5       // Frequency of gust (Hz)

DEFINE_PROFILE(gust_x_velocity, thread, position)
{
    real t = CURRENT_TIME; // Get current simulation time
    real u_gust = U_MEAN + GUST_AMPLITUDE * sin(2.0 * M_PI * GUST_FREQ * t);

    face_t f;
    begin_f_loop(f, thread)
    {
        F_PROFILE(f, thread, position) = u_gust;
    }
    end_f_loop(f, thread)
}
