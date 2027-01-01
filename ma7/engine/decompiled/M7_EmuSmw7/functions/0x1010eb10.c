// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010EB10
// address: 0x1010eb10
// end: 0x1010eb91
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_1010EB10(int a1@<ebx>)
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

v1 = *(_DWORD *)(a1 + 580); /*0x1010eb12*/
if ( v1 != 0 ) /*0x1010eb1a*/
{
v2 = *(_DWORD *)(a1 + 584); /*0x1010eb1e*/
v3 = 0; /*0x1010eb24*/
if ( v2 >= 0x28 ) /*0x1010eb29*/
{
do /*0x1010eb43*/
{
v4 = sub_1010E8E0(a1: v2 - v3, a2: (_BYTE *)(v3 + v1), a3: 8, a4: &v10, a5: &v9); /*0x1010eb43*/
if ( v4 == 0 ) /*0x1010eb4d*/
break; /*0x1010eb4d*/
if ( v9 != 0 && v10 == 40 && v4 == 40 ) /*0x1010eb61*/
{
v5 = (_BYTE *)(a1 + 7284); /*0x1010eb76*/
v6 = (char *)(v1 + v3 + v9); /*0x1010eb7c*/
for ( i = 32; i != 0; --i ) /*0x1010eb7e*/
{
v8 = *v6++; /*0x1010eb83*/
*v5++ = v8; /*0x1010eb86*/
}
return; /*0x1010eb8a*/
}
v3 += v4; /*0x1010eb63*/
}
while ( v2 >= v3 + 40 ); /*0x1010eb43*/
}
}
}
