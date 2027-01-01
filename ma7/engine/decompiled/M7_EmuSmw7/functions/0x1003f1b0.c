// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003F1B0
// address: 0x1003f1b0
// end: 0x1003f235
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_1003F1B0(int a1@<ebx>)
{
int v1; // ebp
unsigned int v2; // edi
int v3; // esi
unsigned int v4; // eax
unsigned __int8 v5; // [esp+6h] [ebp-2h] BYREF
char v6; // [esp+7h] [ebp-1h] BYREF

v1 = *(_DWORD *)(a1 + 580); /*0x1003f1b2*/
if ( v1 != 0 ) /*0x1003f1ba*/
{
v2 = *(_DWORD *)(a1 + 584); /*0x1003f1be*/
v3 = 0; /*0x1003f1c4*/
*(_BYTE *)(a1 + 7271) = 76; /*0x1003f1c9*/
if ( v2 >= 9 ) /*0x1003f1d0*/
{
do /*0x1003f1e5*/
{
v4 = sub_1003F010(a1: v2 - v3, a2: (_BYTE *)(v3 + v1), a3: 8, a4: &v6, a5: &v5); /*0x1003f1e5*/
if ( v4 == 0 ) /*0x1003f1ef*/
break; /*0x1003f1ef*/
if ( v5 != 0 && v6 == 34 && v4 == 9 ) /*0x1003f203*/
{
*(_BYTE *)(a1 + 7271) = sub_100677D0(a1: *(_BYTE *)(v3 + v5 + v1) & 0x7F) & 0x7F; /*0x1003f22a*/
return; /*0x1003f22a*/
}
v3 += v4; /*0x1003f205*/
}
while ( v2 >= v3 + 9 ); /*0x1003f1e5*/
}
}
}
