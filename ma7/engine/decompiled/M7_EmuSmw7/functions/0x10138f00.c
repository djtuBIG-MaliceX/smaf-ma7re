// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10138F00
// address: 0x10138f00
// end: 0x10138ff4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10138F00@<eax>(int a1@<ebx>, int a2@<edi>)
{
int v3; // ebp
int v4; // esi

if ( a1 == 0 || a2 == 0 ) /*0x10138f0a*/
return -2; /*0x10138fee*/
sub_100FDE70(); /*0x10138f10*/
sub_100DF850(); /*0x10138f19*/
if ( (sub_1021E9D0(a1: 18) & 0x80u) != 0 ) /*0x10138f2a*/
{
v3 = 0; /*0x10138f36*/
while ( 1 ) /*0x10138f44*/
{
sub_100DF850(); /*0x10138f44*/
sub_100DF850(); /*0x10138f50*/
sub_100FDE70(); /*0x10138f55*/
sub_101ADEC0(a1: 19, a2: a1, a3: a2); /*0x10138f5e*/
sub_100FDE40(); /*0x10138f63*/
sub_100DF850(); /*0x10138f6c*/
sub_100DF850(); /*0x10138f75*/
sub_100062D0(dwMilliseconds: 4u); /*0x10138f7c*/
v4 = sub_101ADF10(a1: 64, a2: 64); /*0x10138f8a*/
if ( v4 != 0 ) /*0x10138f91*/
goto LABEL_11; /*0x10138f91*/
if ( (sub_1021E9D0(a1: 20) & 0x10) == 0 ) /*0x10138f9f*/
{
v4 = 0; /*0x10138fdd*/
LABEL_10:
sub_100DF850(); /*0x10138fbe*/
sub_100DF850(); /*0x10138fcb*/
LABEL_11:
sub_100FDE40(); /*0x10138fd3*/
return v4; /*0x10138fdc*/
}
sub_100DF850(); /*0x10138fa5*/
if ( (unsigned __int8)sub_1021E9D0(a1: 18) != 0xF0 ) /*0x10138fb6*/
break; /*0x10138fb6*/
if ( (unsigned int)++v3 >= 0xA ) /*0x10138fbc*/
goto LABEL_10; /*0x10138fbc*/
}
sub_100FDE40(); /*0x10138fe4*/
return -1; /*0x10138fe9*/
}
else
{
sub_100FDE40(); /*0x10138f2c*/
return 0; /*0x10138f31*/
}
}
