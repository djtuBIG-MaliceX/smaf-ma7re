// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E52B0
// address: 0x101e52b0
// end: 0x101e5337
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101E52B0@<eax>(_DWORD *a1@<eax>, char a2)
{
int v2; // edi
int v3; // ebx
unsigned int v5; // ebp
int v6; // esi
unsigned int v7; // eax
unsigned __int8 v8; // [esp+Ah] [ebp-2h] BYREF
char v9; // [esp+Bh] [ebp-1h] BYREF

v2 = a1[4]; /*0x101e52ba*/
v3 = a1[8] != 0 ? 2 : 0;
if ( v2 == 0 )
return a1[8] != 0 ? 2 : 0;
v5 = a1[5]; /*0x101e52cb*/
v6 = 0; /*0x101e52cf*/
if ( v5 >= 9 ) /*0x101e52d4*/
{
do /*0x101e52ec*/
{
v7 = sub_101E5220(a1: v5 - v6, a2: (_BYTE *)(v6 + v2), a3: a2, a4: &v9, a5: &v8); /*0x101e52ec*/
if ( v7 == 0 ) /*0x101e52f6*/
break; /*0x101e52f6*/
if ( v8 != 0 && v9 == 7 && v7 == 9 && *(_BYTE *)(v6 + v8 + v2) <= 2u ) /*0x101e5315*/
return *(unsigned __int8 *)(v6 + v8 + v2); /*0x101e532d*/
v6 += v7; /*0x101e5317*/
}
while ( v5 >= v6 + 9 ); /*0x101e52ec*/
}
return v3; /*0x101e52c4*/
}
