// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10175A80
// address: 0x10175a80
// end: 0x10175b07
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10175A80@<eax>(_DWORD *a1@<eax>, char a2)
{
int v2; // edi
int v3; // ebx
unsigned int v5; // ebp
int v6; // esi
unsigned int v7; // eax
unsigned __int8 v8; // [esp+Ah] [ebp-2h] BYREF
char v9; // [esp+Bh] [ebp-1h] BYREF

v2 = a1[4]; /*0x10175a8a*/
v3 = a1[8] != 0 ? 2 : 0;
if ( v2 == 0 )
return a1[8] != 0 ? 2 : 0;
v5 = a1[5]; /*0x10175a9b*/
v6 = 0; /*0x10175a9f*/
if ( v5 >= 9 ) /*0x10175aa4*/
{
do /*0x10175abc*/
{
v7 = sub_101759F0(a1: v5 - v6, a2: (_BYTE *)(v6 + v2), a3: a2, a4: &v9, a5: &v8); /*0x10175abc*/
if ( v7 == 0 ) /*0x10175ac6*/
break; /*0x10175ac6*/
if ( v8 != 0 && v9 == 7 && v7 == 9 && *(_BYTE *)(v6 + v8 + v2) <= 2u ) /*0x10175ae5*/
return *(unsigned __int8 *)(v6 + v8 + v2); /*0x10175afd*/
v6 += v7; /*0x10175ae7*/
}
while ( v5 >= v6 + 9 ); /*0x10175abc*/
}
return v3; /*0x10175a94*/
}
