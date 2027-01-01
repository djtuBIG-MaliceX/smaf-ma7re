// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A73F0
// address: 0x100a73f0
// end: 0x100a7475
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_100A73F0(int a1@<ebx>)
{
int v1; // ebp
unsigned int v2; // edi
int v3; // esi
unsigned int v4; // eax
unsigned __int8 v5; // [esp+6h] [ebp-2h] BYREF
char v6; // [esp+7h] [ebp-1h] BYREF

v1 = *(_DWORD *)(a1 + 580); /*0x100a73f2*/
if ( v1 != 0 ) /*0x100a73fa*/
{
v2 = *(_DWORD *)(a1 + 584); /*0x100a73fe*/
v3 = 0; /*0x100a7404*/
*(_BYTE *)(a1 + 7271) = 76; /*0x100a7409*/
if ( v2 >= 9 ) /*0x100a7410*/
{
do /*0x100a7425*/
{
v4 = sub_100A7250(a1: v2 - v3, a2: (_BYTE *)(v3 + v1), a3: 8, a4: &v6, a5: &v5); /*0x100a7425*/
if ( v4 == 0 ) /*0x100a742f*/
break; /*0x100a742f*/
if ( v5 != 0 && v6 == 34 && v4 == 9 ) /*0x100a7443*/
{
*(_BYTE *)(a1 + 7271) = sub_100CE8A0(a1: *(_BYTE *)(v3 + v5 + v1) & 0x7F) & 0x7F; /*0x100a746a*/
return; /*0x100a746a*/
}
v3 += v4; /*0x100a7445*/
}
while ( v2 >= v3 + 9 ); /*0x100a7425*/
}
}
}
