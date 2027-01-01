// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A7480
// address: 0x100a7480
// end: 0x100a7501
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_100A7480(int a1@<ebx>)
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

v1 = *(_DWORD *)(a1 + 580); /*0x100a7482*/
if ( v1 != 0 ) /*0x100a748a*/
{
v2 = *(_DWORD *)(a1 + 584); /*0x100a748e*/
v3 = 0; /*0x100a7494*/
if ( v2 >= 0x28 ) /*0x100a7499*/
{
do /*0x100a74b3*/
{
v4 = sub_100A7250(a1: v2 - v3, a2: (_BYTE *)(v3 + v1), a3: 8, a4: &v10, a5: &v9); /*0x100a74b3*/
if ( v4 == 0 ) /*0x100a74bd*/
break; /*0x100a74bd*/
if ( v9 != 0 && v10 == 40 && v4 == 40 ) /*0x100a74d1*/
{
v5 = (_BYTE *)(a1 + 7284); /*0x100a74e6*/
v6 = (char *)(v1 + v3 + v9); /*0x100a74ec*/
for ( i = 32; i != 0; --i ) /*0x100a74ee*/
{
v8 = *v6++; /*0x100a74f3*/
*v5++ = v8; /*0x100a74f6*/
}
return; /*0x100a74fa*/
}
v3 += v4; /*0x100a74d3*/
}
while ( v2 >= v3 + 40 ); /*0x100a74b3*/
}
}
}
