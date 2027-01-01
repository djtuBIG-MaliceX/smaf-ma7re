// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100BFDA0
// address: 0x100bfda0
// end: 0x100bfddf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100BFDA0(char a1, unsigned int a2)
{
char v2; // dl
_DWORD *v3; // eax
int v5; // ecx

v2 = a1 & 3; /*0x100bfdaa*/
v3 = (_DWORD *)(dword_10991500 + 112 * (a1 & 3)); /*0x100bfdb2*/
if ( v3[17] == 0 ) /*0x100bfdb9*/
return -1; /*0x100bfdbb*/
v5 = v3[1]; /*0x100bfdbf*/
v3[10] = 0; /*0x100bfdc4*/
if ( v5 != 0 ) /*0x100bfdcb*/
return sub_100BF6B0(a1: v2, a2); /*0x100bfdda*/
else
return sub_100BFA20(a1: a2, a2: v2); /*0x100bfdd1*/
}
