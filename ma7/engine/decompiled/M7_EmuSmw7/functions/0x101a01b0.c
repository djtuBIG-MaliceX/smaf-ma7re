// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A01B0
// address: 0x101a01b0
// end: 0x101a02a4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101A01B0@<eax>(int a1@<ebx>, int a2@<edi>)
{
int v3; // ebp
int v4; // esi

if ( a1 == 0 || a2 == 0 ) /*0x101a01ba*/
return -2; /*0x101a029e*/
sub_10165050(); /*0x101a01c0*/
sub_100DF850(); /*0x101a01c9*/
if ( (sub_1021E9D0(a1: 18) & 0x80u) != 0 ) /*0x101a01da*/
{
v3 = 0; /*0x101a01e6*/
while ( 1 ) /*0x101a01f4*/
{
sub_100DF850(); /*0x101a01f4*/
sub_100DF850(); /*0x101a0200*/
sub_10165050(); /*0x101a0205*/
sub_101ADEC0(a1: 19, a2: a1, a3: a2); /*0x101a020e*/
sub_10165020(); /*0x101a0213*/
sub_100DF850(); /*0x101a021c*/
sub_100DF850(); /*0x101a0225*/
sub_100062D0(dwMilliseconds: 4u); /*0x101a022c*/
v4 = sub_101ADF10(a1: 64, a2: 64); /*0x101a023a*/
if ( v4 != 0 ) /*0x101a0241*/
goto LABEL_11; /*0x101a0241*/
if ( (sub_1021E9D0(a1: 20) & 0x10) == 0 ) /*0x101a024f*/
{
v4 = 0; /*0x101a028d*/
LABEL_10:
sub_100DF850(); /*0x101a026e*/
sub_100DF850(); /*0x101a027b*/
LABEL_11:
sub_10165020(); /*0x101a0283*/
return v4; /*0x101a028c*/
}
sub_100DF850(); /*0x101a0255*/
if ( (unsigned __int8)sub_1021E9D0(a1: 18) != 0xF0 ) /*0x101a0266*/
break; /*0x101a0266*/
if ( (unsigned int)++v3 >= 0xA ) /*0x101a026c*/
goto LABEL_10; /*0x101a026c*/
}
sub_10165020(); /*0x101a0294*/
return -1; /*0x101a0299*/
}
else
{
sub_10165020(); /*0x101a01dc*/
return 0; /*0x101a01e1*/
}
}
