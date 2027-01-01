// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10175B10
// address: 0x10175b10
// end: 0x10175b8e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10175B10@<eax>(int a1@<eax>, char a2@<bl>)
{
int v2; // edi
unsigned int v4; // ebp
int v5; // esi
unsigned int v6; // eax
unsigned __int8 v7; // [esp+6h] [ebp-2h] BYREF
char v8; // [esp+7h] [ebp-1h] BYREF

v2 = *(_DWORD *)(a1 + 16); /*0x10175b12*/
if ( v2 == 0 ) /*0x10175b17*/
return 255; /*0x10175b19*/
v4 = *(_DWORD *)(a1 + 20); /*0x10175b22*/
v5 = 0; /*0x10175b26*/
if ( v4 >= 9 ) /*0x10175b2b*/
{
do /*0x10175b42*/
{
v6 = sub_101759F0(a1: v4 - v5, a2: (_BYTE *)(v5 + v2), a3: a2, a4: &v8, a5: &v7); /*0x10175b42*/
if ( v6 == 0 ) /*0x10175b4c*/
break; /*0x10175b4c*/
if ( v7 != 0 && v8 == 13 && v6 == 9 && *(_BYTE *)(v5 + v7 + v2) < 0x10u ) /*0x10175b6b*/
return *(unsigned __int8 *)(v5 + v7 + v2); /*0x10175b85*/
v5 += v6; /*0x10175b6d*/
}
while ( v4 >= v5 + 9 ); /*0x10175b42*/
}
return 255; /*0x10175b1e*/
}
