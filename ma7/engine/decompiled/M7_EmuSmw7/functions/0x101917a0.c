// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101917A0
// address: 0x101917a0
// end: 0x101918a2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101917A0@<eax>(int a1@<eax>, int a2@<ecx>, _BYTE *a3@<ebx>)
{
bool v4; // zf
int v5; // edi
int v6; // ecx
signed int v7; // edx

v4 = *(_BYTE *)a1 == 0; /*0x101917a3*/
*(_BYTE *)(a1 + 1) = 1; /*0x101917a7*/
*(_DWORD *)(a1 + 8) = a2; /*0x101917ab*/
if ( v4 ) /*0x101917ae*/
v5 = 1000; /*0x101917b6*/
else
v5 = *(unsigned __int16 *)(a1 + 6); /*0x101917b0*/
if ( a2 >= 0 ) /*0x101917c2*/
{
v6 = ((int)(1000 * HIWORD(a2)) / 945 + 5) / 10; /*0x10191854*/
v7 = ((int)((unsigned __int64)((int)(1000 * v5 * HIWORD(a2)) / 945 * (__int64)(int)&unk_10624DD3) >> 32) >> 6) /*0x10191878*/
+ ((unsigned int)((unsigned __int64)((int)(1000 * v5 * HIWORD(a2)) / 945 * (__int64)(int)&unk_10624DD3) >> 32) >> 31)
+ 5;
}
else
{
v6 = (1000 * (a2 >> 16) / 945 - 5) / 10; /*0x101917f7*/
v7 = ((int)((unsigned __int64)(1000 * v5 * (a2 >> 16) / 945 * (__int64)(int)&unk_10624DD3) >> 32) >> 6) /*0x1019181b*/
+ ((unsigned int)((unsigned __int64)(1000 * v5 * (a2 >> 16) / 945 * (__int64)(int)&unk_10624DD3) >> 32) >> 31)
- 5;
}
a3[10] |= 4u; /*0x10191894*/
a3[43] = v6; /*0x10191897*/
a3[44] = v7 / 10; /*0x1019189a*/
a3[45] = v7 / 10; /*0x1019189d*/
return v7 / 10; /*0x10191893*/
}
