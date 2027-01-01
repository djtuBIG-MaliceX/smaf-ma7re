// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101AFED0
// address: 0x101afed0
// end: 0x101b01ed
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101AFED0@<eax>(int a1@<eax>, unsigned int a2)
{
int v3; // esi
int v4; // esi

if ( a2 != 32 && (a2 <= 0x21 || a2 > 0x23) ) /*0x101afeea*/
return 0; /*0x101afef0*/
if ( *(_DWORD *)(a1 + 32) != 0 ) /*0x101afef7*/
{
sub_100E0E90(a1: 102, a2: 32); /*0x101b00d8*/
sub_10004240(a1: 0x87u); /*0x101b00e2*/
sub_10004220(); /*0x101b00ee*/
sub_10004240(a1: 0x96u); /*0x101b00f8*/
v4 = 1500; /*0x101b00ff*/
if ( (sub_10004230() & 8) == 0 ) /*0x101b010e*/
{
while ( v4 > 0 ) /*0x101b0118*/
{
v4 -= 10; /*0x101b011c*/
Sleep(dwMilliseconds: 0xAu); /*0x101b011f*/
sub_10004240(a1: 0x96u); /*0x101b0126*/
if ( (sub_10004230() & 8) != 0 ) /*0x101b0137*/
goto LABEL_15; /*0x101b0137*/
}
return -5; /*0x101b0118*/
}
LABEL_15:
sub_10004240(a1: 0x87u); /*0x101b0177*/
sub_10004220(); /*0x101b0192*/
sub_10004240(a1: 0x87u); /*0x101b019c*/
sub_10004220(); /*0x101b01a8*/
sub_10004240(a1: 0x87u); /*0x101b01b5*/
sub_10004220(); /*0x101b01be*/
sub_10004240(a1: 0x87u); /*0x101b01d2*/
sub_10004220(); /*0x101b01de*/
}
else
{
sub_10004240(a1: 0x87u); /*0x101affbe*/
sub_10004220(); /*0x101affca*/
sub_10004240(a1: 0x96u); /*0x101affd4*/
sub_10004230(); /*0x101affdb*/
sub_10004240(a1: 0x87u); /*0x101affeb*/
sub_10004220(); /*0x101afff7*/
sub_10004240(a1: 0x87u); /*0x101b0004*/
sub_10004220(); /*0x101b000d*/
sub_10004240(a1: 0x87u); /*0x101b0017*/
sub_10004220(); /*0x101b0020*/
sub_101484C0(a1: 102, a2: 32); /*0x101b0029*/
sub_10004240(a1: 0x87u); /*0x101b0033*/
sub_10004220(); /*0x101b003c*/
sub_10004240(a1: 0x96u); /*0x101b0046*/
if ( (sub_10004230() & 1) == 0 ) /*0x101b0057*/
{
sub_10004240(a1: 0x87u); /*0x101b0062*/
sub_10004220(); /*0x101b006e*/
sub_10004240(a1: 0x96u); /*0x101b0078*/
v3 = 1500; /*0x101b007f*/
if ( (sub_10004230() & 0x10) == 0 ) /*0x101b008e*/
{
while ( v3 > 0 ) /*0x101b00a2*/
{
v3 -= 10; /*0x101b00a6*/
Sleep(dwMilliseconds: 0xAu); /*0x101b00a9*/
sub_10004240(a1: 0x96u); /*0x101b00b0*/
if ( (sub_10004230() & 0x10) != 0 ) /*0x101b00c1*/
return 0; /*0x101b00c9*/
}
return -5; /*0x101b00d3*/
}
}
}
return 0; /*0x101afeec*/
}
