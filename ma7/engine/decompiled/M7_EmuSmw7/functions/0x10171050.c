// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10171050
// address: 0x10171050
// end: 0x1017112b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10171050(int a1, unsigned int a2, unsigned int a3)
{
int v3; // ecx
int v4; // eax
int v5; // eax
int result; // eax

switch ( a1 )
{
case 0:
if ( a2 != 0 ) /*0x1017106a*/
goto LABEL_22; /*0x1017106a*/
result = sub_1016EFF0(a1: (unsigned __int8 *)a3); /*0x10171074*/
break; /*0x10171074*/
case 1:
if ( a2 != 0 ) /*0x1017107f*/
goto LABEL_22; /*0x1017107f*/
result = sub_1016F500(); /*0x10171085*/
break; /*0x10171085*/
case 2:
result = sub_10170F70(a1: (unsigned __int8 *)a3, a2); /*0x101710ef*/
break; /*0x101710f8*/
case 3:
if ( a2 != 0 ) /*0x101710a5*/
goto LABEL_22; /*0x101710a5*/
result = sub_1016F820(a1: a3); /*0x101710ac*/
break; /*0x101710b4*/
case 4:
if ( a2 != 0 ) /*0x10171090*/
goto LABEL_22; /*0x10171090*/
if ( dword_10783E18 == 1 || dword_10783E18 == 2 )
{
if ( a3 <= 0x3FFF )
{
v3 = 1; /*0x1016f586*/
v4 = word_107848FC * ((a3 & 0x80000000) != 0 ? -8192 : a3 - 0x2000);
if ( v4 < 0 ) /*0x1016f5af*/
{
v4 = -v4; /*0x1016f5b1*/
v3 = -1; /*0x1016f5b3*/
}
v5 = v3 * (v4 >> 13); /*0x1016f5b9*/
if ( v5 <= 2400 ) /*0x1016f5c1*/
{
if ( v5 < -2400 ) /*0x1016f5d5*/
v5 = -2400; /*0x1016f5d7*/
dword_10784900 = v5; /*0x1016f5dc*/
result = 0; /*0x1016f5e1*/
}
else
{
dword_10784900 = 2400; /*0x1016f5c8*/
result = 0; /*0x1016f5cd*/
}
}
else
{
result = -2; /*0x1016f57b*/
}
}
else
{
result = -1; /*0x1016f570*/
}
break; /*0x1016f573*/
case 5:
if ( a2 != 0 ) /*0x101710bb*/
goto LABEL_22; /*0x101710bb*/
if ( dword_10783E18 != 1 && dword_10783E18 != 2 ) /*0x101710ca*/
goto LABEL_13; /*0x101710ca*/
if ( a3 > 0x18 ) /*0x101710d7*/
goto LABEL_22; /*0x101710d7*/
word_107848FC = 100 * a3; /*0x101710dc*/
result = 0; /*0x101710e2*/
break; /*0x101710e4*/
case 6:
if ( a2 != 0 ) /*0x101710ff*/
goto LABEL_22; /*0x101710ff*/
if ( dword_10783E18 == 1 || dword_10783E18 == 2 ) /*0x1017110e*/
{
if ( a3 > 0x3C ) /*0x10171117*/
goto LABEL_22; /*0x10171117*/
word_10784904 = 100 * a3; /*0x1017111c*/
result = 0; /*0x10171122*/
}
else
{
LABEL_13:
result = -1; /*0x101710cc*/
}
break; /*0x10171124*/
default:
LABEL_22:
result = -2; /*0x10171125*/
break; /*0x1017112a*/
}
return result; /*0x101710b4*/
}
