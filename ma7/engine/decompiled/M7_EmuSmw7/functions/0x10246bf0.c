// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10246BF0
// address: 0x10246bf0
// end: 0x10246ccb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10246BF0(int a1, unsigned int a2, unsigned int a3)
{
int v3; // ecx
int v4; // eax
int v5; // eax
int result; // eax

switch ( a1 )
{
case 0:
if ( a2 != 0 ) /*0x10246c0a*/
goto LABEL_22; /*0x10246c0a*/
result = sub_10244B90(a1: (unsigned __int8 *)a3); /*0x10246c14*/
break; /*0x10246c14*/
case 1:
if ( a2 != 0 ) /*0x10246c1f*/
goto LABEL_22; /*0x10246c1f*/
result = sub_102450A0(); /*0x10246c25*/
break; /*0x10246c25*/
case 2:
result = sub_10246B10(a1: (unsigned __int8 *)a3, a2); /*0x10246c8f*/
break; /*0x10246c98*/
case 3:
if ( a2 != 0 ) /*0x10246c45*/
goto LABEL_22; /*0x10246c45*/
result = sub_102453C0(a1: a3); /*0x10246c4c*/
break; /*0x10246c54*/
case 4:
if ( a2 != 0 ) /*0x10246c30*/
goto LABEL_22; /*0x10246c30*/
if ( dword_107943C0 == 1 || dword_107943C0 == 2 )
{
if ( a3 <= 0x3FFF )
{
v3 = 1; /*0x10245126*/
v4 = word_10794EA4 * ((a3 & 0x80000000) != 0 ? -8192 : a3 - 0x2000);
if ( v4 < 0 ) /*0x1024514f*/
{
v4 = -v4; /*0x10245151*/
v3 = -1; /*0x10245153*/
}
v5 = v3 * (v4 >> 13); /*0x10245159*/
if ( v5 <= 2400 ) /*0x10245161*/
{
if ( v5 < -2400 ) /*0x10245175*/
v5 = -2400; /*0x10245177*/
dword_10794EA8 = v5; /*0x1024517c*/
result = 0; /*0x10245181*/
}
else
{
dword_10794EA8 = 2400; /*0x10245168*/
result = 0; /*0x1024516d*/
}
}
else
{
result = -2; /*0x1024511b*/
}
}
else
{
result = -1; /*0x10245110*/
}
break; /*0x10245113*/
case 5:
if ( a2 != 0 ) /*0x10246c5b*/
goto LABEL_22; /*0x10246c5b*/
if ( dword_107943C0 != 1 && dword_107943C0 != 2 ) /*0x10246c6a*/
goto LABEL_13; /*0x10246c6a*/
if ( a3 > 0x18 ) /*0x10246c77*/
goto LABEL_22; /*0x10246c77*/
word_10794EA4 = 100 * a3; /*0x10246c7c*/
result = 0; /*0x10246c82*/
break; /*0x10246c84*/
case 6:
if ( a2 != 0 ) /*0x10246c9f*/
goto LABEL_22; /*0x10246c9f*/
if ( dword_107943C0 == 1 || dword_107943C0 == 2 ) /*0x10246cae*/
{
if ( a3 > 0x3C ) /*0x10246cb7*/
goto LABEL_22; /*0x10246cb7*/
word_10794EAC = 100 * a3; /*0x10246cbc*/
result = 0; /*0x10246cc2*/
}
else
{
LABEL_13:
result = -1; /*0x10246c6c*/
}
break; /*0x10246cc4*/
default:
LABEL_22:
result = -2; /*0x10246cc5*/
break; /*0x10246cca*/
}
return result; /*0x10246c54*/
}
