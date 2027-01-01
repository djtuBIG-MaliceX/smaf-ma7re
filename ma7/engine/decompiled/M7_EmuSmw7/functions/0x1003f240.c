// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003F240
// address: 0x1003f240
// end: 0x1003f2c1
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_1003F240(int a1@<ebx>)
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

v1 = *(_DWORD *)(a1 + 580); /*0x1003f242*/
if ( v1 != 0 ) /*0x1003f24a*/
{
v2 = *(_DWORD *)(a1 + 584); /*0x1003f24e*/
v3 = 0; /*0x1003f254*/
if ( v2 >= 0x28 ) /*0x1003f259*/
{
do /*0x1003f273*/
{
v4 = sub_1003F010(a1: v2 - v3, a2: (_BYTE *)(v3 + v1), a3: 8, a4: &v10, a5: &v9); /*0x1003f273*/
if ( v4 == 0 ) /*0x1003f27d*/
break; /*0x1003f27d*/
if ( v9 != 0 && v10 == 40 && v4 == 40 ) /*0x1003f291*/
{
v5 = (_BYTE *)(a1 + 7284); /*0x1003f2a6*/
v6 = (char *)(v1 + v3 + v9); /*0x1003f2ac*/
for ( i = 32; i != 0; --i ) /*0x1003f2ae*/
{
v8 = *v6++; /*0x1003f2b3*/
*v5++ = v8; /*0x1003f2b6*/
}
return; /*0x1003f2ba*/
}
v3 += v4; /*0x1003f293*/
}
while ( v2 >= v3 + 40 ); /*0x1003f273*/
}
}
}
