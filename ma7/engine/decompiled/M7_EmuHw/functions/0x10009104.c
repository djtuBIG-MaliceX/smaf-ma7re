// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10009104
// address: 0x10009104
// end: 0x10009217
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10009104(unsigned __int8 a1, unsigned __int8 a2)
{
unsigned __int8 v2; // di
unsigned __int8 v3; // di
unsigned __int8 v4; // di

switch ( a1 ) /*0x10009111*/
{
case 0xA0u: /*0x10009111*/
sub_10032794(a1: 0, a2: 160, a3: a2 & 3); /*0x1000920c*/
break;
case 0xA1u: /*0x10009111*/
v4 = sub_100327B4(a1: 0, a2: 160); /*0x100091c9*/
sub_10032794(a1: 0, a2: 161, a3: a2 & 0x7C); /*0x100091d7*/
sub_100360DC(a1: v4, a2: ((int)a2 >> 2) & 0x1F); /*0x100091f8*/
break;
case 0xA2u: /*0x10009111*/
v2 = sub_100327B4(a1: 0, a2: 160); /*0x10009137*/
sub_10032794(a1: 0, a2: 162, a3: a2 & 0x7C); /*0x10009145*/
sub_1003611C(a1: v2, a2: ((int)a2 >> 2) & 0x1F); /*0x10009166*/
break;
case 0xA3u: /*0x10009111*/
v3 = sub_100327B4(a1: 0, a2: 160); /*0x10009186*/
sub_10032794(a1: 0, a2: 163, a3: a2 & 0x7C); /*0x10009194*/
sub_1003615C(a1: v3, a2: ((int)a2 >> 2) & 0x1F); /*0x100091b5*/
break;
default:
break; /*0x10009111*/
}
}
