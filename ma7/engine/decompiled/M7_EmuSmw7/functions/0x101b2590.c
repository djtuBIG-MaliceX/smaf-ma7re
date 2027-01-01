// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B2590
// address: 0x101b2590
// end: 0x101b25e8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B2590(int a1, int a2)
{
int v2; // eax
int result; // eax
int v4; // esi

if ( a1 == 1 ) /*0x101b2595*/
{
v2 = 0; /*0x101b25a3*/
}
else
{
if ( a1 != 13 ) /*0x101b259a*/
return -2; /*0x101b25b1*/
v2 = 1; /*0x101b259c*/
}
if ( a2 != 1 ) /*0x101b25aa*/
return -2; /*0x101b25aa*/
v4 = 5 * v2; /*0x101b25b3*/
if ( (unsigned __int8)byte_10787C69[40 * v2] < 4u ) /*0x101b25be*/
return -1; /*0x101b25c0*/
result = sub_101CBA20(a1: dword_105C9D74[2 * v2]); /*0x101b25d2*/
if ( result >= 0 ) /*0x101b25dc*/
byte_10787C69[8 * v4] = 3; /*0x101b25de*/
return result; /*0x101b25b1*/
}
