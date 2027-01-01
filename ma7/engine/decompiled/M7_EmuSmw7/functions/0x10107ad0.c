// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10107AD0
// address: 0x10107ad0
// end: 0x10107bb0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10107AD0(int a1, unsigned int a2, unsigned int a3)
{
int v3; // ecx
int v4; // eax
int v5; // eax
int result; // eax

switch ( a1 )
{
case 0:
if ( a2 != 0 ) /*0x10107aea*/
goto LABEL_22; /*0x10107aea*/
result = sub_10105490(a1: (unsigned __int8 *)a3); /*0x10107af5*/
break; /*0x10107afd*/
case 1:
if ( a2 != 0 ) /*0x10107b04*/
goto LABEL_22; /*0x10107b04*/
result = sub_10105B70(); /*0x10107b0a*/
break; /*0x10107b0a*/
case 2:
result = sub_101079F0(a1: (_BYTE *)a3, a2); /*0x10107b74*/
break; /*0x10107b7d*/
case 3:
if ( a2 != 0 ) /*0x10107b2a*/
goto LABEL_22; /*0x10107b2a*/
result = sub_10106040(a1: a3); /*0x10107b31*/
break; /*0x10107b39*/
case 4:
if ( a2 != 0 ) /*0x10107b15*/
goto LABEL_22; /*0x10107b15*/
if ( dword_1077AE88 == 1 || dword_1077AE88 == 2 )
{
if ( a3 <= 0x3FFF )
{
v3 = 1; /*0x10105bf6*/
v4 = word_1077B9C0 * ((a3 & 0x80000000) != 0 ? -8192 : a3 - 0x2000);
if ( v4 < 0 ) /*0x10105c1f*/
{
v4 = -v4; /*0x10105c21*/
v3 = -1; /*0x10105c23*/
}
v5 = v3 * (v4 >> 13); /*0x10105c29*/
if ( v5 <= 2400 ) /*0x10105c31*/
{
if ( v5 < -2400 ) /*0x10105c45*/
v5 = -2400; /*0x10105c47*/
dword_1077B9C4 = v5; /*0x10105c4c*/
result = 0; /*0x10105c51*/
}
else
{
dword_1077B9C4 = 2400; /*0x10105c38*/
result = 0; /*0x10105c3d*/
}
}
else
{
result = -2; /*0x10105beb*/
}
}
else
{
result = -1; /*0x10105be0*/
}
break; /*0x10105be3*/
case 5:
if ( a2 != 0 ) /*0x10107b40*/
goto LABEL_22; /*0x10107b40*/
if ( dword_1077AE88 != 1 && dword_1077AE88 != 2 ) /*0x10107b4f*/
goto LABEL_13; /*0x10107b4f*/
if ( a3 > 0x18 ) /*0x10107b5c*/
goto LABEL_22; /*0x10107b5c*/
word_1077B9C0 = 100 * a3; /*0x10107b61*/
result = 0; /*0x10107b67*/
break; /*0x10107b69*/
case 6:
if ( a2 != 0 ) /*0x10107b84*/
goto LABEL_22; /*0x10107b84*/
if ( dword_1077AE88 == 1 || dword_1077AE88 == 2 ) /*0x10107b93*/
{
if ( a3 > 0x3C ) /*0x10107b9c*/
goto LABEL_22; /*0x10107b9c*/
word_1077B9C8 = 100 * a3; /*0x10107ba1*/
result = 0; /*0x10107ba7*/
}
else
{
LABEL_13:
result = -1; /*0x10107b51*/
}
break; /*0x10107ba9*/
default:
LABEL_22:
result = -2; /*0x10107baa*/
break; /*0x10107baf*/
}
return result; /*0x10107afd*/
}
