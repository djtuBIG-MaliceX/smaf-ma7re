// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A7510
// address: 0x100a7510
// end: 0x100a7594
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_100A7510(int a1@<ebx>)
{
int v1; // ebp
unsigned int v2; // edi
unsigned int v3; // esi
unsigned int v4; // eax
unsigned __int8 v5; // cl
unsigned __int8 v6; // [esp+6h] [ebp-2h] BYREF
char v7; // [esp+7h] [ebp-1h] BYREF

v1 = *(_DWORD *)(a1 + 580); /*0x100a7512*/
if ( v1 != 0 ) /*0x100a751a*/
{
v2 = *(_DWORD *)(a1 + 584); /*0x100a751e*/
v3 = 0; /*0x100a7524*/
if ( v2 >= 0x28 ) /*0x100a7529*/
{
do /*0x100a7543*/
{
v4 = sub_100A7250(a1: v2 - v3, a2: (_BYTE *)(v3 + v1), a3: 8, a4: &v7, a5: &v6); /*0x100a7543*/
if ( v4 == 0 ) /*0x100a754d*/
break; /*0x100a754d*/
v5 = v6; /*0x100a7551*/
if ( v6 != 0 && v7 == 38 && (((_BYTE)v4 - v6 - 1) & 0x1F) == 0 ) /*0x100a7568*/
{
*(_DWORD *)(a1 + 7320) = v1 + v6 + v3; /*0x100a7583*/
*(_BYTE *)(a1 + 7324) = (v4 - v5 - 1) >> 5; /*0x100a7589*/
return; /*0x100a7589*/
}
v3 += v4; /*0x100a756a*/
}
while ( v2 >= v3 ); /*0x100a7543*/
}
}
}
