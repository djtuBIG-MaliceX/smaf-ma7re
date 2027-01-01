// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007CF30
// address: 0x1007cf30
// end: 0x1007cf85
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1007CF30(int a1, unsigned int a2)
{
int result; // eax

result = a1; /*0x1007cf30*/
if ( a1 != 0 ) /*0x1007cf36*/
{
if ( a1 != 2048 ) /*0x1007cf3d*/
return result; /*0x1007cf3d*/
result = 1; /*0x1007cf3f*/
}
else
{
result = 0; /*0x1007cf46*/
}
if ( a2 <= 0xF ) /*0x1007cf4f*/
{
LABEL_8:
result = (int)*(&off_1076F3C8 + 10 * result); /*0x1007cf72*/
if ( result != 0 ) /*0x1007cf7e*/
return ((int (__cdecl *)())result)(); /*0x1007cf81*/
}
else
{
switch ( a2 ) /*0x1007cf60*/
{
case 0x11u: /*0x1007cf60*/
case 0x7Au: /*0x1007cf60*/
case 0x7Bu: /*0x1007cf60*/
case 0x7Cu: /*0x1007cf60*/
case 0x7Du: /*0x1007cf60*/
case 0x7Eu: /*0x1007cf60*/
goto LABEL_8;
case 0x77u: /*0x1007cf60*/
case 0x78u: /*0x1007cf60*/
case 0x7Fu: /*0x1007cf60*/
byte_1076F3E1[40 * result] = 3; /*0x1007cf6a*/
goto LABEL_8; /*0x1007cf6a*/
default:
return result;
}
}
return result; /*0x1007cf84*/
}
