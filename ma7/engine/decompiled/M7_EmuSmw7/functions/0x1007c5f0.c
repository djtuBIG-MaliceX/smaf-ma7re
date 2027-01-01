// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007C5F0
// address: 0x1007c5f0
// end: 0x1007c64a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1007C5F0(int a1)
{
int v2; // eax

if ( byte_1076F3C4 != -2 ) /*0x1007c5f7*/
return -1; /*0x1007c5fe*/
if ( a1 == 1 ) /*0x1007c606*/
{
v2 = 0; /*0x1007c614*/
}
else
{
if ( a1 != 13 ) /*0x1007c60b*/
return -1; /*0x1007c636*/
v2 = 1; /*0x1007c60d*/
}
if ( byte_1076F3E1[40 * v2] != 0 || ((1 << a1) & dword_1076F3C0) == 0 ) /*0x1007c631*/
return -1; /*0x1007c631*/
dword_1076F3C0 &= ~(1 << a1); /*0x1007c641*/
return 0; /*0x1007c5fe*/
}
