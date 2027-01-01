// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B1CB0
// address: 0x101b1cb0
// end: 0x101b1d0a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B1CB0(int a1)
{
int v2; // eax

if ( byte_10787C4C != -2 ) /*0x101b1cb7*/
return -1; /*0x101b1cbe*/
if ( a1 == 1 ) /*0x101b1cc6*/
{
v2 = 0; /*0x101b1cd4*/
}
else
{
if ( a1 != 13 ) /*0x101b1ccb*/
return -1; /*0x101b1cf6*/
v2 = 1; /*0x101b1ccd*/
}
if ( byte_10787C69[40 * v2] != 0 || ((1 << a1) & dword_10787C48) == 0 ) /*0x101b1cf1*/
return -1; /*0x101b1cf1*/
dword_10787C48 &= ~(1 << a1); /*0x101b1d01*/
return 0; /*0x101b1cbe*/
}
