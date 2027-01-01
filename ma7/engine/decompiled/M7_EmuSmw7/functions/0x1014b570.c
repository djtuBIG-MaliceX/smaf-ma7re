// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1014B570
// address: 0x1014b570
// end: 0x1014b5c5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1014B570(int a1, unsigned int a2)
{
int result; // eax

result = a1; /*0x1014b570*/
if ( a1 != 0 ) /*0x1014b576*/
{
if ( a1 != 2048 ) /*0x1014b57d*/
return result; /*0x1014b57d*/
result = 1; /*0x1014b57f*/
}
else
{
result = 0; /*0x1014b586*/
}
if ( a2 <= 0xF ) /*0x1014b58f*/
{
LABEL_8:
result = (int)*(&off_1077F978 + 10 * result); /*0x1014b5b2*/
if ( result != 0 ) /*0x1014b5be*/
return ((int (__cdecl *)())result)(); /*0x1014b5c1*/
}
else
{
switch ( a2 ) /*0x1014b5a0*/
{
case 0x11u: /*0x1014b5a0*/
case 0x7Au: /*0x1014b5a0*/
case 0x7Bu: /*0x1014b5a0*/
case 0x7Cu: /*0x1014b5a0*/
case 0x7Du: /*0x1014b5a0*/
case 0x7Eu: /*0x1014b5a0*/
goto LABEL_8;
case 0x77u: /*0x1014b5a0*/
case 0x78u: /*0x1014b5a0*/
case 0x7Fu: /*0x1014b5a0*/
byte_1077F991[40 * result] = 3; /*0x1014b5aa*/
goto LABEL_8; /*0x1014b5aa*/
default:
return result;
}
}
return result; /*0x1014b5c4*/
}
