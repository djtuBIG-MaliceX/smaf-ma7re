// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10220A20
// address: 0x10220a20
// end: 0x10220d3d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10220A20@<eax>(int a1@<eax>, unsigned int a2)
{
int v3; // esi
int v4; // esi

if ( a2 != 32 && (a2 <= 0x21 || a2 > 0x23) ) /*0x10220a3a*/
return 0; /*0x10220a40*/
if ( *(_DWORD *)(a1 + 32) != 0 ) /*0x10220a47*/
{
sub_100E0E90(a1: 102, a2: 32); /*0x10220c28*/
sub_10004240(a1: 0x87u); /*0x10220c32*/
sub_10004220(); /*0x10220c3e*/
sub_10004240(a1: 0x96u); /*0x10220c48*/
v4 = 1500; /*0x10220c4f*/
if ( (sub_10004230() & 8) == 0 ) /*0x10220c5e*/
{
while ( v4 > 0 ) /*0x10220c68*/
{
v4 -= 10; /*0x10220c6c*/
Sleep(dwMilliseconds: 0xAu); /*0x10220c6f*/
sub_10004240(a1: 0x96u); /*0x10220c76*/
if ( (sub_10004230() & 8) != 0 ) /*0x10220c87*/
goto LABEL_15; /*0x10220c87*/
}
return -5; /*0x10220c68*/
}
LABEL_15:
sub_10004240(a1: 0x87u); /*0x10220cc7*/
sub_10004220(); /*0x10220ce2*/
sub_10004240(a1: 0x87u); /*0x10220cec*/
sub_10004220(); /*0x10220cf8*/
sub_10004240(a1: 0x87u); /*0x10220d05*/
sub_10004220(); /*0x10220d0e*/
sub_10004240(a1: 0x87u); /*0x10220d22*/
sub_10004220(); /*0x10220d2e*/
}
else
{
sub_10004240(a1: 0x87u); /*0x10220b0e*/
sub_10004220(); /*0x10220b1a*/
sub_10004240(a1: 0x96u); /*0x10220b24*/
sub_10004230(); /*0x10220b2b*/
sub_10004240(a1: 0x87u); /*0x10220b3b*/
sub_10004220(); /*0x10220b47*/
sub_10004240(a1: 0x87u); /*0x10220b54*/
sub_10004220(); /*0x10220b5d*/
sub_10004240(a1: 0x87u); /*0x10220b67*/
sub_10004220(); /*0x10220b70*/
sub_101484C0(a1: 102, a2: 32); /*0x10220b79*/
sub_10004240(a1: 0x87u); /*0x10220b83*/
sub_10004220(); /*0x10220b8c*/
sub_10004240(a1: 0x96u); /*0x10220b96*/
if ( (sub_10004230() & 1) == 0 ) /*0x10220ba7*/
{
sub_10004240(a1: 0x87u); /*0x10220bb2*/
sub_10004220(); /*0x10220bbe*/
sub_10004240(a1: 0x96u); /*0x10220bc8*/
v3 = 1500; /*0x10220bcf*/
if ( (sub_10004230() & 0x10) == 0 ) /*0x10220bde*/
{
while ( v3 > 0 ) /*0x10220bf2*/
{
v3 -= 10; /*0x10220bf6*/
Sleep(dwMilliseconds: 0xAu); /*0x10220bf9*/
sub_10004240(a1: 0x96u); /*0x10220c00*/
if ( (sub_10004230() & 0x10) != 0 ) /*0x10220c11*/
return 0; /*0x10220c19*/
}
return -5; /*0x10220c23*/
}
}
}
return 0; /*0x10220a3c*/
}
