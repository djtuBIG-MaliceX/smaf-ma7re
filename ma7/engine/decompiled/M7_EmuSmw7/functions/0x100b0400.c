// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B0400
// address: 0x100b0400
// end: 0x100b0521
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100B0400@<eax>(int a1@<eax>, char *a2@<edx>, int a3@<ecx>, unsigned int a4@<edi>)
{
char v5; // bl
char v6; // dl
char v8; // dl
unsigned __int8 v9; // dl

if ( a4 >= 4 ) /*0x100b0406*/
{
v5 = *a2; /*0x100b040d*/
if ( *a2 == 126 && a2[1] == 127 && a2[2] == 9 ) /*0x100b041e*/
{
v6 = a2[3]; /*0x100b0420*/
if ( (v6 == 1 || v6 == 3 || v6 == 2) && a4 == 4 ) /*0x100b0435*/
{
sub_100AF8E0(a1, a2: a3, a3); /*0x100b0439*/
return 0; /*0x100b0442*/
}
}
if ( v5 == 127 && a2[1] == 127 && a2[2] == 4 && a4 == 6 ) /*0x100b0456*/
{
switch ( a2[3] ) /*0x100b045d*/
{
case 1: /*0x100b045d*/
*(_BYTE *)(a3 + 2825) = a2[5] & 0x7F; /*0x100b04ac*/
sub_10116CE0(); /*0x100b04b2*/
return 0; /*0x100b04bb*/
case 3: /*0x100b045d*/
*(_WORD *)(a3 + 2828) = (a2[6] & 0x7F) + ((a2[5] & 0x7F) << 7); /*0x100b0495*/
sub_10116D40(); /*0x100b049c*/
return 0; /*0x100b04a5*/
case 4: /*0x100b045d*/
*(_BYTE *)(a3 + 2826) = a2[5] & 0x7F; /*0x100b046c*/
sub_1017E0A0(); /*0x100b0472*/
return 0; /*0x100b047b*/
default:
goto LABEL_27; /*0x100b0465*/
}
}
if ( v5 == 67 && a2[1] == 121 && a2[2] == 6 && a2[3] == 127 && a4 == 6 ) /*0x100b04d6*/
{
v8 = a2[4]; /*0x100b04d8*/
if ( v8 != 0 ) /*0x100b04dd*/
{
if ( v8 != 16 ) /*0x100b04e2*/
{
LABEL_27:
sub_1017D8A0(a1: a3, a2: a3); /*0x100b04e4*/
return 0; /*0x100b04ef*/
}
v9 = a2[5]; /*0x100b04f0*/
if ( v9 <= 0xFu ) /*0x100b04f6*/
{
sub_1017D850(a1: v9); /*0x100b04fe*/
return 0; /*0x100b050a*/
}
}
else
{
*(_BYTE *)(a3 + 2824) = a2[5] & 0x7F; /*0x100b0511*/
sub_10253700(); /*0x100b0517*/
}
}
}
return 0; /*0x100b0441*/
}
