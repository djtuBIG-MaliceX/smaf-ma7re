// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E3FE0
// address: 0x100e3fe0
// end: 0x100e4035
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100E3FE0(int a1, unsigned int a2)
{
int result; // eax

result = a1; /*0x100e3fe0*/
if ( a1 != 0 ) /*0x100e3fe6*/
{
if ( a1 != 2048 ) /*0x100e3fed*/
return result; /*0x100e3fed*/
result = 1; /*0x100e3fef*/
}
else
{
result = 0; /*0x100e3ff6*/
}
if ( a2 <= 0xF ) /*0x100e3fff*/
{
LABEL_8:
result = (int)*(&off_107776A0 + 10 * result); /*0x100e4022*/
if ( result != 0 ) /*0x100e402e*/
return ((int (__cdecl *)())result)(); /*0x100e4031*/
}
else
{
switch ( a2 ) /*0x100e4010*/
{
case 0x11u: /*0x100e4010*/
case 0x7Au: /*0x100e4010*/
case 0x7Bu: /*0x100e4010*/
case 0x7Cu: /*0x100e4010*/
case 0x7Du: /*0x100e4010*/
case 0x7Eu: /*0x100e4010*/
goto LABEL_8;
case 0x77u: /*0x100e4010*/
case 0x78u: /*0x100e4010*/
case 0x7Fu: /*0x100e4010*/
byte_107776B9[40 * result] = 3; /*0x100e401a*/
goto LABEL_8; /*0x100e401a*/
default:
return result;
}
}
return result; /*0x100e4034*/
}
