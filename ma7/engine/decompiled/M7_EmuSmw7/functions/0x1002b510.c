// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002B510
// address: 0x1002b510
// end: 0x1002b5eb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1002B510(int a1, unsigned int a2, unsigned int a3)
{
int v3; // ecx
int v4; // eax
int v5; // eax
bool v6; // cc
int v7; // eax

switch ( a1 ) /*0x1002b51d*/
{
case 0: /*0x1002b51d*/
if ( a2 != 0 ) /*0x1002b52a*/
return -2; /*0x1002b52a*/
return sub_10029320(a1: (unsigned __int8 *)a3); /*0x1002b534*/
case 1: /*0x1002b51d*/
if ( a2 != 0 ) /*0x1002b53f*/
return -2; /*0x1002b53f*/
return sub_10029850(); /*0x1002b545*/
case 2: /*0x1002b51d*/
return sub_1002B430(a1: (_BYTE *)a3, a2); /*0x1002b5b8*/
case 3: /*0x1002b51d*/
if ( a2 != 0 ) /*0x1002b565*/
return -2; /*0x1002b565*/
return sub_10029BC0(a1: a3); /*0x1002b574*/
case 4: /*0x1002b51d*/
if ( a2 != 0 ) /*0x1002b550*/
return -2; /*0x1002b550*/
if ( dword_10769C70 != 1 && dword_10769C70 != 2 ) /*0x100298be*/
return -1; /*0x100298c3*/
if ( a3 > 0x3FFF ) /*0x100298c9*/
return -2; /*0x100298d0*/
v3 = 1; /*0x100298d3*/
v4 = word_1076A758 * (a3 - 0x2000); /*0x100298f2*/
if ( v4 < 0 ) /*0x100298f7*/
{
v4 = -v4; /*0x100298f9*/
v3 = -1; /*0x100298fb*/
}
v5 = v3 * (v4 >> 13); /*0x10029901*/
if ( v5 < -2400 ) /*0x10029909*/
{
v6 = v5 <= 2400; /*0x10029925*/
v7 = -2400; /*0x1002992a*/
if ( v6 ) /*0x1002992f*/
goto LABEL_35; /*0x1002992f*/
}
else if ( v5 <= 2400 ) /*0x10029910*/
{
dword_1076A75C = v5; /*0x10029912*/
return 0; /*0x10029919*/
}
v7 = 2400; /*0x10029931*/
LABEL_35:
dword_1076A75C = v7; /*0x10029936*/
return 0; /*0x1002b574*/
case 5: /*0x1002b51d*/
if ( a2 != 0 ) /*0x1002b57b*/
return -2; /*0x1002b57b*/
if ( dword_10769C70 != 1 && dword_10769C70 != 2 ) /*0x1002b58a*/
return -1; /*0x1002b58a*/
if ( a3 > 0x18 ) /*0x1002b597*/
return -2; /*0x1002b597*/
word_1076A758 = 100 * a3; /*0x1002b59c*/
return 0; /*0x1002b5a4*/
case 6: /*0x1002b51d*/
if ( a2 != 0 ) /*0x1002b5bf*/
return -2; /*0x1002b5bf*/
if ( dword_10769C70 != 1 && dword_10769C70 != 2 ) /*0x1002b5ce*/
return -1; /*0x1002b58c*/
if ( a3 > 0x3C ) /*0x1002b5d7*/
return -2; /*0x1002b5d7*/
word_1076A760 = 100 * a3; /*0x1002b5dc*/
return 0; /*0x1002b5e4*/
default:
return -2; /*0x1002b5ea*/
}
}
