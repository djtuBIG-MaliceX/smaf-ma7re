// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025F7B0
// address: 0x1025f7b0
// end: 0x1025f83e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1025F7B0(int a1, int a2, unsigned int a3)
{
int v3; // ecx
int result; // eax
int v5; // [esp+0h] [ebp-4h] BYREF

v5 = v3; /*0x1025f7b0*/
if ( dword_10AAB504 != 1 ) /*0x1025f7b8*/
return -1; /*0x1025f7ba*/
result = sub_1023C730(a1: 0x2FBu, a2: 0x2FBu); /*0x1025f7c9*/
if ( result >= 0 ) /*0x1025f7d3*/
{
result = sub_1023C730(a1: 0x2FEu, a2: 0x2FEu); /*0x1025f7df*/
if ( result >= 0 ) /*0x1025f7e9*/
{
result = sub_1025EDB0(a1: a3, a2, a3: a1); /*0x1025f7fa*/
if ( result >= 0 ) /*0x1025f804*/
{
LOWORD(v5) = -129; /*0x1025f812*/
result = sub_1023C4F0(a1: 763, a2: (int)&v5, a3: 2u); /*0x1025f81c*/
if ( result >= 0 ) /*0x1025f826*/
return sub_1023C4F0(a1: 766, a2: (int)&v5, a3: 2u); /*0x1025f834*/
}
}
}
return result; /*0x1025f7be*/
}
