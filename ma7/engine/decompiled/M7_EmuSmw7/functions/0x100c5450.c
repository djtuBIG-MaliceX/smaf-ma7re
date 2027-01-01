// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C5450
// address: 0x100c5450
// end: 0x100c54cb
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100C5450()
{
unsigned __int8 *v0; // ecx
unsigned __int8 v1; // al
unsigned int v2; // eax
char *v3; // esi
int (__stdcall *v5)(); // ecx

if ( dword_107746A0 >= (unsigned int)dword_107746A4 ) /*0x100c545b*/
return 0; /*0x100c545b*/
v0 = (unsigned __int8 *)(dword_107746A0 + dword_1077469C); /*0x100c5469*/
++dword_107746A0; /*0x100c546d*/
++dword_107751B0; /*0x100c5472*/
v1 = *v0; /*0x100c5478*/
if ( *v0 < 0x20u ) /*0x100c547c*/
return 0; /*0x100c547c*/
if ( v1 > 0x7Eu ) /*0x100c5480*/
return 0; /*0x100c5480*/
v2 = v1 - 32; /*0x100c5485*/
if ( v2 >= 0x60 ) /*0x100c5488*/
return 0; /*0x100c54c8*/
v3 = &byte_1040756C[8 * v2]; /*0x100c5499*/
if ( *v3 == 0 ) /*0x100c54a0*/
return 0; /*0x100c54a0*/
v5 = *(&off_10407568 + 2 * v2); /*0x100c54a6*/
if ( v5 != nullptr && v5() < 0 ) /*0x100c54c1*/
return 0; /*0x100c54a2*/
else
return (unsigned __int8)*v3; /*0x100c54c3*/
}
