// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E3400
// address: 0x100e3400
// end: 0x100e35a4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100E3400(int a1, int a2)
{
int result; // eax

if ( a1 != 35 ) /*0x100e3405*/
return -1; /*0x100e340a*/
switch ( a2 ) /*0x100e3418*/
{
case 0: /*0x100e3418*/
sub_10004240(a1: 0x87u); /*0x100e3424*/
sub_10004220(); /*0x100e342d*/
sub_10004240(a1: 0x87u); /*0x100e3437*/
sub_10004220(); /*0x100e3440*/
sub_10004240(a1: 0x87u); /*0x100e344a*/
sub_10004220(); /*0x100e3453*/
sub_10004240(a1: 0x87u); /*0x100e345d*/
sub_10004220(); /*0x100e3466*/
result = sub_101ADF10(a1: 64, a2: 64); /*0x100e346f*/
if ( result >= 0 ) /*0x100e3479*/
{
sub_101484C0(a1: 100, a2: 64); /*0x100e3483*/
result = 0; /*0x100e348b*/
}
break; /*0x100e348d*/
case 1: /*0x100e3418*/
sub_10004240(a1: 0x87u); /*0x100e3493*/
sub_10004220(); /*0x100e349c*/
sub_10004240(a1: 0x96u); /*0x100e34a6*/
if ( (sub_10004230() & 0x40) != 0 ) /*0x100e34b7*/
{
sub_100E0E90(a1: 100, a2: 64); /*0x100e34c1*/
sub_10004240(a1: 0xA2E4u); /*0x100e34cb*/
sub_10004240(a1: 0x87u); /*0x100e34d5*/
sub_10004220(); /*0x100e34de*/
sub_10004240(a1: 0x87u); /*0x100e34e8*/
sub_10004220(); /*0x100e34f4*/
sub_10004240(a1: 0x3E8u); /*0x100e34fe*/
sub_10004240(a1: 0x87u); /*0x100e3508*/
sub_10004220(); /*0x100e3511*/
sub_10004240(a1: 0x87u); /*0x100e351b*/
sub_10004220(); /*0x100e3524*/
result = sub_101ADF10(a1: 64, a2: 64); /*0x100e3530*/
if ( result < 0 ) /*0x100e353a*/
return result; /*0x100e353a*/
sub_10004240(a1: 0x87u); /*0x100e3541*/
sub_10004220(); /*0x100e354a*/
sub_10004240(a1: 0x87u); /*0x100e3554*/
sub_10004220(); /*0x100e355d*/
}
result = 0; /*0x100e3565*/
break; /*0x100e3567*/
case 2: /*0x100e3418*/
sub_101484C0(a1: 231, a2: 4); /*0x100e356f*/
sub_100E0E90(a1: 230, a2: 1); /*0x100e357b*/
sub_101484C0(a1: 100, a2: 32); /*0x100e3584*/
result = 0; /*0x100e358c*/
break; /*0x100e358e*/
case 3: /*0x100e3418*/
sub_100E0E90(a1: 100, a2: 32); /*0x100e3593*/
result = 0; /*0x100e359b*/
break; /*0x100e359d*/
default:
result = -2; /*0x100e359e*/
break; /*0x100e359e*/
}
return result; /*0x100e340a*/
}
