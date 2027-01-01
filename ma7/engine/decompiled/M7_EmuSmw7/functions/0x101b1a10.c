// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B1A10
// address: 0x101b1a10
// end: 0x101b1bb4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B1A10(int a1, int a2)
{
int result; // eax

if ( a1 != 35 ) /*0x101b1a15*/
return -1; /*0x101b1a1a*/
switch ( a2 ) /*0x101b1a28*/
{
case 0: /*0x101b1a28*/
sub_10004240(a1: 0x87u); /*0x101b1a34*/
sub_10004220(); /*0x101b1a3d*/
sub_10004240(a1: 0x87u); /*0x101b1a47*/
sub_10004220(); /*0x101b1a50*/
sub_10004240(a1: 0x87u); /*0x101b1a5a*/
sub_10004220(); /*0x101b1a63*/
sub_10004240(a1: 0x87u); /*0x101b1a6d*/
sub_10004220(); /*0x101b1a76*/
result = sub_101ADF10(a1: 64, a2: 64); /*0x101b1a7f*/
if ( result >= 0 ) /*0x101b1a89*/
{
sub_101484C0(a1: 100, a2: 64); /*0x101b1a93*/
result = 0; /*0x101b1a9b*/
}
break; /*0x101b1a9d*/
case 1: /*0x101b1a28*/
sub_10004240(a1: 0x87u); /*0x101b1aa3*/
sub_10004220(); /*0x101b1aac*/
sub_10004240(a1: 0x96u); /*0x101b1ab6*/
if ( (sub_10004230() & 0x40) != 0 ) /*0x101b1ac7*/
{
sub_100E0E90(a1: 100, a2: 64); /*0x101b1ad1*/
sub_10004240(a1: 0xA2E4u); /*0x101b1adb*/
sub_10004240(a1: 0x87u); /*0x101b1ae5*/
sub_10004220(); /*0x101b1aee*/
sub_10004240(a1: 0x87u); /*0x101b1af8*/
sub_10004220(); /*0x101b1b04*/
sub_10004240(a1: 0x3E8u); /*0x101b1b0e*/
sub_10004240(a1: 0x87u); /*0x101b1b18*/
sub_10004220(); /*0x101b1b21*/
sub_10004240(a1: 0x87u); /*0x101b1b2b*/
sub_10004220(); /*0x101b1b34*/
result = sub_101ADF10(a1: 64, a2: 64); /*0x101b1b40*/
if ( result < 0 ) /*0x101b1b4a*/
return result; /*0x101b1b4a*/
sub_10004240(a1: 0x87u); /*0x101b1b51*/
sub_10004220(); /*0x101b1b5a*/
sub_10004240(a1: 0x87u); /*0x101b1b64*/
sub_10004220(); /*0x101b1b6d*/
}
result = 0; /*0x101b1b75*/
break; /*0x101b1b77*/
case 2: /*0x101b1a28*/
sub_101484C0(a1: 231, a2: 4); /*0x101b1b7f*/
sub_100E0E90(a1: 230, a2: 1); /*0x101b1b8b*/
sub_101484C0(a1: 100, a2: 32); /*0x101b1b94*/
result = 0; /*0x101b1b9c*/
break; /*0x101b1b9e*/
case 3: /*0x101b1a28*/
sub_100E0E90(a1: 100, a2: 32); /*0x101b1ba3*/
result = 0; /*0x101b1bab*/
break; /*0x101b1bad*/
default:
result = -2; /*0x101b1bae*/
break; /*0x101b1bae*/
}
return result; /*0x101b1a1a*/
}
