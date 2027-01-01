// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E53C0
// address: 0x101e53c0
// end: 0x101e5445
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_101E53C0(int a1@<ebx>)
{
int v1; // ebp
unsigned int v2; // edi
int v3; // esi
unsigned int v4; // eax
unsigned __int8 v5; // [esp+6h] [ebp-2h] BYREF
char v6; // [esp+7h] [ebp-1h] BYREF

v1 = *(_DWORD *)(a1 + 580); /*0x101e53c2*/
if ( v1 != 0 ) /*0x101e53ca*/
{
v2 = *(_DWORD *)(a1 + 584); /*0x101e53ce*/
v3 = 0; /*0x101e53d4*/
*(_BYTE *)(a1 + 7271) = 76; /*0x101e53d9*/
if ( v2 >= 9 ) /*0x101e53e0*/
{
do /*0x101e53f5*/
{
v4 = sub_101E5220(a1: v2 - v3, a2: (_BYTE *)(v3 + v1), a3: 8, a4: &v6, a5: &v5); /*0x101e53f5*/
if ( v4 == 0 ) /*0x101e53ff*/
break; /*0x101e53ff*/
if ( v5 != 0 && v6 == 34 && v4 == 9 ) /*0x101e5413*/
{
*(_BYTE *)(a1 + 7271) = sub_1020DA10(a1: *(_BYTE *)(v3 + v5 + v1) & 0x7F) & 0x7F; /*0x101e543a*/
return; /*0x101e543a*/
}
v3 += v4; /*0x101e5415*/
}
while ( v2 >= v3 + 9 ); /*0x101e53f5*/
}
}
}
