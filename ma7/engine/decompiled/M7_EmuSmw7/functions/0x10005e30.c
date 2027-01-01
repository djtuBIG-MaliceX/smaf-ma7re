// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10005E30
// address: 0x10005e30
// end: 0x10005e6e
// pseudocode: provider-specific Hex-Rays C (not original source)

UINT *__thiscall sub_10005E30(UINT *this)
{
UINT wPeriodMin; // [esp-4h] [ebp-10h]
struct timecaps_tag ptc; // [esp+4h] [ebp-8h] BYREF

timeGetDevCaps(&ptc, cbtc: 8u); /*0x10005e3d*/
wPeriodMin = ptc.wPeriodMin; /*0x10005e47*/
*this = ptc.wPeriodMin; /*0x10005e48*/
timeBeginPeriod(uPeriod: wPeriodMin); /*0x10005e4a*/
*(this + 1) = 0; /*0x10005e52*/
*(this + 2) = 0; /*0x10005e55*/
*(this + 3) = 0; /*0x10005e58*/
*(this + 4) = 0; /*0x10005e5b*/
*(this + 9) = 0; /*0x10005e5e*/
*(this + 5) = 0; /*0x10005e61*/
*(this + 10) = 0; /*0x10005e64*/
return this; /*0x10005e69*/
}
