// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010EA80
// address: 0x1010ea80
// end: 0x1010eb05
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_1010EA80(int a1@<ebx>)
{
int v1; // ebp
unsigned int v2; // edi
int v3; // esi
unsigned int v4; // eax
unsigned __int8 v5; // [esp+6h] [ebp-2h] BYREF
char v6; // [esp+7h] [ebp-1h] BYREF

v1 = *(_DWORD *)(a1 + 580); /*0x1010ea82*/
if ( v1 != 0 ) /*0x1010ea8a*/
{
v2 = *(_DWORD *)(a1 + 584); /*0x1010ea8e*/
v3 = 0; /*0x1010ea94*/
*(_BYTE *)(a1 + 7271) = 76; /*0x1010ea99*/
if ( v2 >= 9 ) /*0x1010eaa0*/
{
do /*0x1010eab5*/
{
v4 = sub_1010E8E0(a1: v2 - v3, a2: (_BYTE *)(v3 + v1), a3: 8, a4: &v6, a5: &v5); /*0x1010eab5*/
if ( v4 == 0 ) /*0x1010eabf*/
break; /*0x1010eabf*/
if ( v5 != 0 && v6 == 34 && v4 == 9 ) /*0x1010ead3*/
{
*(_BYTE *)(a1 + 7271) = sub_10135D70(a1: *(_BYTE *)(v3 + v5 + v1) & 0x7F) & 0x7F; /*0x1010eafa*/
return; /*0x1010eafa*/
}
v3 += v4; /*0x1010ead5*/
}
while ( v2 >= v3 + 9 ); /*0x1010eab5*/
}
}
}
