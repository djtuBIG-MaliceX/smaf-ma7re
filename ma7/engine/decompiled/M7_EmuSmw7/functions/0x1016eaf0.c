// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1016EAF0
// address: 0x1016eaf0
// end: 0x1016ebd0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1016EAF0(int a1, unsigned int a2, unsigned int a3)
{
int v3; // ecx
int v4; // eax
int v5; // eax
int result; // eax

switch ( a1 )
{
case 0:
if ( a2 != 0 ) /*0x1016eb0a*/
goto LABEL_22; /*0x1016eb0a*/
result = sub_1016C360(a1: (unsigned __int8 *)a3); /*0x1016eb15*/
break; /*0x1016eb1d*/
case 1:
if ( a2 != 0 ) /*0x1016eb24*/
goto LABEL_22; /*0x1016eb24*/
result = sub_1016CA40(); /*0x1016eb2a*/
break; /*0x1016eb2a*/
case 2:
result = sub_1016EA10(a1: (_BYTE *)a3, a2); /*0x1016eb94*/
break; /*0x1016eb9d*/
case 3:
if ( a2 != 0 ) /*0x1016eb4a*/
goto LABEL_22; /*0x1016eb4a*/
result = sub_1016CF10(a1: a3); /*0x1016eb51*/
break; /*0x1016eb59*/
case 4:
if ( a2 != 0 ) /*0x1016eb35*/
goto LABEL_22; /*0x1016eb35*/
if ( dword_10783160 == 1 || dword_10783160 == 2 )
{
if ( a3 <= 0x3FFF )
{
v3 = 1; /*0x1016cac6*/
v4 = word_10783C98 * ((a3 & 0x80000000) != 0 ? -8192 : a3 - 0x2000);
if ( v4 < 0 ) /*0x1016caef*/
{
v4 = -v4; /*0x1016caf1*/
v3 = -1; /*0x1016caf3*/
}
v5 = v3 * (v4 >> 13); /*0x1016caf9*/
if ( v5 <= 2400 ) /*0x1016cb01*/
{
if ( v5 < -2400 ) /*0x1016cb15*/
v5 = -2400; /*0x1016cb17*/
dword_10783C9C = v5; /*0x1016cb1c*/
result = 0; /*0x1016cb21*/
}
else
{
dword_10783C9C = 2400; /*0x1016cb08*/
result = 0; /*0x1016cb0d*/
}
}
else
{
result = -2; /*0x1016cabb*/
}
}
else
{
result = -1; /*0x1016cab0*/
}
break; /*0x1016cab3*/
case 5:
if ( a2 != 0 ) /*0x1016eb60*/
goto LABEL_22; /*0x1016eb60*/
if ( dword_10783160 != 1 && dword_10783160 != 2 ) /*0x1016eb6f*/
goto LABEL_13; /*0x1016eb6f*/
if ( a3 > 0x18 ) /*0x1016eb7c*/
goto LABEL_22; /*0x1016eb7c*/
word_10783C98 = 100 * a3; /*0x1016eb81*/
result = 0; /*0x1016eb87*/
break; /*0x1016eb89*/
case 6:
if ( a2 != 0 ) /*0x1016eba4*/
goto LABEL_22; /*0x1016eba4*/
if ( dword_10783160 == 1 || dword_10783160 == 2 ) /*0x1016ebb3*/
{
if ( a3 > 0x3C ) /*0x1016ebbc*/
goto LABEL_22; /*0x1016ebbc*/
word_10783CA0 = 100 * a3; /*0x1016ebc1*/
result = 0; /*0x1016ebc7*/
}
else
{
LABEL_13:
result = -1; /*0x1016eb71*/
}
break; /*0x1016ebc9*/
default:
LABEL_22:
result = -2; /*0x1016ebca*/
break; /*0x1016ebcf*/
}
return result; /*0x1016eb1d*/
}
