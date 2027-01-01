// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A5530
// address: 0x100a5530
// end: 0x100a55db
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A5530@<eax>(int a1@<eax>, int a2@<ebx>, unsigned int a3)
{
unsigned __int8 v4; // al
int v5; // ecx
unsigned __int16 v6; // ax
int v7; // edi
int result; // eax
int v9; // edx

if ( *(_BYTE *)a1 != 0xFF ) /*0x100a553b*/
return -1; /*0x100a553b*/
if ( *(_BYTE *)(a1 + 1) != 0xF1 ) /*0x100a5545*/
return -1; /*0x100a5545*/
if ( *(_BYTE *)(a1 + 4) != 67 ) /*0x100a554f*/
return -1; /*0x100a554f*/
if ( *(_BYTE *)(a1 + 5) != 5 ) /*0x100a5559*/
return -1; /*0x100a5559*/
if ( *(_BYTE *)(a1 + 6) != 0 ) /*0x100a5560*/
return -1; /*0x100a5560*/
v4 = *(_BYTE *)(a1 + 7); /*0x100a5562*/
if ( v4 >= 0x10u ) /*0x100a5567*/
return -1; /*0x100a55d6*/
v5 = v4; /*0x100a5569*/
v6 = *(_WORD *)(a1 + 2); /*0x100a5575*/
v7 = v6; /*0x100a5578*/
if ( a3 < 0xA ) /*0x100a557a*/
return -1; /*0x100a557a*/
if ( v6 < 5u || (unsigned int)v6 + 4 > a3 ) /*0x100a5596*/
return -1; /*0x100a5590*/
if ( *(_BYTE *)(v6 + a1 + 3) != 0xF7 ) /*0x100a559d*/
return -1; /*0x100a557c*/
v9 = *(_DWORD *)(a2 + 4); /*0x100a559f*/
result = 0; /*0x100a55a9*/
if ( *(_DWORD *)(v9 + 8 * v5 + 4452) == 0 ) /*0x100a55ad*/
{
*(_DWORD *)(v9 + 8 * v5 + 4452) = a1 + 8; /*0x100a55bb*/
*(_DWORD *)(v9 + 8 * v5 + 4456) = v7 - 5; /*0x100a55c2*/
return sub_1008BC20(a1: a2, a2: v5, a3: 0, a4: a1 + 8, a5: v7 - 5); /*0x100a55c9*/
}
return result; /*0x100a5582*/
}
