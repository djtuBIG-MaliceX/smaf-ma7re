// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D18D0
// address: 0x100d18d0
// end: 0x100d19c4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100D18D0@<eax>(int a1@<ebx>, int a2@<edi>)
{
int v3; // ebp
int v4; // esi

if ( a1 == 0 || a2 == 0 ) /*0x100d18da*/
return -2; /*0x100d19be*/
sub_10096BD0(); /*0x100d18e0*/
sub_100DF850(a1: 17, a2: 14); /*0x100d18e9*/
if ( (sub_1021E9D0(a1: 18) & 0x80u) != 0 ) /*0x100d18fa*/
{
v3 = 0; /*0x100d1906*/
while ( 1 ) /*0x100d1914*/
{
sub_100DF850(a1: 17, a2: 14); /*0x100d1914*/
sub_100DF850(a1: 18, a2: 128); /*0x100d1920*/
sub_10096BD0(); /*0x100d1925*/
sub_101ADEC0(a1: 19, a2: a1, a3: a2); /*0x100d192e*/
sub_10096BA0(); /*0x100d1933*/
sub_100DF850(a1: 17, a2: 14); /*0x100d193c*/
sub_100DF850(a1: 18, a2: 0); /*0x100d1945*/
sub_100062D0(dwMilliseconds: 4u); /*0x100d194c*/
v4 = sub_101ADF10(a1: 64, a2: 64); /*0x100d195a*/
if ( v4 != 0 ) /*0x100d1961*/
goto LABEL_11; /*0x100d1961*/
if ( (sub_1021E9D0(a1: 20) & 0x10) == 0 ) /*0x100d196f*/
{
v4 = 0; /*0x100d19ad*/
LABEL_10:
sub_100DF850(a1: 17, a2: 25); /*0x100d198e*/
sub_100DF850(a1: 18, a2: 0); /*0x100d199b*/
LABEL_11:
sub_10096BA0(); /*0x100d19a3*/
return v4; /*0x100d19ac*/
}
sub_100DF850(a1: 17, a2: 5); /*0x100d1975*/
if ( (unsigned __int8)sub_1021E9D0(a1: 18) != 0xF0 ) /*0x100d1986*/
break; /*0x100d1986*/
if ( (unsigned int)++v3 >= 0xA ) /*0x100d198c*/
goto LABEL_10; /*0x100d198c*/
}
sub_10096BA0(); /*0x100d19b4*/
return -1; /*0x100d19b9*/
}
else
{
sub_10096BA0(); /*0x100d18fc*/
return 0; /*0x100d1901*/
}
}
