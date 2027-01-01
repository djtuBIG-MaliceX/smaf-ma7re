// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10007E0C
// address: 0x10007e0c
// end: 0x10007e56
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL __usercall sub_10007E0C@<eax>(unsigned __int8 a1@<al>)
{
int v1; // edx
int v2; // ecx
unsigned int v3; // eax
unsigned int v4; // edx

v1 = a1; /*0x10007e0c*/
v2 = 139 * a1; /*0x10007e1f*/
v3 = dword_102219C0[278 * a1] + 1; /*0x10007e2e*/
if ( v1 != 0 ) /*0x10007e33*/
v4 = 128; /*0x10007e35*/
else
v4 = 1024; /*0x10007e3c*/
if ( v3 > v4 ) /*0x10007e43*/
v3 = 0; /*0x10007e45*/
return v3 == dword_102219BC[2 * v2]; /*0x10007e55*/
}
