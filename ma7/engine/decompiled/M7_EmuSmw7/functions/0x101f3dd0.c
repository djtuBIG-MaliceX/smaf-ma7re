// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F3DD0
// address: 0x101f3dd0
// end: 0x101f3e78
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101F3DD0(int a1, int a2, char a3, int a4)
{
int v4; // eax
unsigned int v5; // esi
int v6; // ecx
int v7; // ebx
char v8; // dl
char v9; // al
unsigned int v10; // esi
char v12; // [esp+1Ch] [ebp+Ch]

v4 = a1; /*0x101f3dd0*/
v5 = 0; /*0x101f3dea*/
byte_10A50D2B[26064 * a1] = a3 & 0x7F; /*0x101f3df3*/
v6 = a2; /*0x101f3df9*/
if ( a2 >= 0 ) /*0x101f3dfb*/
{
if ( a2 > 127 ) /*0x101f3e0d*/
{
do /*0x101f3e24*/
{
if ( v5 >= 2 ) /*0x101f3e13*/
break; /*0x101f3e13*/
v8 = v6 & 0x7F; /*0x101f3e17*/
v6 >>= 7; /*0x101f3e1a*/
*(_BYTE *)(v5 + a4) = v8; /*0x101f3e1d*/
++v5; /*0x101f3e20*/
}
while ( v6 > 127 ); /*0x101f3e24*/
}
*(_BYTE *)(v5 + a4) = v6 | 0x80; /*0x101f3e29*/
++v5; /*0x101f3e2e*/
v7 = 0; /*0x101f3e2f*/
v12 = 16 * a1; /*0x101f3e34*/
}
else
{
v7 = 0; /*0x101f3dff*/
v12 = 16 * a1; /*0x101f3e04*/
}
while ( 1 ) /*0x101f3e42*/
{
v9 = sub_101F2E40(a1: v4, a2: v7); /*0x101f3e42*/
if ( v7 != 0 && a2 >= 0 ) /*0x101f3e4d*/
{
*(_BYTE *)(v5 + a4) = 0x80; /*0x101f3e4f*/
++v5; /*0x101f3e53*/
}
*(_BYTE *)(v5 + a4) = -117; /*0x101f3e58*/
v10 = v5 + 1; /*0x101f3e5c*/
*(_BYTE *)(v10 + a4) = v7 + v12; /*0x101f3e61*/
*(_BYTE *)(++v10 + a4) = v9 & 0x7C | 0x81; /*0x101f3e67*/
v5 = v10 + 1; /*0x101f3e6a*/
if ( (unsigned int)++v7 >= 0x10 ) /*0x101f3e6f*/
break; /*0x101f3e6f*/
v4 = a1; /*0x101f3e3a*/
}
return v5; /*0x101f3e71*/
}
