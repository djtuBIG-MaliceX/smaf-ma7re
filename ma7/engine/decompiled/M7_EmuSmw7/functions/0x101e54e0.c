// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E54E0
// address: 0x101e54e0
// end: 0x101e5564
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_101E54E0(int a1@<ebx>)
{
int v1; // ebp
unsigned int v2; // edi
unsigned int v3; // esi
unsigned int v4; // eax
unsigned __int8 v5; // cl
unsigned __int8 v6; // [esp+6h] [ebp-2h] BYREF
char v7; // [esp+7h] [ebp-1h] BYREF

v1 = *(_DWORD *)(a1 + 580); /*0x101e54e2*/
if ( v1 != 0 ) /*0x101e54ea*/
{
v2 = *(_DWORD *)(a1 + 584); /*0x101e54ee*/
v3 = 0; /*0x101e54f4*/
if ( v2 >= 0x28 ) /*0x101e54f9*/
{
do /*0x101e5513*/
{
v4 = sub_101E5220(a1: v2 - v3, a2: (_BYTE *)(v3 + v1), a3: 8, a4: &v7, a5: &v6); /*0x101e5513*/
if ( v4 == 0 ) /*0x101e551d*/
break; /*0x101e551d*/
v5 = v6; /*0x101e5521*/
if ( v6 != 0 && v7 == 38 && (((_BYTE)v4 - v6 - 1) & 0x1F) == 0 ) /*0x101e5538*/
{
*(_DWORD *)(a1 + 7320) = v1 + v6 + v3; /*0x101e5553*/
*(_BYTE *)(a1 + 7324) = (v4 - v5 - 1) >> 5; /*0x101e5559*/
return; /*0x101e5559*/
}
v3 += v4; /*0x101e553a*/
}
while ( v2 >= v3 ); /*0x101e5513*/
}
}
}
