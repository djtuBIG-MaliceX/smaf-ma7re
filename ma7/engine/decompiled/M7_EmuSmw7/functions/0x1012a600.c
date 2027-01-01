// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012A600
// address: 0x1012a600
// end: 0x1012a6b2
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_1012A600@<al>(int a1@<eax>, unsigned int a2@<ecx>, _BYTE *a3@<esi>)
{
char v3; // dl
unsigned int v4; // ecx
int v5; // eax
int v6; // ecx
int v7; // eax
unsigned int v8; // edx

v3 = *(_BYTE *)(a1 + 1); /*0x1012a600*/
*(_DWORD *)(a1 + 4) = a2; /*0x1012a603*/
v4 = HIWORD(a2); /*0x1012a606*/
*(_BYTE *)a1 = 1; /*0x1012a60b*/
if ( v3 != 0 ) /*0x1012a60e*/
{
v5 = *(_DWORD *)(a1 + 8); /*0x1012a614*/
if ( v5 >= 0 ) /*0x1012a619*/
{
v8 = (int)((unsigned __int64)((int)(1000 * v4 * v5) / 945 * (__int64)(int)&unk_10624DD3) >> 32) >> 6; /*0x1012a692*/
v6 = v8 + (v8 >> 31) + 5; /*0x1012a69a*/
}
else
{
v6 = ((int)((unsigned __int64)((int)(1000 * v4 * v5) / 945 * (__int64)(int)&unk_10624DD3) >> 32) >> 6) /*0x1012a648*/
+ ((unsigned int)((unsigned __int64)((int)(1000 * v4 * v5) / 945 * (__int64)(int)&unk_10624DD3) >> 32) >> 31)
- 5;
}
v7 = v6 / 10; /*0x1012a65e*/
a3[10] |= 4u; /*0x1012a663*/
a3[44] = v6 / 10; /*0x1012a666*/
a3[45] = v6 / 10; /*0x1012a669*/
}
else
{
a3[10] |= 4u; /*0x1012a6a8*/
a3[44] = 0; /*0x1012a6ab*/
a3[45] = 0; /*0x1012a6ae*/
LOBYTE(v7) = 0; /*0x1012a6a3*/
}
return v7; /*0x1012a66c*/
}
