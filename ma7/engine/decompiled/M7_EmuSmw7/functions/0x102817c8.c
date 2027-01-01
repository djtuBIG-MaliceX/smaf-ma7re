// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___onexitinit
// address: 0x102817c8
// end: 0x102817f0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __onexitinit()
{
_DWORD *v0; // eax

v0 = malloc(Size: 0x80u); /*0x102817cd*/
dword_10AB8D08 = v0; /*0x102817d5*/
if ( v0 == nullptr ) /*0x102817da*/
return 24; /*0x102817de*/
*v0 = 0; /*0x102817e0*/
dword_10AB8D04 = (int)dword_10AB8D08; /*0x102817e8*/
return 0; /*0x102817df*/
}
