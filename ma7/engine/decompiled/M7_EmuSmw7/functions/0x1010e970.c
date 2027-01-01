// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010E970
// address: 0x1010e970
// end: 0x1010e9f7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1010E970@<eax>(_DWORD *a1@<eax>, char a2)
{
int v2; // edi
int v3; // ebx
unsigned int v5; // ebp
int v6; // esi
unsigned int v7; // eax
unsigned __int8 v8; // [esp+Ah] [ebp-2h] BYREF
char v9; // [esp+Bh] [ebp-1h] BYREF

v2 = a1[4]; /*0x1010e97a*/
v3 = a1[8] != 0 ? 2 : 0;
if ( v2 == 0 )
return a1[8] != 0 ? 2 : 0;
v5 = a1[5]; /*0x1010e98b*/
v6 = 0; /*0x1010e98f*/
if ( v5 >= 9 ) /*0x1010e994*/
{
do /*0x1010e9ac*/
{
v7 = sub_1010E8E0(a1: v5 - v6, a2: (_BYTE *)(v6 + v2), a3: a2, a4: &v9, a5: &v8); /*0x1010e9ac*/
if ( v7 == 0 ) /*0x1010e9b6*/
break; /*0x1010e9b6*/
if ( v8 != 0 && v9 == 7 && v7 == 9 && *(_BYTE *)(v6 + v8 + v2) <= 2u ) /*0x1010e9d5*/
return *(unsigned __int8 *)(v6 + v8 + v2); /*0x1010e9ed*/
v6 += v7; /*0x1010e9d7*/
}
while ( v5 >= v6 + 9 ); /*0x1010e9ac*/
}
return v3; /*0x1010e984*/
}
