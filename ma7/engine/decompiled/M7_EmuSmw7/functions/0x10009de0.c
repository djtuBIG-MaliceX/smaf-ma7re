// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10009DE0
// address: 0x10009de0
// end: 0x10009f84
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10009DE0(int a1, int a2)
{
int result; // eax

if ( a1 != 35 ) /*0x10009de5*/
return -1; /*0x10009dea*/
switch ( a2 ) /*0x10009df8*/
{
case 0: /*0x10009df8*/
sub_10004240(a1: 0x87u); /*0x10009e04*/
sub_10004220(); /*0x10009e0d*/
sub_10004240(a1: 0x87u); /*0x10009e17*/
sub_10004220(); /*0x10009e20*/
sub_10004240(a1: 0x87u); /*0x10009e2a*/
sub_10004220(); /*0x10009e33*/
sub_10004240(a1: 0x87u); /*0x10009e3d*/
sub_10004220(); /*0x10009e46*/
result = sub_101ADF10(a1: 64, a2: 64); /*0x10009e4f*/
if ( result >= 0 ) /*0x10009e59*/
{
sub_101484C0(a1: 100, a2: 64); /*0x10009e63*/
result = 0; /*0x10009e6b*/
}
break; /*0x10009e6d*/
case 1: /*0x10009df8*/
sub_10004240(a1: 0x87u); /*0x10009e73*/
sub_10004220(); /*0x10009e7c*/
sub_10004240(a1: 0x96u); /*0x10009e86*/
if ( (sub_10004230() & 0x40) != 0 ) /*0x10009e97*/
{
sub_100E0E90(a1: 100, a2: 64); /*0x10009ea1*/
sub_10004240(a1: 0xA2E4u); /*0x10009eab*/
sub_10004240(a1: 0x87u); /*0x10009eb5*/
sub_10004220(); /*0x10009ebe*/
sub_10004240(a1: 0x87u); /*0x10009ec8*/
sub_10004220(); /*0x10009ed4*/
sub_10004240(a1: 0x3E8u); /*0x10009ede*/
sub_10004240(a1: 0x87u); /*0x10009ee8*/
sub_10004220(); /*0x10009ef1*/
sub_10004240(a1: 0x87u); /*0x10009efb*/
sub_10004220(); /*0x10009f04*/
result = sub_101ADF10(a1: 64, a2: 64); /*0x10009f10*/
if ( result < 0 ) /*0x10009f1a*/
return result; /*0x10009f1a*/
sub_10004240(a1: 0x87u); /*0x10009f21*/
sub_10004220(); /*0x10009f2a*/
sub_10004240(a1: 0x87u); /*0x10009f34*/
sub_10004220(); /*0x10009f3d*/
}
result = 0; /*0x10009f45*/
break; /*0x10009f47*/
case 2: /*0x10009df8*/
sub_101484C0(a1: 231, a2: 4); /*0x10009f4f*/
sub_100E0E90(a1: 230, a2: 1); /*0x10009f5b*/
sub_101484C0(a1: 100, a2: 32); /*0x10009f64*/
result = 0; /*0x10009f6c*/
break; /*0x10009f6e*/
case 3: /*0x10009df8*/
sub_100E0E90(a1: 100, a2: 32); /*0x10009f73*/
result = 0; /*0x10009f7b*/
break; /*0x10009f7d*/
default:
result = -2; /*0x10009f7e*/
break; /*0x10009f7e*/
}
return result; /*0x10009dea*/
}
