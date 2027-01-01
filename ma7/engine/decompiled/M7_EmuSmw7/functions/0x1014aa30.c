// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1014AA30
// address: 0x1014aa30
// end: 0x1014abd4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1014AA30(int a1, int a2)
{
int result; // eax

if ( a1 != 35 ) /*0x1014aa35*/
return -1; /*0x1014aa3a*/
switch ( a2 ) /*0x1014aa48*/
{
case 0: /*0x1014aa48*/
sub_10004240(a1: 0x87u); /*0x1014aa54*/
sub_10004220(); /*0x1014aa5d*/
sub_10004240(a1: 0x87u); /*0x1014aa67*/
sub_10004220(); /*0x1014aa70*/
sub_10004240(a1: 0x87u); /*0x1014aa7a*/
sub_10004220(); /*0x1014aa83*/
sub_10004240(a1: 0x87u); /*0x1014aa8d*/
sub_10004220(); /*0x1014aa96*/
result = sub_101ADF10(a1: 64, a2: 64); /*0x1014aa9f*/
if ( result >= 0 ) /*0x1014aaa9*/
{
sub_101484C0(a1: 100, a2: 64); /*0x1014aab3*/
result = 0; /*0x1014aabb*/
}
break; /*0x1014aabd*/
case 1: /*0x1014aa48*/
sub_10004240(a1: 0x87u); /*0x1014aac3*/
sub_10004220(); /*0x1014aacc*/
sub_10004240(a1: 0x96u); /*0x1014aad6*/
if ( (sub_10004230() & 0x40) != 0 ) /*0x1014aae7*/
{
sub_100E0E90(a1: 100, a2: 64); /*0x1014aaf1*/
sub_10004240(a1: 0xA2E4u); /*0x1014aafb*/
sub_10004240(a1: 0x87u); /*0x1014ab05*/
sub_10004220(); /*0x1014ab0e*/
sub_10004240(a1: 0x87u); /*0x1014ab18*/
sub_10004220(); /*0x1014ab24*/
sub_10004240(a1: 0x3E8u); /*0x1014ab2e*/
sub_10004240(a1: 0x87u); /*0x1014ab38*/
sub_10004220(); /*0x1014ab41*/
sub_10004240(a1: 0x87u); /*0x1014ab4b*/
sub_10004220(); /*0x1014ab54*/
result = sub_101ADF10(a1: 64, a2: 64); /*0x1014ab60*/
if ( result < 0 ) /*0x1014ab6a*/
return result; /*0x1014ab6a*/
sub_10004240(a1: 0x87u); /*0x1014ab71*/
sub_10004220(); /*0x1014ab7a*/
sub_10004240(a1: 0x87u); /*0x1014ab84*/
sub_10004220(); /*0x1014ab8d*/
}
result = 0; /*0x1014ab95*/
break; /*0x1014ab97*/
case 2: /*0x1014aa48*/
sub_101484C0(a1: 231, a2: 4); /*0x1014ab9f*/
sub_100E0E90(a1: 230, a2: 1); /*0x1014abab*/
sub_101484C0(a1: 100, a2: 32); /*0x1014abb4*/
result = 0; /*0x1014abbc*/
break; /*0x1014abbe*/
case 3: /*0x1014aa48*/
sub_100E0E90(a1: 100, a2: 32); /*0x1014abc3*/
result = 0; /*0x1014abcb*/
break; /*0x1014abcd*/
default:
result = -2; /*0x1014abce*/
break; /*0x1014abce*/
}
return result; /*0x1014aa3a*/
}
