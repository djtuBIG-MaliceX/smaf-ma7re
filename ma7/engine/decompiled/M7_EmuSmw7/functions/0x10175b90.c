// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10175B90
// address: 0x10175b90
// end: 0x10175c15
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_10175B90(int a1@<ebx>)
{
int v1; // ebp
unsigned int v2; // edi
int v3; // esi
unsigned int v4; // eax
unsigned __int8 v5; // [esp+6h] [ebp-2h] BYREF
char v6; // [esp+7h] [ebp-1h] BYREF

v1 = *(_DWORD *)(a1 + 580); /*0x10175b92*/
if ( v1 != 0 ) /*0x10175b9a*/
{
v2 = *(_DWORD *)(a1 + 584); /*0x10175b9e*/
v3 = 0; /*0x10175ba4*/
*(_BYTE *)(a1 + 7271) = 76; /*0x10175ba9*/
if ( v2 >= 9 ) /*0x10175bb0*/
{
do /*0x10175bc5*/
{
v4 = sub_101759F0(a1: v2 - v3, a2: (_BYTE *)(v3 + v1), a3: 8, a4: &v6, a5: &v5); /*0x10175bc5*/
if ( v4 == 0 ) /*0x10175bcf*/
break; /*0x10175bcf*/
if ( v5 != 0 && v6 == 34 && v4 == 9 ) /*0x10175be3*/
{
*(_BYTE *)(a1 + 7271) = sub_1019CEB0(a1: *(_BYTE *)(v3 + v5 + v1) & 0x7F) & 0x7F; /*0x10175c0a*/
return; /*0x10175c0a*/
}
v3 += v4; /*0x10175be5*/
}
while ( v2 >= v3 + 9 ); /*0x10175bc5*/
}
}
}
