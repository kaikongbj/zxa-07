
#include <protocol.h>

class zxa_07 : public protocol
{
public:
    int zxa07_set_cnt();

    void zxa07_init(HardwareSerial *pname);

    int zxa07_reciver();
    u32 period;
    int status;

private:
    u8 rx[32];
};
extern u32 zxa_val[8], zxa07_sum[8];

#define zxa07_nrs 100
