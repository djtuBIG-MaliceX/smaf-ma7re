// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10175C20
// address: 0x10175c20
// end: 0x10175ca1
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_10175C20(int a1@<ebx>)
{
int v1; // ebp
unsigned int v2; // edi
int v3; // esi
unsigned int v4; // eax
_BYTE *v5; // ecx
char *v6; // eax
int i; // esi
char v8; // dl
unsigned __int8 v9; // [esp+6h] [ebp-2h] BYREF
char v10; // [esp+7h] [ebp-1h] BYREF

v1 = *(_DWORD *)(a1 + 580); /*0x10175c22*/
if ( v1 != 0 ) /*0x10175c2a*/
{
v2 = *(_DWORD *)(a1 + 584); /*0x10175c2e*/
v3 = 0; /*0x10175c34*/
if ( v2 >= 0x28 ) /*0x10175c39*/
{
do /*0x10175c53*/
{
v4 = sub_101759F0(a1: v2 - v3, a2: (_BYTE *)(v3 + v1), a3: 8, a4: &v10, a5: &v9); /*0x10175c53*/
if ( v4 == 0 ) /*0x10175c5d*/
break; /*0x10175c5d*/
if ( v9 != 0 && v10 == 40 && v4 == 40 ) /*0x10175c71*/
{
v5 = (_BYTE *)(a1 + 7284); /*0x10175c86*/
v6 = (char *)(v1 + v3 + v9); /*0x10175c8c*/
for ( i = 32; i != 0; --i ) /*0x10175c8e*/
{
v8 = *v6++; /*0x10175c93*/
*v5++ = v8; /*0x10175c96*/
}
return; /*0x10175c9a*/
}
v3 += v4; /*0x10175c73*/
}
while ( v2 >= v3 + 40 ); /*0x10175c53*/
}
}
}
