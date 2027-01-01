// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017EC70
// address: 0x1017ec70
// end: 0x1017ed91
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1017EC70@<eax>(int a1@<eax>, char *a2@<edx>, int a3@<ecx>, unsigned int a4@<edi>)
{
char v5; // bl
char v6; // dl
char v8; // dl
unsigned __int8 v9; // dl

if ( a4 >= 4 ) /*0x1017ec76*/
{
v5 = *a2; /*0x1017ec7d*/
if ( *a2 == 126 && a2[1] == 127 && a2[2] == 9 ) /*0x1017ec8e*/
{
v6 = a2[3]; /*0x1017ec90*/
if ( (v6 == 1 || v6 == 3 || v6 == 2) && a4 == 4 ) /*0x1017eca5*/
{
sub_1017E100(a1, a2: a3, a3); /*0x1017eca9*/
return 0; /*0x1017ecb2*/
}
}
if ( v5 == 127 && a2[1] == 127 && a2[2] == 4 && a4 == 6 ) /*0x1017ecc6*/
{
switch ( a2[3] ) /*0x1017eccd*/
{
case 1: /*0x1017eccd*/
*(_BYTE *)(a3 + 2825) = a2[5] & 0x7F; /*0x1017ed1c*/
sub_10116CE0(result: a1, a2: a3); /*0x1017ed22*/
return 0; /*0x1017ed2b*/
case 3: /*0x1017eccd*/
*(_WORD *)(a3 + 2828) = (a2[6] & 0x7F) + ((a2[5] & 0x7F) << 7); /*0x1017ed05*/
sub_10116D40(result: a1, a2: a3); /*0x1017ed0c*/
return 0; /*0x1017ed15*/
case 4: /*0x1017eccd*/
*(_BYTE *)(a3 + 2826) = a2[5] & 0x7F; /*0x1017ecdc*/
sub_1017E0A0(result: a1, a2: a3); /*0x1017ece2*/
return 0; /*0x1017eceb*/
default:
goto LABEL_27; /*0x1017ecd5*/
}
}
if ( v5 == 67 && a2[1] == 121 && a2[2] == 6 && a2[3] == 127 && a4 == 6 ) /*0x1017ed46*/
{
v8 = a2[4]; /*0x1017ed48*/
if ( v8 != 0 ) /*0x1017ed4d*/
{
if ( v8 != 16 ) /*0x1017ed52*/
{
LABEL_27:
sub_1017D8A0(result: a1, a2: a3); /*0x1017ed54*/
return 0; /*0x1017ed5f*/
}
v9 = a2[5]; /*0x1017ed60*/
if ( v9 <= 0xFu ) /*0x1017ed66*/
{
sub_1017D850(result: a1, a2: a3, a3: v9); /*0x1017ed6e*/
return 0; /*0x1017ed7a*/
}
}
else
{
*(_BYTE *)(a3 + 2824) = a2[5] & 0x7F; /*0x1017ed81*/
sub_10253700(); /*0x1017ed87*/
}
}
}
return 0; /*0x1017ecb1*/
}
