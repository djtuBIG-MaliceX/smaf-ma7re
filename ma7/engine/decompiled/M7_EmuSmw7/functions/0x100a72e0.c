// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A72E0
// address: 0x100a72e0
// end: 0x100a7367
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A72E0@<eax>(_DWORD *a1@<eax>, char a2)
{
int v2; // edi
int v3; // ebx
unsigned int v5; // ebp
int v6; // esi
unsigned int v7; // eax
unsigned __int8 v8; // [esp+Ah] [ebp-2h] BYREF
char v9; // [esp+Bh] [ebp-1h] BYREF

v2 = a1[4]; /*0x100a72ea*/
v3 = a1[8] != 0 ? 2 : 0;
if ( v2 == 0 )
return a1[8] != 0 ? 2 : 0;
v5 = a1[5]; /*0x100a72fb*/
v6 = 0; /*0x100a72ff*/
if ( v5 >= 9 ) /*0x100a7304*/
{
do /*0x100a731c*/
{
v7 = sub_100A7250(a1: v5 - v6, a2: (_BYTE *)(v6 + v2), a3: a2, a4: &v9, a5: &v8); /*0x100a731c*/
if ( v7 == 0 ) /*0x100a7326*/
break; /*0x100a7326*/
if ( v8 != 0 && v9 == 7 && v7 == 9 && *(_BYTE *)(v6 + v8 + v2) <= 2u ) /*0x100a7345*/
return *(unsigned __int8 *)(v6 + v8 + v2); /*0x100a735d*/
v6 += v7; /*0x100a7347*/
}
while ( v5 >= v6 + 9 ); /*0x100a731c*/
}
return v3; /*0x100a72f4*/
}
