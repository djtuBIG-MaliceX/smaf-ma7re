// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002E040
// address: 0x1002e040
// end: 0x1002e120
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1002E040(int a1, unsigned int a2, unsigned int a3)
{
int v3; // ecx
int v4; // eax
int v5; // eax
int result; // eax

switch ( a1 )
{
case 0:
if ( a2 != 0 ) /*0x1002e05a*/
goto LABEL_22; /*0x1002e05a*/
result = sub_1002BA00(a1: (unsigned __int8 *)a3); /*0x1002e065*/
break; /*0x1002e06d*/
case 1:
if ( a2 != 0 ) /*0x1002e074*/
goto LABEL_22; /*0x1002e074*/
result = sub_1002C0E0(); /*0x1002e07a*/
break; /*0x1002e07a*/
case 2:
result = sub_1002DF60(a1: (_BYTE *)a3, a2); /*0x1002e0e4*/
break; /*0x1002e0ed*/
case 3:
if ( a2 != 0 ) /*0x1002e09a*/
goto LABEL_22; /*0x1002e09a*/
result = sub_1002C5B0(a1: a3); /*0x1002e0a1*/
break; /*0x1002e0a9*/
case 4:
if ( a2 != 0 ) /*0x1002e085*/
goto LABEL_22; /*0x1002e085*/
if ( dword_1076A8D8 == 1 || dword_1076A8D8 == 2 )
{
if ( a3 <= 0x3FFF )
{
v3 = 1; /*0x1002c166*/
v4 = word_1076B410 * ((a3 & 0x80000000) != 0 ? -8192 : a3 - 0x2000);
if ( v4 < 0 ) /*0x1002c18f*/
{
v4 = -v4; /*0x1002c191*/
v3 = -1; /*0x1002c193*/
}
v5 = v3 * (v4 >> 13); /*0x1002c199*/
if ( v5 <= 2400 ) /*0x1002c1a1*/
{
if ( v5 < -2400 ) /*0x1002c1b5*/
v5 = -2400; /*0x1002c1b7*/
dword_1076B414 = v5; /*0x1002c1bc*/
result = 0; /*0x1002c1c1*/
}
else
{
dword_1076B414 = 2400; /*0x1002c1a8*/
result = 0; /*0x1002c1ad*/
}
}
else
{
result = -2; /*0x1002c15b*/
}
}
else
{
result = -1; /*0x1002c150*/
}
break; /*0x1002c153*/
case 5:
if ( a2 != 0 ) /*0x1002e0b0*/
goto LABEL_22; /*0x1002e0b0*/
if ( dword_1076A8D8 != 1 && dword_1076A8D8 != 2 ) /*0x1002e0bf*/
goto LABEL_13; /*0x1002e0bf*/
if ( a3 > 0x18 ) /*0x1002e0cc*/
goto LABEL_22; /*0x1002e0cc*/
word_1076B410 = 100 * a3; /*0x1002e0d1*/
result = 0; /*0x1002e0d7*/
break; /*0x1002e0d9*/
case 6:
if ( a2 != 0 ) /*0x1002e0f4*/
goto LABEL_22; /*0x1002e0f4*/
if ( dword_1076A8D8 == 1 || dword_1076A8D8 == 2 ) /*0x1002e103*/
{
if ( a3 > 0x3C ) /*0x1002e10c*/
goto LABEL_22; /*0x1002e10c*/
word_1076B418 = 100 * a3; /*0x1002e111*/
result = 0; /*0x1002e117*/
}
else
{
LABEL_13:
result = -1; /*0x1002e0c1*/
}
break; /*0x1002e119*/
default:
LABEL_22:
result = -2; /*0x1002e11a*/
break; /*0x1002e11f*/
}
return result; /*0x1002e06d*/
}
