// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B2530
// address: 0x101b2530
// end: 0x101b2590
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B2530(int a1, int a2)
{
int v2; // eax
int result; // eax
int v4; // esi
int v5; // [esp-Ch] [ebp-Ch]

if ( a1 == 1 ) /*0x101b2535*/
{
v2 = 0; /*0x101b2543*/
}
else
{
if ( a1 != 13 ) /*0x101b253a*/
return -2; /*0x101b2551*/
v2 = 1; /*0x101b253c*/
}
if ( a2 != 1 ) /*0x101b254a*/
return -2; /*0x101b254a*/
v4 = 5 * v2; /*0x101b2553*/
if ( byte_10787C69[40 * v2] != 3 ) /*0x101b255e*/
return -1; /*0x101b2560*/
v5 = dword_105C9D74[2 * v2]; /*0x101b2571*/
byte_10787C69[40 * v2] = 4; /*0x101b2572*/
result = sub_101CBA00(a1: v5); /*0x101b257a*/
if ( result < 0 ) /*0x101b2584*/
byte_10787C69[8 * v4] = 3; /*0x101b2586*/
return result; /*0x101b2551*/
}
