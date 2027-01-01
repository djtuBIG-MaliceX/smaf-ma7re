// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010EC30
// address: 0x1010ec30
// end: 0x1010ecb4
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_1010EC30(int a1@<ebx>)
{
int v1; // ebp
unsigned int v2; // edi
unsigned int v3; // esi
unsigned int v4; // eax
unsigned __int8 v5; // cl
unsigned __int8 v6; // [esp+6h] [ebp-2h] BYREF
char v7; // [esp+7h] [ebp-1h] BYREF

v1 = *(_DWORD *)(a1 + 580); /*0x1010ec32*/
if ( v1 != 0 ) /*0x1010ec3a*/
{
v2 = *(_DWORD *)(a1 + 584); /*0x1010ec3e*/
v3 = 0; /*0x1010ec44*/
if ( v2 >= 0x28 ) /*0x1010ec49*/
{
do /*0x1010ec63*/
{
v4 = sub_1010E8E0(a1: v2 - v3, a2: (_BYTE *)(v3 + v1), a3: 8, a4: &v7, a5: &v6); /*0x1010ec63*/
if ( v4 == 0 ) /*0x1010ec6d*/
break; /*0x1010ec6d*/
v5 = v6; /*0x1010ec71*/
if ( v6 != 0 && v7 == 39 && (((_BYTE)v4 - v6 - 1) & 0x1F) == 0 ) /*0x1010ec88*/
{
*(_DWORD *)(a1 + 7332) = v1 + v6 + v3; /*0x1010eca3*/
*(_BYTE *)(a1 + 7336) = (v4 - v5 - 1) >> 5; /*0x1010eca9*/
return; /*0x1010eca9*/
}
v3 += v4; /*0x1010ec8a*/
}
while ( v2 >= v3 ); /*0x1010ec63*/
}
}
}
