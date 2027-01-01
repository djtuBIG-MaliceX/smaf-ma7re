// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007C350
// address: 0x1007c350
// end: 0x1007c4f4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1007C350(int a1, int a2)
{
int result; // eax

if ( a1 != 35 ) /*0x1007c355*/
return -1; /*0x1007c35a*/
switch ( a2 ) /*0x1007c368*/
{
case 0: /*0x1007c368*/
sub_10004240(a1: 0x87u); /*0x1007c374*/
sub_10004220(); /*0x1007c37d*/
sub_10004240(a1: 0x87u); /*0x1007c387*/
sub_10004220(); /*0x1007c390*/
sub_10004240(a1: 0x87u); /*0x1007c39a*/
sub_10004220(); /*0x1007c3a3*/
sub_10004240(a1: 0x87u); /*0x1007c3ad*/
sub_10004220(); /*0x1007c3b6*/
result = sub_101ADF10(a1: 64, a2: 64); /*0x1007c3bf*/
if ( result >= 0 ) /*0x1007c3c9*/
{
sub_101484C0(a1: 100, a2: 64); /*0x1007c3d3*/
result = 0; /*0x1007c3db*/
}
break; /*0x1007c3dd*/
case 1: /*0x1007c368*/
sub_10004240(a1: 0x87u); /*0x1007c3e3*/
sub_10004220(); /*0x1007c3ec*/
sub_10004240(a1: 0x96u); /*0x1007c3f6*/
if ( (sub_10004230() & 0x40) != 0 ) /*0x1007c407*/
{
sub_100E0E90(a1: 100, a2: 64); /*0x1007c411*/
sub_10004240(a1: 0xA2E4u); /*0x1007c41b*/
sub_10004240(a1: 0x87u); /*0x1007c425*/
sub_10004220(); /*0x1007c42e*/
sub_10004240(a1: 0x87u); /*0x1007c438*/
sub_10004220(); /*0x1007c444*/
sub_10004240(a1: 0x3E8u); /*0x1007c44e*/
sub_10004240(a1: 0x87u); /*0x1007c458*/
sub_10004220(); /*0x1007c461*/
sub_10004240(a1: 0x87u); /*0x1007c46b*/
sub_10004220(); /*0x1007c474*/
result = sub_101ADF10(a1: 64, a2: 64); /*0x1007c480*/
if ( result < 0 ) /*0x1007c48a*/
return result; /*0x1007c48a*/
sub_10004240(a1: 0x87u); /*0x1007c491*/
sub_10004220(); /*0x1007c49a*/
sub_10004240(a1: 0x87u); /*0x1007c4a4*/
sub_10004220(); /*0x1007c4ad*/
}
result = 0; /*0x1007c4b5*/
break; /*0x1007c4b7*/
case 2: /*0x1007c368*/
sub_101484C0(a1: 231, a2: 4); /*0x1007c4bf*/
sub_100E0E90(a1: 230, a2: 1); /*0x1007c4cb*/
sub_101484C0(a1: 100, a2: 32); /*0x1007c4d4*/
result = 0; /*0x1007c4dc*/
break; /*0x1007c4de*/
case 3: /*0x1007c368*/
sub_100E0E90(a1: 100, a2: 32); /*0x1007c4e3*/
result = 0; /*0x1007c4eb*/
break; /*0x1007c4ed*/
default:
result = -2; /*0x1007c4ee*/
break; /*0x1007c4ee*/
}
return result; /*0x1007c35a*/
}
