// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010CAF0
// address: 0x1010caf0
// end: 0x1010cb9b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1010CAF0@<eax>(int a1@<eax>, int a2@<ebx>, unsigned int a3)
{
unsigned __int8 v4; // al
int v5; // ecx
unsigned __int16 v6; // ax
int v7; // edi
int result; // eax
int v9; // edx

if ( *(_BYTE *)a1 != 0xFF ) /*0x1010cafb*/
return -1; /*0x1010cafb*/
if ( *(_BYTE *)(a1 + 1) != 0xF1 ) /*0x1010cb05*/
return -1; /*0x1010cb05*/
if ( *(_BYTE *)(a1 + 4) != 67 ) /*0x1010cb0f*/
return -1; /*0x1010cb0f*/
if ( *(_BYTE *)(a1 + 5) != 5 ) /*0x1010cb19*/
return -1; /*0x1010cb19*/
if ( *(_BYTE *)(a1 + 6) != 0 ) /*0x1010cb20*/
return -1; /*0x1010cb20*/
v4 = *(_BYTE *)(a1 + 7); /*0x1010cb22*/
if ( v4 >= 0x10u ) /*0x1010cb27*/
return -1; /*0x1010cb96*/
v5 = v4; /*0x1010cb29*/
v6 = *(_WORD *)(a1 + 2); /*0x1010cb35*/
v7 = v6; /*0x1010cb38*/
if ( a3 < 0xA ) /*0x1010cb3a*/
return -1; /*0x1010cb3a*/
if ( v6 < 5u || (unsigned int)v6 + 4 > a3 ) /*0x1010cb56*/
return -1; /*0x1010cb50*/
if ( *(_BYTE *)(v6 + a1 + 3) != 0xF7 ) /*0x1010cb5d*/
return -1; /*0x1010cb3c*/
v9 = *(_DWORD *)(a2 + 4); /*0x1010cb5f*/
result = 0; /*0x1010cb69*/
if ( *(_DWORD *)(v9 + 8 * v5 + 4452) == 0 ) /*0x1010cb6d*/
{
*(_DWORD *)(v9 + 8 * v5 + 4452) = a1 + 8; /*0x1010cb7b*/
*(_DWORD *)(v9 + 8 * v5 + 4456) = v7 - 5; /*0x1010cb82*/
return sub_100F2EC0(a1: a2, a2: v5, a3: 0, a4: a1 + 8, a5: v7 - 5); /*0x1010cb89*/
}
return result; /*0x1010cb42*/
}
