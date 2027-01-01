// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E5340
// address: 0x101e5340
// end: 0x101e53be
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101E5340@<eax>(int a1@<eax>, char a2@<bl>)
{
int v2; // edi
unsigned int v4; // ebp
int v5; // esi
unsigned int v6; // eax
unsigned __int8 v7; // [esp+6h] [ebp-2h] BYREF
char v8; // [esp+7h] [ebp-1h] BYREF

v2 = *(_DWORD *)(a1 + 16); /*0x101e5342*/
if ( v2 == 0 ) /*0x101e5347*/
return 255; /*0x101e5349*/
v4 = *(_DWORD *)(a1 + 20); /*0x101e5352*/
v5 = 0; /*0x101e5356*/
if ( v4 >= 9 ) /*0x101e535b*/
{
do /*0x101e5372*/
{
v6 = sub_101E5220(a1: v4 - v5, a2: (_BYTE *)(v5 + v2), a3: a2, a4: &v8, a5: &v7); /*0x101e5372*/
if ( v6 == 0 ) /*0x101e537c*/
break; /*0x101e537c*/
if ( v7 != 0 && v8 == 13 && v6 == 9 && *(_BYTE *)(v5 + v7 + v2) < 0x10u ) /*0x101e539b*/
return *(unsigned __int8 *)(v5 + v7 + v2); /*0x101e53b5*/
v5 += v6; /*0x101e539d*/
}
while ( v4 >= v5 + 9 ); /*0x101e5372*/
}
return 255; /*0x101e534e*/
}
