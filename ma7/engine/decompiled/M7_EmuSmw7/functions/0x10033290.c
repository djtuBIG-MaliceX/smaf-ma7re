// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10033290
// address: 0x10033290
// end: 0x10033343
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10033290@<eax>(int a1@<eax>, int a2@<ecx>, int a3@<edi>, int a4, int a5)
{
int v5; // edx
int result; // eax
int v7; // esi
char v8; // cl
unsigned __int8 v9; // dl
_DWORD *v10; // eax

v5 = dword_1032F5F0[a1]; /*0x10033290*/
result = a5; /*0x10033297*/
v7 = v5 + 2 * a5; /*0x100332a1*/
if ( v7 >= 0 ) /*0x100332a6*/
{
if ( v7 > 127 ) /*0x100332af*/
v7 = 127; /*0x100332b1*/
}
else
{
v7 = 0; /*0x100332a8*/
}
if ( a4 >= 0 ) /*0x100332b8*/
{
v9 = *(_BYTE *)(a2 + 439); /*0x100332d9*/
if ( v9 < 0x88u ) /*0x100332e2*/
{
*(_BYTE *)(a2 + 439) = v9 + 1; /*0x100332e9*/
v10 = (_DWORD *)(a2 + 20 * v9 + 28952); /*0x100332f2*/
*v10 = 21; /*0x100332fc*/
v10[1] = a4; /*0x10033302*/
v10[2] = a3; /*0x10033305*/
if ( *(_BYTE *)(a2 + 20 * a3 + 27463) != 0 ) /*0x10033310*/
*(_DWORD *)(a2 + 20 * v9 + 28964) = v7 << 7; /*0x1003331e*/
else
*(_DWORD *)(a2 + 20 * v9 + 28964) = 0; /*0x10033312*/
*(_DWORD *)(a2 + 20 * v9 + 28968) = 0; /*0x10033321*/
result = (a4 * *(unsigned __int8 *)(a2 + 1)) << 10; /*0x10033335*/
*(_DWORD *)(a2 + 496) += result; /*0x1003333a*/
}
}
else
{
result = a2 + 20 * a3; /*0x100332bd*/
v8 = *(_BYTE *)(result + 27463); /*0x100332c0*/
*(_WORD *)(result + 27474) = (_WORD)v7 << 7; /*0x100332c9*/
*(_BYTE *)(result + 27462) = v8; /*0x100332d1*/
}
return result; /*0x100332d0*/
}
