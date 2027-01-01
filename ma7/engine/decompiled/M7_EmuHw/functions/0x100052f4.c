// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100052F4
// address: 0x100052f4
// end: 0x100054bf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100052F4@<eax>(int result@<eax>)
{
char v1; // bp

v1 = result; /*0x100052f8*/
switch ( dword_1022150C ) /*0x10005303*/
{
case 3: /*0x10005303*/
dword_10221510 = result & 0x7F; /*0x10005493*/
if ( (result & 0x80) != 0 ) /*0x1000549f*/
dword_1022150C = 8; /*0x100054a1*/
else
dword_1022150C = 4; /*0x100054b0*/
break;
case 4: /*0x10005303*/
dword_10221510 |= (result & 0x7F) << 7; /*0x1000545c*/
if ( (result & 0x80) != 0 ) /*0x10005468*/
dword_1022150C = 8; /*0x1000546a*/
else
dword_1022150C = 5; /*0x10005479*/
break;
case 5: /*0x10005303*/
dword_1022150C = 6; /*0x1000542a*/
dword_10221510 = (dword_10221510 | (result << 14)) & 0x1FFFF; /*0x10005443*/
break;
case 6: /*0x10005303*/
dword_10221514 = result & 0x7F; /*0x100053eb*/
if ( (result & 0x80) != 0 ) /*0x100053f7*/
{
if ( (result & 0x7F) != 0 ) /*0x100053fb*/
dword_1022150C = 9; /*0x1000540c*/
else
dword_1022150C = 3; /*0x100053fd*/
}
else
{
dword_1022150C = 7; /*0x1000541b*/
}
break;
case 7: /*0x10005303*/
dword_10221514 |= (result & 0x7F) << 7; /*0x100053ba*/
if ( dword_10221514 != 0 ) /*0x100053c0*/
dword_1022150C = 9; /*0x100053d1*/
else
dword_1022150C = 3; /*0x100053c2*/
break;
case 8: /*0x10005303*/
result = sub_10007356(a1: 0, a2: result); /*0x1000533d*/
++dword_10221510; /*0x10005342*/
if ( v1 < 0 ) /*0x1000534f*/
dword_1022150C = 3; /*0x10005355*/
break;
case 9: /*0x10005303*/
sub_100325F4(a1: dword_10221510, a2: result); /*0x10005370*/
++dword_10221510; /*0x1000537d*/
result = --dword_10221514; /*0x10005384*/
if ( dword_10221514 == 0 ) /*0x1000538e*/
dword_1022150C = 3; /*0x10005390*/
break;
default:
dword_1022150C = 3; /*0x1000539f*/
break;
}
return result; /*0x1000535f*/
}
