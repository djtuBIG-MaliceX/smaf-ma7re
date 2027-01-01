// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10003E24
// address: 0x10003e24
// end: 0x10004136
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10003E24@<eax>(unsigned __int8 a1@<al>)
{
int v1; // edi
int result; // eax
char v3; // al
char v4; // al
char v7; // al
unsigned __int8 v8; // al
BOOL v9; // esi
char v10; // al
unsigned __int8 *v11; // eax

v1 = a1; /*0x10003e26*/
if ( a1 < 0xBu ) /*0x10003e2c*/
{
v9 = (sub_100327F4(a1: 0) & 0x40) != 0; /*0x100040ab*/
v10 = sub_100327F4(a1: 0) & 0x3F; /*0x100040be*/
if ( v9 ) /*0x100040c3*/
v11 = (unsigned __int8 *)sub_10032700(a1: v10); /*0x100040c6*/
else
v11 = (unsigned __int8 *)sub_100326E4(a1: v10); /*0x100040cf*/
switch ( v1 ) /*0x100040e1*/
{
case 0: /*0x100040e1*/
result = sub_100327F4(a1: 0); /*0x10004120*/
break; /*0x10004128*/
case 1: /*0x100040e1*/
result = *v11; /*0x10004119*/
break; /*0x1000411c*/
case 2: /*0x100040e1*/
result = v11[1]; /*0x10004113*/
break; /*0x10004117*/
case 3: /*0x100040e1*/
result = v11[2]; /*0x1000410d*/
break; /*0x10004111*/
case 4: /*0x100040e1*/
result = v11[3]; /*0x10004107*/
break; /*0x1000410b*/
case 5: /*0x100040e1*/
result = v11[4]; /*0x10004101*/
break; /*0x10004105*/
case 6: /*0x100040e1*/
result = v11[5]; /*0x100040fb*/
break; /*0x100040ff*/
case 7: /*0x100040e1*/
result = v11[6]; /*0x100040f5*/
break; /*0x100040f9*/
case 8: /*0x100040e1*/
result = v11[7]; /*0x100040ef*/
break; /*0x100040f3*/
case 9: /*0x100040e1*/
result = v11[8]; /*0x100040e9*/
break; /*0x100040ed*/
case 10: /*0x100040e1*/
result = v11[9]; /*0x100040e3*/
break; /*0x100040e7*/
default:
result = 255; /*0x10004129*/
break; /*0xf1c00010*/
}
}
else
{
v7 = sub_100327F4(a1: 11); /*0x10003ffd*/
sub_10032738(a1: v7 & 0x3F); /*0x10004006*/
switch ( v1 ) /*0x10004021*/
{
case 0: /*0x10004021*/
case 1: /*0x10004021*/
case 2: /*0x10004021*/
case 3: /*0x10004021*/
case 4: /*0x10004021*/
case 5: /*0x10004021*/
case 6: /*0x10004021*/
case 7: /*0x10004021*/
case 8: /*0x10004021*/
case 9: /*0x10004021*/
case 10: /*0x10004021*/
return 255; /*0x100040a0*/
case 11: /*0x10004021*/
case 12: /*0x10004021*/
case 13: /*0x10004021*/
case 14: /*0x10004021*/
case 15: /*0x10004021*/
case 16: /*0x10004021*/
case 17: /*0x10004021*/
case 18: /*0x10004021*/
case 19: /*0x10004021*/
case 20: /*0x10004021*/
case 21: /*0x10004021*/
case 22: /*0x10004021*/
case 23: /*0x10004021*/
abort(); /*0x10004021*/
default:
if ( v8 < 0x27u ) /*0x10003e3e*/
return sub_100327F4(a1: v8); /*0x10003e3e*/
if ( v8 == 39 || v8 == 40 ) /*0x10003e4d*/
{
result = 0; /*0x10004131*/
}
else
{
if ( v8 < 0x5Du ) /*0x10003e56*/
return sub_100327F4(a1: v8); /*0x10003ffa*/
if ( v8 < 0x72u ) /*0x10003e5f*/
{
v4 = sub_100327F4(a1: 93); /*0x10003efb*/
sub_1003271C(a1: v4 & 3); /*0x10003f04*/
if ( (unsigned int)(v1 - 93) <= 0x14 ) /*0x10003f12*/
__asm { jmp edx; switch jump } /*0x10003f1f*/
result = 255; /*0x10003fdf*/
}
else
{
if ( v8 >= 0x7Au ) /*0x10003e68*/
{
if ( v8 >= 0x80u ) /*0x10003e70*/
return 255; /*0x10003e79*/
return sub_100327F4(a1: v8); /*0x10003e70*/
}
v3 = sub_100327F4(a1: 114); /*0x10003e86*/
sub_10032758(a1: v3 & 0xF); /*0x10003e8f*/
if ( (unsigned int)(v1 - 114) <= 7 ) /*0x10003e9d*/
__asm { jmp edx; switch jump } /*0x10003ea6*/
result = 255; /*0x10003ef1*/
}
}
break; /*0x10003ef8*/
}
}
return result; /*0x10003e77*/
}
