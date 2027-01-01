// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10183A90
// address: 0x10183a90
// end: 0x10183b38
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10183A90(int a1, int a2, char a3, int a4)
{
int v4; // eax
unsigned int v5; // esi
int v6; // ecx
int v7; // ebx
char v8; // dl
char v9; // al
unsigned int v10; // esi
char v12; // [esp+1Ch] [ebp+Ch]

v4 = a1; /*0x10183a90*/
v5 = 0; /*0x10183aaa*/
byte_109F640B[26064 * a1] = a3 & 0x7F; /*0x10183ab3*/
v6 = a2; /*0x10183ab9*/
if ( a2 >= 0 ) /*0x10183abb*/
{
if ( a2 > 127 ) /*0x10183acd*/
{
do /*0x10183ae4*/
{
if ( v5 >= 2 ) /*0x10183ad3*/
break; /*0x10183ad3*/
v8 = v6 & 0x7F; /*0x10183ad7*/
v6 >>= 7; /*0x10183ada*/
*(_BYTE *)(v5 + a4) = v8; /*0x10183add*/
++v5; /*0x10183ae0*/
}
while ( v6 > 127 ); /*0x10183ae4*/
}
*(_BYTE *)(v5 + a4) = v6 | 0x80; /*0x10183ae9*/
++v5; /*0x10183aee*/
v7 = 0; /*0x10183aef*/
v12 = 16 * a1; /*0x10183af4*/
}
else
{
v7 = 0; /*0x10183abf*/
v12 = 16 * a1; /*0x10183ac4*/
}
while ( 1 ) /*0x10183b02*/
{
v9 = sub_10182BE0(a1: v4, a2: v7); /*0x10183b02*/
if ( v7 != 0 && a2 >= 0 ) /*0x10183b0d*/
{
*(_BYTE *)(v5 + a4) = 0x80; /*0x10183b0f*/
++v5; /*0x10183b13*/
}
*(_BYTE *)(v5 + a4) = -117; /*0x10183b18*/
v10 = v5 + 1; /*0x10183b1c*/
*(_BYTE *)(v10 + a4) = v7 + v12; /*0x10183b21*/
*(_BYTE *)(++v10 + a4) = v9 & 0x7C | 0x81; /*0x10183b27*/
v5 = v10 + 1; /*0x10183b2a*/
if ( (unsigned int)++v7 >= 0x10 ) /*0x10183b2f*/
break; /*0x10183b2f*/
v4 = a1; /*0x10183afa*/
}
return v5; /*0x10183b31*/
}
