// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A2CF0
// address: 0x100a2cf0
// end: 0x100a2dcb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100A2CF0(int a1, unsigned int a2, unsigned int a3)
{
int v3; // ecx
int v4; // eax
int v5; // eax
int result; // eax

switch ( a1 )
{
case 0:
if ( a2 != 0 ) /*0x100a2d0a*/
goto LABEL_22; /*0x100a2d0a*/
result = sub_100A0C90(a1: (unsigned __int8 *)a3); /*0x100a2d14*/
break; /*0x100a2d14*/
case 1:
if ( a2 != 0 ) /*0x100a2d1f*/
goto LABEL_22; /*0x100a2d1f*/
result = sub_100A11A0(); /*0x100a2d25*/
break; /*0x100a2d25*/
case 2:
result = sub_100A2C10(a1: (_BYTE *)a3, a2); /*0x100a2d8f*/
break; /*0x100a2d98*/
case 3:
if ( a2 != 0 ) /*0x100a2d45*/
goto LABEL_22; /*0x100a2d45*/
result = sub_100A14C0(a1: a3); /*0x100a2d4c*/
break; /*0x100a2d54*/
case 4:
if ( a2 != 0 ) /*0x100a2d30*/
goto LABEL_22; /*0x100a2d30*/
if ( dword_10773868 == 1 || dword_10773868 == 2 )
{
if ( a3 <= 0x3FFF )
{
v3 = 1; /*0x100a1226*/
v4 = word_1077434C * ((a3 & 0x80000000) != 0 ? -8192 : a3 - 0x2000);
if ( v4 < 0 ) /*0x100a124f*/
{
v4 = -v4; /*0x100a1251*/
v3 = -1; /*0x100a1253*/
}
v5 = v3 * (v4 >> 13); /*0x100a1259*/
if ( v5 <= 2400 ) /*0x100a1261*/
{
if ( v5 < -2400 ) /*0x100a1275*/
v5 = -2400; /*0x100a1277*/
dword_10774350 = v5; /*0x100a127c*/
result = 0; /*0x100a1281*/
}
else
{
dword_10774350 = 2400; /*0x100a1268*/
result = 0; /*0x100a126d*/
}
}
else
{
result = -2; /*0x100a121b*/
}
}
else
{
result = -1; /*0x100a1210*/
}
break; /*0x100a1213*/
case 5:
if ( a2 != 0 ) /*0x100a2d5b*/
goto LABEL_22; /*0x100a2d5b*/
if ( dword_10773868 != 1 && dword_10773868 != 2 ) /*0x100a2d6a*/
goto LABEL_13; /*0x100a2d6a*/
if ( a3 > 0x18 ) /*0x100a2d77*/
goto LABEL_22; /*0x100a2d77*/
word_1077434C = 100 * a3; /*0x100a2d7c*/
result = 0; /*0x100a2d82*/
break; /*0x100a2d84*/
case 6:
if ( a2 != 0 ) /*0x100a2d9f*/
goto LABEL_22; /*0x100a2d9f*/
if ( dword_10773868 == 1 || dword_10773868 == 2 ) /*0x100a2dae*/
{
if ( a3 > 0x3C ) /*0x100a2db7*/
goto LABEL_22; /*0x100a2db7*/
word_10774354 = 100 * a3; /*0x100a2dbc*/
result = 0; /*0x100a2dc2*/
}
else
{
LABEL_13:
result = -1; /*0x100a2d6c*/
}
break; /*0x100a2dc4*/
default:
LABEL_22:
result = -2; /*0x100a2dc5*/
break; /*0x100a2dca*/
}
return result; /*0x100a2d54*/
}
