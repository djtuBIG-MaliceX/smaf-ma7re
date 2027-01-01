// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D63C0
// address: 0x101d63c0
// end: 0x101d64a0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101D63C0(int a1, unsigned int a2, unsigned int a3)
{
int v3; // ecx
int v4; // eax
int v5; // eax
int result; // eax

switch ( a1 )
{
case 0:
if ( a2 != 0 ) /*0x101d63da*/
goto LABEL_22; /*0x101d63da*/
result = sub_101D3D80(a1: (unsigned __int8 *)a3); /*0x101d63e5*/
break; /*0x101d63ed*/
case 1:
if ( a2 != 0 ) /*0x101d63f4*/
goto LABEL_22; /*0x101d63f4*/
result = sub_101D4460(); /*0x101d63fa*/
break; /*0x101d63fa*/
case 2:
result = sub_101D62E0(a1: (unsigned __int8 *)a3, a2); /*0x101d6464*/
break; /*0x101d646d*/
case 3:
if ( a2 != 0 ) /*0x101d641a*/
goto LABEL_22; /*0x101d641a*/
result = sub_101D4930(a1: a3); /*0x101d6421*/
break; /*0x101d6429*/
case 4:
if ( a2 != 0 ) /*0x101d6405*/
goto LABEL_22; /*0x101d6405*/
if ( dword_1078B438 == 1 || dword_1078B438 == 2 )
{
if ( a3 <= 0x3FFF )
{
v3 = 1; /*0x101d44e6*/
v4 = word_1078BF70 * ((a3 & 0x80000000) != 0 ? -8192 : a3 - 0x2000);
if ( v4 < 0 ) /*0x101d450f*/
{
v4 = -v4; /*0x101d4511*/
v3 = -1; /*0x101d4513*/
}
v5 = v3 * (v4 >> 13); /*0x101d4519*/
if ( v5 <= 2400 ) /*0x101d4521*/
{
if ( v5 < -2400 ) /*0x101d4535*/
v5 = -2400; /*0x101d4537*/
dword_1078BF74 = v5; /*0x101d453c*/
result = 0; /*0x101d4541*/
}
else
{
dword_1078BF74 = 2400; /*0x101d4528*/
result = 0; /*0x101d452d*/
}
}
else
{
result = -2; /*0x101d44db*/
}
}
else
{
result = -1; /*0x101d44d0*/
}
break; /*0x101d44d3*/
case 5:
if ( a2 != 0 ) /*0x101d6430*/
goto LABEL_22; /*0x101d6430*/
if ( dword_1078B438 != 1 && dword_1078B438 != 2 ) /*0x101d643f*/
goto LABEL_13; /*0x101d643f*/
if ( a3 > 0x18 ) /*0x101d644c*/
goto LABEL_22; /*0x101d644c*/
word_1078BF70 = 100 * a3; /*0x101d6451*/
result = 0; /*0x101d6457*/
break; /*0x101d6459*/
case 6:
if ( a2 != 0 ) /*0x101d6474*/
goto LABEL_22; /*0x101d6474*/
if ( dword_1078B438 == 1 || dword_1078B438 == 2 ) /*0x101d6483*/
{
if ( a3 > 0x3C ) /*0x101d648c*/
goto LABEL_22; /*0x101d648c*/
word_1078BF78 = 100 * a3; /*0x101d6491*/
result = 0; /*0x101d6497*/
}
else
{
LABEL_13:
result = -1; /*0x101d6441*/
}
break; /*0x101d6499*/
default:
LABEL_22:
result = -2; /*0x101d649a*/
break; /*0x101d649f*/
}
return result; /*0x101d63ed*/
}
