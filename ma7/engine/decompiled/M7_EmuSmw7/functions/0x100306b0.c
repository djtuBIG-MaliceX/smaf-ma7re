// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100306B0
// address: 0x100306b0
// end: 0x1003078b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100306B0(int a1, unsigned int a2, unsigned int a3)
{
int v3; // ecx
int v4; // eax
int v5; // eax
int result; // eax

switch ( a1 )
{
case 0:
if ( a2 != 0 ) /*0x100306ca*/
goto LABEL_22; /*0x100306ca*/
result = sub_1002E500(a1: (unsigned __int8 *)a3); /*0x100306d4*/
break; /*0x100306d4*/
case 1:
if ( a2 != 0 ) /*0x100306df*/
goto LABEL_22; /*0x100306df*/
result = sub_1002EA10(); /*0x100306e5*/
break; /*0x100306e5*/
case 2:
result = sub_100305D0(a1: (_BYTE *)a3, a2); /*0x1003074f*/
break; /*0x10030758*/
case 3:
if ( a2 != 0 ) /*0x10030705*/
goto LABEL_22; /*0x10030705*/
result = sub_1002ED30(a1: a3); /*0x1003070c*/
break; /*0x10030714*/
case 4:
if ( a2 != 0 ) /*0x100306f0*/
goto LABEL_22; /*0x100306f0*/
if ( dword_1076B590 == 1 || dword_1076B590 == 2 )
{
if ( a3 <= 0x3FFF )
{
v3 = 1; /*0x1002ea96*/
v4 = word_1076C074 * ((a3 & 0x80000000) != 0 ? -8192 : a3 - 0x2000);
if ( v4 < 0 ) /*0x1002eabf*/
{
v4 = -v4; /*0x1002eac1*/
v3 = -1; /*0x1002eac3*/
}
v5 = v3 * (v4 >> 13); /*0x1002eac9*/
if ( v5 <= 2400 ) /*0x1002ead1*/
{
if ( v5 < -2400 ) /*0x1002eae5*/
v5 = -2400; /*0x1002eae7*/
dword_1076C078 = v5; /*0x1002eaec*/
result = 0; /*0x1002eaf1*/
}
else
{
dword_1076C078 = 2400; /*0x1002ead8*/
result = 0; /*0x1002eadd*/
}
}
else
{
result = -2; /*0x1002ea8b*/
}
}
else
{
result = -1; /*0x1002ea80*/
}
break; /*0x1002ea83*/
case 5:
if ( a2 != 0 ) /*0x1003071b*/
goto LABEL_22; /*0x1003071b*/
if ( dword_1076B590 != 1 && dword_1076B590 != 2 ) /*0x1003072a*/
goto LABEL_13; /*0x1003072a*/
if ( a3 > 0x18 ) /*0x10030737*/
goto LABEL_22; /*0x10030737*/
word_1076C074 = 100 * a3; /*0x1003073c*/
result = 0; /*0x10030742*/
break; /*0x10030744*/
case 6:
if ( a2 != 0 ) /*0x1003075f*/
goto LABEL_22; /*0x1003075f*/
if ( dword_1076B590 == 1 || dword_1076B590 == 2 ) /*0x1003076e*/
{
if ( a3 > 0x3C ) /*0x10030777*/
goto LABEL_22; /*0x10030777*/
word_1076C07C = 100 * a3; /*0x1003077c*/
result = 0; /*0x10030782*/
}
else
{
LABEL_13:
result = -1; /*0x1003072c*/
}
break; /*0x10030784*/
default:
LABEL_22:
result = -2; /*0x10030785*/
break; /*0x1003078a*/
}
return result; /*0x10030714*/
}
