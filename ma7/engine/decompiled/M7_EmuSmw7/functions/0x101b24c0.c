// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B24C0
// address: 0x101b24c0
// end: 0x101b2529
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B24C0(int a1, int a2, int a3)
{
int v3; // eax

if ( a1 == 1 ) /*0x101b24c8*/
{
v3 = 0; /*0x101b24d6*/
}
else
{
if ( a1 != 13 ) /*0x101b24cd*/
return -2; /*0x101b24e7*/
v3 = 1; /*0x101b24cf*/
}
if ( a2 != 1 ) /*0x101b24dd*/
return -2; /*0x101b24dd*/
if ( byte_10787C69[40 * v3] == 3 ) /*0x101b24f3*/
return sub_101CB9D0(a1: dword_105C9D74[2 * v3], a2: a3); /*0x101b251d*/
else
return -1; /*0x101b24f5*/
}
