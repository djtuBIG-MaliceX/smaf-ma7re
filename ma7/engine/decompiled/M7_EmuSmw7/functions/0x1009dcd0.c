// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009DCD0
// address: 0x1009dcd0
// end: 0x1009ddab
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1009DCD0(int a1, unsigned int a2, unsigned int a3)
{
int v3; // ecx
int v4; // eax
int v5; // eax
bool v6; // cc
int v7; // eax

switch ( a1 ) /*0x1009dcdd*/
{
case 0: /*0x1009dcdd*/
if ( a2 != 0 ) /*0x1009dcea*/
return -2; /*0x1009dcea*/
return sub_1009BAE0(a1: (unsigned __int8 *)a3); /*0x1009dcf4*/
case 1: /*0x1009dcdd*/
if ( a2 != 0 ) /*0x1009dcff*/
return -2; /*0x1009dcff*/
return sub_1009C010(); /*0x1009dd05*/
case 2: /*0x1009dcdd*/
return sub_1009DBF0(a1: (_BYTE *)a3, a2); /*0x1009dd78*/
case 3: /*0x1009dcdd*/
if ( a2 != 0 ) /*0x1009dd25*/
return -2; /*0x1009dd25*/
return sub_1009C380(a1: a3); /*0x1009dd34*/
case 4: /*0x1009dcdd*/
if ( a2 != 0 ) /*0x1009dd10*/
return -2; /*0x1009dd10*/
if ( dword_10771F48 != 1 && dword_10771F48 != 2 ) /*0x1009c07e*/
return -1; /*0x1009c083*/
if ( a3 > 0x3FFF ) /*0x1009c089*/
return -2; /*0x1009c090*/
v3 = 1; /*0x1009c093*/
v4 = word_10772A30 * (a3 - 0x2000); /*0x1009c0b2*/
if ( v4 < 0 ) /*0x1009c0b7*/
{
v4 = -v4; /*0x1009c0b9*/
v3 = -1; /*0x1009c0bb*/
}
v5 = v3 * (v4 >> 13); /*0x1009c0c1*/
if ( v5 < -2400 ) /*0x1009c0c9*/
{
v6 = v5 <= 2400; /*0x1009c0e5*/
v7 = -2400; /*0x1009c0ea*/
if ( v6 ) /*0x1009c0ef*/
goto LABEL_35; /*0x1009c0ef*/
}
else if ( v5 <= 2400 ) /*0x1009c0d0*/
{
dword_10772A34 = v5; /*0x1009c0d2*/
return 0; /*0x1009c0d9*/
}
v7 = 2400; /*0x1009c0f1*/
LABEL_35:
dword_10772A34 = v7; /*0x1009c0f6*/
return 0; /*0x1009dd34*/
case 5: /*0x1009dcdd*/
if ( a2 != 0 ) /*0x1009dd3b*/
return -2; /*0x1009dd3b*/
if ( dword_10771F48 != 1 && dword_10771F48 != 2 ) /*0x1009dd4a*/
return -1; /*0x1009dd4a*/
if ( a3 > 0x18 ) /*0x1009dd57*/
return -2; /*0x1009dd57*/
word_10772A30 = 100 * a3; /*0x1009dd5c*/
return 0; /*0x1009dd64*/
case 6: /*0x1009dcdd*/
if ( a2 != 0 ) /*0x1009dd7f*/
return -2; /*0x1009dd7f*/
if ( dword_10771F48 != 1 && dword_10771F48 != 2 ) /*0x1009dd8e*/
return -1; /*0x1009dd4c*/
if ( a3 > 0x3C ) /*0x1009dd97*/
return -2; /*0x1009dd97*/
word_10772A38 = 100 * a3; /*0x1009dd9c*/
return 0; /*0x1009dda4*/
default:
return -2; /*0x1009ddaa*/
}
}
