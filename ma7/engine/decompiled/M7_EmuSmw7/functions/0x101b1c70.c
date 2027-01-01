// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B1C70
// address: 0x101b1c70
// end: 0x101b1caa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B1C70(unsigned __int8 a1)
{
int result; // eax

if ( byte_10787C4C != -2 || a1 != 1 && a1 != 13 ) /*0x101b1c83*/
return -1; /*0x101b1c85*/
result = a1; /*0x101b1c8b*/
if ( ((1 << a1) & dword_10787C48) != 0 ) /*0x101b1c9d*/
return -1; /*0x101b1c9f*/
dword_10787C48 |= 1 << a1; /*0x101b1ca3*/
return result; /*0x101b1c8a*/
}
