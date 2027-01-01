// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EEFB0
// address: 0x101eefb0
// end: 0x101eefcb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_101EEFB0(_DWORD *this)
{
int v1; // eax
int v2; // ecx

v1 = *(this + 17); /*0x101eefb0*/
v2 = *(this + 15); /*0x101eefb3*/
if ( v1 <= v2 ) /*0x101eefb8*/
return 0; /*0x101eefc8*/
else
return (((v1 - v2) >> 2) + 512) >> 10; /*0x101eefc4*/
}
