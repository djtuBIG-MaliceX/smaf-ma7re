// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10210A10
// address: 0x10210a10
// end: 0x10210b04
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10210A10@<eax>(int a1@<ebx>, unsigned int a2@<edi>)
{
int v3; // ebp
int v4; // esi

if ( a1 == 0 || a2 == 0 ) /*0x10210a1a*/
return -2; /*0x10210afe*/
sub_101CC7A0(); /*0x10210a20*/
sub_100DF850(); /*0x10210a29*/
if ( (sub_1021E9D0(a1: 18) & 0x80u) != 0 ) /*0x10210a3a*/
{
v3 = 0; /*0x10210a46*/
while ( 1 ) /*0x10210a54*/
{
sub_100DF850(); /*0x10210a54*/
sub_100DF850(); /*0x10210a60*/
sub_101CC7A0(); /*0x10210a65*/
sub_101ADEC0(a1: 19, a2: a1, a3: a2); /*0x10210a6e*/
sub_101CC770(); /*0x10210a73*/
sub_100DF850(); /*0x10210a7c*/
sub_100DF850(); /*0x10210a85*/
sub_100062D0(dwMilliseconds: 4u); /*0x10210a8c*/
v4 = sub_101ADF10(a1: 64, a2: 64); /*0x10210a9a*/
if ( v4 != 0 ) /*0x10210aa1*/
goto LABEL_11; /*0x10210aa1*/
if ( (sub_1021E9D0(a1: 20) & 0x10) == 0 ) /*0x10210aaf*/
{
v4 = 0; /*0x10210aed*/
LABEL_10:
sub_100DF850(); /*0x10210ace*/
sub_100DF850(); /*0x10210adb*/
LABEL_11:
sub_101CC770(); /*0x10210ae3*/
return v4; /*0x10210aec*/
}
sub_100DF850(); /*0x10210ab5*/
if ( (unsigned __int8)sub_1021E9D0(a1: 18) != 0xF0 ) /*0x10210ac6*/
break; /*0x10210ac6*/
if ( (unsigned int)++v3 >= 0xA ) /*0x10210acc*/
goto LABEL_10; /*0x10210acc*/
}
sub_101CC770(); /*0x10210af4*/
return -1; /*0x10210af9*/
}
else
{
sub_101CC770(); /*0x10210a3c*/
return 0; /*0x10210a41*/
}
}
