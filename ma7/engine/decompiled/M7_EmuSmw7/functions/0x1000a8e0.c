// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000A8E0
// address: 0x1000a8e0
// end: 0x1000a935
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1000A8E0(int a1, unsigned int a2)
{
int result; // eax

result = a1; /*0x1000a8e0*/
if ( a1 != 0 ) /*0x1000a8e6*/
{
if ( a1 != 2048 ) /*0x1000a8ed*/
return result; /*0x1000a8ed*/
result = 1; /*0x1000a8ef*/
}
else
{
result = 0; /*0x1000a8f6*/
}
if ( a2 <= 0xF ) /*0x1000a8ff*/
{
LABEL_8:
result = (int)*(&off_107670F0 + 10 * result); /*0x1000a922*/
if ( result != 0 ) /*0x1000a92e*/
return ((int (__cdecl *)(unsigned int))result)(a1: a2); /*0x1000a931*/
}
else
{
switch ( a2 ) /*0x1000a910*/
{
case 0x11u: /*0x1000a910*/
case 0x7Au: /*0x1000a910*/
case 0x7Bu: /*0x1000a910*/
case 0x7Cu: /*0x1000a910*/
case 0x7Du: /*0x1000a910*/
case 0x7Eu: /*0x1000a910*/
goto LABEL_8;
case 0x77u: /*0x1000a910*/
case 0x78u: /*0x1000a910*/
case 0x7Fu: /*0x1000a910*/
byte_10767109[40 * result] = 3; /*0x1000a91a*/
goto LABEL_8; /*0x1000a91a*/
default:
return result;
}
}
return result; /*0x1000a934*/
}
