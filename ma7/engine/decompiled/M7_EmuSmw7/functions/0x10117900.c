// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10117900
// address: 0x10117900
// end: 0x10117a21
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10117900@<eax>(int a1@<eax>, char *a2@<edx>, int a3@<ecx>, unsigned int a4@<edi>)
{
char v5; // bl
char v6; // dl
char v8; // dl
unsigned __int8 v9; // dl

if ( a4 >= 4 ) /*0x10117906*/
{
v5 = *a2; /*0x1011790d*/
if ( *a2 == 126 && a2[1] == 127 && a2[2] == 9 ) /*0x1011791e*/
{
v6 = a2[3]; /*0x10117920*/
if ( (v6 == 1 || v6 == 3 || v6 == 2) && a4 == 4 ) /*0x10117935*/
{
sub_10116DA0(a1, a2: a3, a3); /*0x10117939*/
return 0; /*0x10117942*/
}
}
if ( v5 == 127 && a2[1] == 127 && a2[2] == 4 && a4 == 6 ) /*0x10117956*/
{
switch ( a2[3] ) /*0x1011795d*/
{
case 1: /*0x1011795d*/
*(_BYTE *)(a3 + 2825) = a2[5] & 0x7F; /*0x101179ac*/
sub_10116CE0(result: a1, a2: a3); /*0x101179b2*/
return 0; /*0x101179bb*/
case 3: /*0x1011795d*/
*(_WORD *)(a3 + 2828) = (a2[6] & 0x7F) + ((a2[5] & 0x7F) << 7); /*0x10117995*/
sub_10116D40(result: a1, a2: a3); /*0x1011799c*/
return 0; /*0x101179a5*/
case 4: /*0x1011795d*/
*(_BYTE *)(a3 + 2826) = a2[5] & 0x7F; /*0x1011796c*/
sub_1017E0A0(); /*0x10117972*/
return 0; /*0x1011797b*/
default:
goto LABEL_27; /*0x10117965*/
}
}
if ( v5 == 67 && a2[1] == 121 && a2[2] == 6 && a2[3] == 127 && a4 == 6 ) /*0x101179d6*/
{
v8 = a2[4]; /*0x101179d8*/
if ( v8 != 0 ) /*0x101179dd*/
{
if ( v8 != 16 ) /*0x101179e2*/
{
LABEL_27:
sub_1017D8A0(a1: a3, a2: a3); /*0x101179e4*/
return 0; /*0x101179ef*/
}
v9 = a2[5]; /*0x101179f0*/
if ( v9 <= 0xFu ) /*0x101179f6*/
{
sub_1017D850(a1: v9); /*0x101179fe*/
return 0; /*0x10117a0a*/
}
}
else
{
*(_BYTE *)(a3 + 2824) = a2[5] & 0x7F; /*0x10117a11*/
sub_10253700(); /*0x10117a17*/
}
}
}
return 0; /*0x10117941*/
}
