// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102446D0
// address: 0x102446d0
// end: 0x102447b0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102446D0(int a1, unsigned int a2, unsigned int a3)
{
int v3; // ecx
int v4; // eax
int v5; // eax
int result; // eax

switch ( a1 )
{
case 0:
if ( a2 != 0 ) /*0x102446ea*/
goto LABEL_22; /*0x102446ea*/
result = sub_10242090(a1: (unsigned __int8 *)a3); /*0x102446f5*/
break; /*0x102446fd*/
case 1:
if ( a2 != 0 ) /*0x10244704*/
goto LABEL_22; /*0x10244704*/
result = sub_10242770(); /*0x1024470a*/
break; /*0x1024470a*/
case 2:
result = sub_102445F0(a1: (unsigned __int8 *)a3, a2); /*0x10244774*/
break; /*0x1024477d*/
case 3:
if ( a2 != 0 ) /*0x1024472a*/
goto LABEL_22; /*0x1024472a*/
result = sub_10242C40(a1: a3); /*0x10244731*/
break; /*0x10244739*/
case 4:
if ( a2 != 0 ) /*0x10244715*/
goto LABEL_22; /*0x10244715*/
if ( dword_10793708 == 1 || dword_10793708 == 2 )
{
if ( a3 <= 0x3FFF )
{
v3 = 1; /*0x102427f6*/
v4 = word_10794240 * ((a3 & 0x80000000) != 0 ? -8192 : a3 - 0x2000);
if ( v4 < 0 ) /*0x1024281f*/
{
v4 = -v4; /*0x10242821*/
v3 = -1; /*0x10242823*/
}
v5 = v3 * (v4 >> 13); /*0x10242829*/
if ( v5 <= 2400 ) /*0x10242831*/
{
if ( v5 < -2400 ) /*0x10242845*/
v5 = -2400; /*0x10242847*/
dword_10794244 = v5; /*0x1024284c*/
result = 0; /*0x10242851*/
}
else
{
dword_10794244 = 2400; /*0x10242838*/
result = 0; /*0x1024283d*/
}
}
else
{
result = -2; /*0x102427eb*/
}
}
else
{
result = -1; /*0x102427e0*/
}
break; /*0x102427e3*/
case 5:
if ( a2 != 0 ) /*0x10244740*/
goto LABEL_22; /*0x10244740*/
if ( dword_10793708 != 1 && dword_10793708 != 2 ) /*0x1024474f*/
goto LABEL_13; /*0x1024474f*/
if ( a3 > 0x18 ) /*0x1024475c*/
goto LABEL_22; /*0x1024475c*/
word_10794240 = 100 * a3; /*0x10244761*/
result = 0; /*0x10244767*/
break; /*0x10244769*/
case 6:
if ( a2 != 0 ) /*0x10244784*/
goto LABEL_22; /*0x10244784*/
if ( dword_10793708 == 1 || dword_10793708 == 2 ) /*0x10244793*/
{
if ( a3 > 0x3C ) /*0x1024479c*/
goto LABEL_22; /*0x1024479c*/
word_10794248 = 100 * a3; /*0x102447a1*/
result = 0; /*0x102447a7*/
}
else
{
LABEL_13:
result = -1; /*0x10244751*/
}
break; /*0x102447a9*/
default:
LABEL_22:
result = -2; /*0x102447aa*/
break; /*0x102447af*/
}
return result; /*0x102446fd*/
}
