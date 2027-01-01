// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10173800
// address: 0x10173800
// end: 0x101738ab
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10173800@<eax>(int a1@<eax>, int a2@<ebx>, unsigned int a3)
{
unsigned __int8 v4; // al
int v5; // ecx
unsigned __int16 v6; // ax
int v7; // edi
int result; // eax
int v9; // edx

if ( *(_BYTE *)a1 != 0xFF ) /*0x1017380b*/
return -1; /*0x1017380b*/
if ( *(_BYTE *)(a1 + 1) != 0xF1 ) /*0x10173815*/
return -1; /*0x10173815*/
if ( *(_BYTE *)(a1 + 4) != 67 ) /*0x1017381f*/
return -1; /*0x1017381f*/
if ( *(_BYTE *)(a1 + 5) != 5 ) /*0x10173829*/
return -1; /*0x10173829*/
if ( *(_BYTE *)(a1 + 6) != 0 ) /*0x10173830*/
return -1; /*0x10173830*/
v4 = *(_BYTE *)(a1 + 7); /*0x10173832*/
if ( v4 >= 0x10u ) /*0x10173837*/
return -1; /*0x101738a6*/
v5 = v4; /*0x10173839*/
v6 = *(_WORD *)(a1 + 2); /*0x10173845*/
v7 = v6; /*0x10173848*/
if ( a3 < 0xA ) /*0x1017384a*/
return -1; /*0x1017384a*/
if ( v6 < 5u || (unsigned int)v6 + 4 > a3 ) /*0x10173866*/
return -1; /*0x10173860*/
if ( *(_BYTE *)(v6 + a1 + 3) != 0xF7 ) /*0x1017386d*/
return -1; /*0x1017384c*/
v9 = *(_DWORD *)(a2 + 4); /*0x1017386f*/
result = 0; /*0x10173879*/
if ( *(_DWORD *)(v9 + 8 * v5 + 4452) == 0 ) /*0x1017387d*/
{
*(_DWORD *)(v9 + 8 * v5 + 4452) = a1 + 8; /*0x1017388b*/
*(_DWORD *)(v9 + 8 * v5 + 4456) = v7 - 5; /*0x10173892*/
return sub_1015A510(a1: a2, a2: v5, a3: 0, a4: a1 + 8, a5: v7 - 5); /*0x10173899*/
}
return result; /*0x10173852*/
}
