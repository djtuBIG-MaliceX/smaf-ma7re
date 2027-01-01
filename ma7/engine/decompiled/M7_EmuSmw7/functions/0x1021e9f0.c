// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1021E9F0
// address: 0x1021e9f0
// end: 0x1021ea4c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1021E9F0(int a1)
{
char v2; // bl

switch ( a1 ) /*0x1021e9f8*/
{
case 0: /*0x1021e9f8*/
v2 = 1; /*0x1021ea0f*/
break;
case 1: /*0x1021e9f8*/
v2 = 2; /*0x1021ea0b*/
break;
case 2: /*0x1021e9f8*/
v2 = 4; /*0x1021ea07*/
break;
default:
return -2; /*0x1021ea06*/
}
sub_10004240(a1: 0x87u); /*0x1021ea16*/
sub_10004220(); /*0x1021ea1f*/
do /*0x1021ea46*/
sub_10004240(a1: 0x96u); /*0x1021ea35*/
while ( ((unsigned __int8)sub_10004230() & (unsigned __int8)v2) == 0 ); /*0x1021ea46*/
return 0; /*0x1021ea05*/
}
