// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10175CB0
// address: 0x10175cb0
// end: 0x10175d34
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_10175CB0(int a1@<ebx>)
{
int v1; // ebp
unsigned int v2; // edi
unsigned int v3; // esi
unsigned int v4; // eax
unsigned __int8 v5; // cl
unsigned __int8 v6; // [esp+6h] [ebp-2h] BYREF
char v7; // [esp+7h] [ebp-1h] BYREF

v1 = *(_DWORD *)(a1 + 580); /*0x10175cb2*/
if ( v1 != 0 ) /*0x10175cba*/
{
v2 = *(_DWORD *)(a1 + 584); /*0x10175cbe*/
v3 = 0; /*0x10175cc4*/
if ( v2 >= 0x28 ) /*0x10175cc9*/
{
do /*0x10175ce3*/
{
v4 = sub_101759F0(a1: v2 - v3, a2: (_BYTE *)(v3 + v1), a3: 8, a4: &v7, a5: &v6); /*0x10175ce3*/
if ( v4 == 0 ) /*0x10175ced*/
break; /*0x10175ced*/
v5 = v6; /*0x10175cf1*/
if ( v6 != 0 && v7 == 38 && (((_BYTE)v4 - v6 - 1) & 0x1F) == 0 ) /*0x10175d08*/
{
*(_DWORD *)(a1 + 7320) = v1 + v6 + v3; /*0x10175d23*/
*(_BYTE *)(a1 + 7324) = (v4 - v5 - 1) >> 5; /*0x10175d29*/
return; /*0x10175d29*/
}
v3 += v4; /*0x10175d0a*/
}
while ( v2 >= v3 ); /*0x10175ce3*/
}
}
}
