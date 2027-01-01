// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B2900
// address: 0x100b2900
// end: 0x100b2951
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_100B2900@<eax>(_DWORD *a1@<eax>)
{
_DWORD *result; // eax
int i; // ecx

a1[17] = a1[16]; /*0x100b2905*/
a1[3] = 0; /*0x100b2908*/
a1[4] = 30; /*0x100b290b*/
a1[5] = 64; /*0x100b2912*/
a1[12] = 100; /*0x100b2919*/
a1[9] = 0; /*0x100b2920*/
a1[6] = 0; /*0x100b2923*/
a1[13] = 0; /*0x100b2926*/
a1[14] = 0; /*0x100b2929*/
a1[15] = 0; /*0x100b292c*/
a1[7] = 31; /*0x100b292f*/
a1[403] = 27; /*0x100b2936*/
result = a1 + 19; /*0x100b2940*/
for ( i = 128; i != 0; --i ) /*0x100b2943*/
{
*result = 0; /*0x100b2948*/
result += 3; /*0x100b294a*/
}
return result; /*0x100b2950*/
}
