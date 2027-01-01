// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003D350
// address: 0x1003d350
// end: 0x1003d3fb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003D350@<eax>(int a1@<eax>, int a2@<ebx>, unsigned int a3)
{
unsigned __int8 v4; // al
int v5; // ecx
unsigned __int16 v6; // ax
int v7; // edi
int result; // eax
int v9; // edx

if ( *(_BYTE *)a1 != 0xFF ) /*0x1003d35b*/
return -1; /*0x1003d35b*/
if ( *(_BYTE *)(a1 + 1) != 0xF1 ) /*0x1003d365*/
return -1; /*0x1003d365*/
if ( *(_BYTE *)(a1 + 4) != 67 ) /*0x1003d36f*/
return -1; /*0x1003d36f*/
if ( *(_BYTE *)(a1 + 5) != 5 ) /*0x1003d379*/
return -1; /*0x1003d379*/
if ( *(_BYTE *)(a1 + 6) != 0 ) /*0x1003d380*/
return -1; /*0x1003d380*/
v4 = *(_BYTE *)(a1 + 7); /*0x1003d382*/
if ( v4 >= 0x10u ) /*0x1003d387*/
return -1; /*0x1003d3f6*/
v5 = v4; /*0x1003d389*/
v6 = *(_WORD *)(a1 + 2); /*0x1003d395*/
v7 = v6; /*0x1003d398*/
if ( a3 < 0xA ) /*0x1003d39a*/
return -1; /*0x1003d39a*/
if ( v6 < 5u || (unsigned int)v6 + 4 > a3 ) /*0x1003d3b6*/
return -1; /*0x1003d3b0*/
if ( *(_BYTE *)(v6 + a1 + 3) != 0xF7 ) /*0x1003d3bd*/
return -1; /*0x1003d39c*/
v9 = *(_DWORD *)(a2 + 4); /*0x1003d3bf*/
result = 0; /*0x1003d3c9*/
if ( *(_DWORD *)(v9 + 8 * v5 + 4452) == 0 ) /*0x1003d3cd*/
{
*(_DWORD *)(v9 + 8 * v5 + 4452) = a1 + 8; /*0x1003d3db*/
*(_DWORD *)(v9 + 8 * v5 + 4456) = v7 - 5; /*0x1003d3e2*/
return sub_10019610(a1: a2, a2: v5, a3: 0, a4: a1 + 8, a5: v7 - 5); /*0x1003d3e9*/
}
return result; /*0x1003d3a2*/
}
