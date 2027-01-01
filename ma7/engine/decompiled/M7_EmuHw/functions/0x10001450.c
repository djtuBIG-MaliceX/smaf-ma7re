// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10001450
// address: 0x10001450
// end: 0x10001573
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall sub_10001450(unsigned __int8 a1, unsigned __int8 a2, unsigned __int8 a3)
{
_BYTE *v3; // eax

if ( a1 < 0x10u && a2 >= 0x73u ) /*0x1000146a*/
{
v3 = (_BYTE *)sub_10032758(a1); /*0x10001472*/
if ( a1 < 0xDu || a1 > 0xFu ) /*0x10001480*/
{
switch ( a2 ) /*0x10001492*/
{
case 's': /*0x10001492*/
*v3 = a3 & 0x7D; /*0x1000155e*/
sub_10001640(a1, a2: a3); /*0x10001569*/
break;
case 't': /*0x10001492*/
v3[1] = a3 & 0x7D; /*0x10001540*/
sub_10001610(a1, a2: a3); /*0x1000154c*/
break;
case 'u': /*0x10001492*/
v3[2] = a3 & 0x1F; /*0x10001530*/
break;
case 'v': /*0x10001492*/
v3[3] = a3 & 0x7F; /*0x10001512*/
sub_100015DC(a1, a2: a3); /*0x1000151e*/
break;
case 'w': /*0x10001492*/
v3[4] = a3 & 0x1F; /*0x10001502*/
break;
case 'x': /*0x10001492*/
v3[5] = a3 & 0x7F; /*0x100014c1*/
sub_100015A8(a1, a2: a3); /*0x100014cd*/
break;
case 'y': /*0x10001492*/
v3[6] = a3 & 0x63; /*0x100014e4*/
sub_10001574(a1, a2: a3); /*0x100014f0*/
break;
default:
break; /*0x10001492*/
}
}
}
}
