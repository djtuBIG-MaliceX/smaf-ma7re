// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102230E0
// address: 0x102230e0
// end: 0x10223135
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102230E0(int a1, unsigned int a2)
{
int result; // eax

result = a1; /*0x102230e0*/
if ( a1 != 0 ) /*0x102230e6*/
{
if ( a1 != 2048 ) /*0x102230ed*/
return result; /*0x102230ed*/
result = 1; /*0x102230ef*/
}
else
{
result = 0; /*0x102230f6*/
}
if ( a2 <= 0xF ) /*0x102230ff*/
{
LABEL_8:
result = (int)*(&off_1078FF28 + 10 * result); /*0x10223122*/
if ( result != 0 ) /*0x1022312e*/
return ((int (__cdecl *)())result)(); /*0x10223131*/
}
else
{
switch ( a2 ) /*0x10223110*/
{
case 0x11u: /*0x10223110*/
case 0x7Au: /*0x10223110*/
case 0x7Bu: /*0x10223110*/
case 0x7Cu: /*0x10223110*/
case 0x7Du: /*0x10223110*/
case 0x7Eu: /*0x10223110*/
goto LABEL_8;
case 0x77u: /*0x10223110*/
case 0x78u: /*0x10223110*/
case 0x7Fu: /*0x10223110*/
byte_1078FF41[40 * result] = 3; /*0x1022311a*/
goto LABEL_8; /*0x1022311a*/
default:
return result;
}
}
return result; /*0x10223134*/
}
