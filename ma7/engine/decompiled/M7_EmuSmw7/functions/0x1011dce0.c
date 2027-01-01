// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011DCE0
// address: 0x1011dce0
// end: 0x1011ddb4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011DCE0(char a1, int a2, unsigned int a3, unsigned int a4, _BYTE *a5)
{
int v5; // eax
unsigned int v6; // ecx
char v8; // dl
unsigned int v9; // ebp
unsigned int v10; // ecx
int v11; // eax
unsigned int v12; // eax
char v13; // bl
unsigned int v14; // eax
unsigned int v15; // eax
unsigned int v16; // eax

if ( a3 < 0x10 ) /*0x1011dce8*/
{
v9 = a4; /*0x1011dd3b*/
if ( a4 > 4 ) /*0x1011dd42*/
v9 = 0; /*0x1011dd44*/
v10 = 0; /*0x1011dd4f*/
v11 = a2; /*0x1011dd53*/
if ( a2 >= 0 ) /*0x1011dd55*/
{
if ( a2 > 127 ) /*0x1011dd5e*/
{
do /*0x1011dd75*/
{
if ( v10 >= 2 ) /*0x1011dd64*/
break; /*0x1011dd64*/
v13 = v11 & 0x7F; /*0x1011dd68*/
v11 >>= 7; /*0x1011dd6b*/
a5[v10++] = v13; /*0x1011dd6e*/
}
while ( v11 > 127 ); /*0x1011dd75*/
}
a5[v10] = v11 | 0x80; /*0x1011dd7a*/
v12 = v10 + 1; /*0x1011dd7d*/
}
else
{
v12 = 0; /*0x1011dd57*/
}
a5[v12] = -117; /*0x1011dd89*/
v14 = v12 + 1; /*0x1011dd8d*/
a5[v14] = (a3 + 16 * a1) | 0x80; /*0x1011dd91*/
v15 = v14 + 1; /*0x1011dd94*/
if ( a2 >= 0 ) /*0x1011dd98*/
a5[v15++] = 0x80; /*0x1011dd9a*/
a5[v15] = -113; /*0x1011dd9f*/
v16 = v15 + 1; /*0x1011dda9*/
a5[v16] = byte_104CCEB4[v9] | 0x80; /*0x1011ddad*/
return v16 + 1; /*0x1011ddb1*/
}
else
{
v5 = a2; /*0x1011dcea*/
v6 = 0; /*0x1011dcf2*/
if ( a2 >= 0 ) /*0x1011dcf6*/
{
if ( a2 > 127 ) /*0x1011dd09*/
{
do /*0x1011dd24*/
{
if ( v6 >= 2 ) /*0x1011dd13*/
break; /*0x1011dd13*/
v8 = v5 & 0x7F; /*0x1011dd17*/
v5 >>= 7; /*0x1011dd1a*/
a5[v6++] = v8; /*0x1011dd1d*/
}
while ( v5 > 127 ); /*0x1011dd24*/
}
a5[v6] = v5 | 0x80; /*0x1011dd28*/
a5[v6 + 1] = -89; /*0x1011dd2e*/
a5[v6 + 2] = 0x80; /*0x1011dd33*/
return v6 + 3; /*0x1011dd37*/
}
else
{
*a5 = -89; /*0x1011dcfa*/
a5[1] = 0x80; /*0x1011dcff*/
return 2; /*0x1011dd03*/
}
}
}
