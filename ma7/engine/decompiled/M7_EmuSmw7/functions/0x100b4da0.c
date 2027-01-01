// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B4DA0
// address: 0x100b4da0
// end: 0x100b4e48
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_100B4DA0(int a1, int a2, char a3, int a4)
{
int v4; // eax
unsigned int v5; // esi
int v6; // ecx
int v7; // ebx
char v8; // dl
char v9; // al
unsigned int v10; // esi
char v12; // [esp+1Ch] [ebp+Ch]

v4 = a1; /*0x100b4da0*/
v5 = 0; /*0x100b4dba*/
byte_10975F3A[26064 * a1] = a3 & 0x7F; /*0x100b4dc3*/
v6 = a2; /*0x100b4dc9*/
if ( a2 >= 0 ) /*0x100b4dcb*/
{
if ( a2 > 127 ) /*0x100b4ddd*/
{
do /*0x100b4df4*/
{
if ( v5 >= 2 ) /*0x100b4de3*/
break; /*0x100b4de3*/
v8 = v6 & 0x7F; /*0x100b4de7*/
v6 >>= 7; /*0x100b4dea*/
*(_BYTE *)(v5 + a4) = v8; /*0x100b4ded*/
++v5; /*0x100b4df0*/
}
while ( v6 > 127 ); /*0x100b4df4*/
}
*(_BYTE *)(v5 + a4) = v6 | 0x80; /*0x100b4df9*/
++v5; /*0x100b4dfe*/
v7 = 0; /*0x100b4dff*/
v12 = 16 * a1; /*0x100b4e04*/
}
else
{
v7 = 0; /*0x100b4dcf*/
v12 = 16 * a1; /*0x100b4dd4*/
}
while ( 1 ) /*0x100b4e12*/
{
v9 = sub_100B4260(a1: v4, a2: v7); /*0x100b4e12*/
if ( v7 != 0 && a2 >= 0 ) /*0x100b4e1d*/
{
*(_BYTE *)(v5 + a4) = 0x80; /*0x100b4e1f*/
++v5; /*0x100b4e23*/
}
*(_BYTE *)(v5 + a4) = -117; /*0x100b4e28*/
v10 = v5 + 1; /*0x100b4e2c*/
*(_BYTE *)(v10 + a4) = v7 + v12; /*0x100b4e31*/
*(_BYTE *)(++v10 + a4) = v9 & 0x7C | 0x81; /*0x100b4e37*/
v5 = v10 + 1; /*0x100b4e3a*/
if ( (unsigned int)++v7 >= 0x10 ) /*0x100b4e3f*/
break; /*0x100b4e3f*/
v4 = a1; /*0x100b4e0a*/
}
return v5; /*0x100b4e41*/
}
