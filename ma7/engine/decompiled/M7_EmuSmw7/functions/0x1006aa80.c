// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006AA80
// address: 0x1006aa80
// end: 0x1006ab74
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1006AA80@<eax>(int a1@<ebx>, int a2@<edi>)
{
int v3; // ebp
int v4; // esi

if ( a1 == 0 || a2 == 0 ) /*0x1006aa8a*/
return -2; /*0x1006ab6e*/
sub_10024400(); /*0x1006aa90*/
sub_100DF850(a1: 17, a2: 14); /*0x1006aa99*/
if ( (sub_1021E9D0(a1: 18) & 0x80u) != 0 ) /*0x1006aaaa*/
{
v3 = 0; /*0x1006aab6*/
while ( 1 ) /*0x1006aac4*/
{
sub_100DF850(a1: 17, a2: 14); /*0x1006aac4*/
sub_100DF850(a1: 18, a2: 128); /*0x1006aad0*/
sub_10024400(); /*0x1006aad5*/
sub_101ADEC0(a1: 19, a2: a1, a3: a2); /*0x1006aade*/
sub_100243D0(); /*0x1006aae3*/
sub_100DF850(a1: 17, a2: 14); /*0x1006aaec*/
sub_100DF850(a1: 18, a2: 0); /*0x1006aaf5*/
sub_100062D0(dwMilliseconds: 4u); /*0x1006aafc*/
v4 = sub_101ADF10(a1: 64, a2: 64); /*0x1006ab0a*/
if ( v4 != 0 ) /*0x1006ab11*/
goto LABEL_11; /*0x1006ab11*/
if ( (sub_1021E9D0(a1: 20) & 0x10) == 0 ) /*0x1006ab1f*/
{
v4 = 0; /*0x1006ab5d*/
LABEL_10:
sub_100DF850(a1: 17, a2: 25); /*0x1006ab3e*/
sub_100DF850(a1: 18, a2: 0); /*0x1006ab4b*/
LABEL_11:
sub_100243D0(); /*0x1006ab53*/
return v4; /*0x1006ab5c*/
}
sub_100DF850(a1: 17, a2: 5); /*0x1006ab25*/
if ( (unsigned __int8)sub_1021E9D0(a1: 18) != 0xF0 ) /*0x1006ab36*/
break; /*0x1006ab36*/
if ( (unsigned int)++v3 >= 0xA ) /*0x1006ab3c*/
goto LABEL_10; /*0x1006ab3c*/
}
sub_100243D0(); /*0x1006ab64*/
return -1; /*0x1006ab69*/
}
else
{
sub_100243D0(); /*0x1006aaac*/
return 0; /*0x1006aab1*/
}
}
