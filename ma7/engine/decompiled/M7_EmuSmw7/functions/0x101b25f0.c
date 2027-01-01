// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B25F0
// address: 0x101b25f0
// end: 0x101b2645
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B25F0(int a1, unsigned int a2)
{
int result; // eax

result = a1; /*0x101b25f0*/
if ( a1 != 0 ) /*0x101b25f6*/
{
if ( a1 != 2048 ) /*0x101b25fd*/
return result; /*0x101b25fd*/
result = 1; /*0x101b25ff*/
}
else
{
result = 0; /*0x101b2606*/
}
if ( a2 <= 0xF ) /*0x101b260f*/
{
LABEL_8:
result = (int)*(&off_10787C50 + 10 * result); /*0x101b2632*/
if ( result != 0 ) /*0x101b263e*/
return ((int (__cdecl *)())result)(); /*0x101b2641*/
}
else
{
switch ( a2 ) /*0x101b2620*/
{
case 0x11u: /*0x101b2620*/
case 0x7Au: /*0x101b2620*/
case 0x7Bu: /*0x101b2620*/
case 0x7Cu: /*0x101b2620*/
case 0x7Du: /*0x101b2620*/
case 0x7Eu: /*0x101b2620*/
goto LABEL_8;
case 0x77u: /*0x101b2620*/
case 0x78u: /*0x101b2620*/
case 0x7Fu: /*0x101b2620*/
byte_10787C69[40 * result] = 3; /*0x101b262a*/
goto LABEL_8; /*0x101b262a*/
default:
return result;
}
}
return result; /*0x101b2644*/
}
