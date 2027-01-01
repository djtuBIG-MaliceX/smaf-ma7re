// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10175D40
// address: 0x10175d40
// end: 0x10175dc4
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_10175D40(int a1@<ebx>)
{
int v1; // ebp
unsigned int v2; // edi
unsigned int v3; // esi
unsigned int v4; // eax
unsigned __int8 v5; // cl
unsigned __int8 v6; // [esp+6h] [ebp-2h] BYREF
char v7; // [esp+7h] [ebp-1h] BYREF

v1 = *(_DWORD *)(a1 + 580); /*0x10175d42*/
if ( v1 != 0 ) /*0x10175d4a*/
{
v2 = *(_DWORD *)(a1 + 584); /*0x10175d4e*/
v3 = 0; /*0x10175d54*/
if ( v2 >= 0x28 ) /*0x10175d59*/
{
do /*0x10175d73*/
{
v4 = sub_101759F0(a1: v2 - v3, a2: (_BYTE *)(v3 + v1), a3: 8, a4: &v7, a5: &v6); /*0x10175d73*/
if ( v4 == 0 ) /*0x10175d7d*/
break; /*0x10175d7d*/
v5 = v6; /*0x10175d81*/
if ( v6 != 0 && v7 == 39 && (((_BYTE)v4 - v6 - 1) & 0x1F) == 0 ) /*0x10175d98*/
{
*(_DWORD *)(a1 + 7332) = v1 + v6 + v3; /*0x10175db3*/
*(_BYTE *)(a1 + 7336) = (v4 - v5 - 1) >> 5; /*0x10175db9*/
return; /*0x10175db9*/
}
v3 += v4; /*0x10175d9a*/
}
while ( v2 >= v3 ); /*0x10175d73*/
}
}
}
