// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10048090
// address: 0x10048090
// end: 0x100481b1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10048090@<eax>(int a1@<eax>, char *a2@<edx>, int a3@<ecx>, unsigned int a4@<edi>)
{
char v5; // bl
char v6; // dl
char v8; // dl
unsigned __int8 v9; // dl

if ( a4 >= 4 ) /*0x10048096*/
{
v5 = *a2; /*0x1004809d*/
if ( *a2 == 126 && a2[1] == 127 && a2[2] == 9 ) /*0x100480ae*/
{
v6 = a2[3]; /*0x100480b0*/
if ( (v6 == 1 || v6 == 3 || v6 == 2) && a4 == 4 ) /*0x100480c5*/
{
sub_10047540(a1, a2: a3, a3); /*0x100480c9*/
return 0; /*0x100480d2*/
}
}
if ( v5 == 127 && a2[1] == 127 && a2[2] == 4 && a4 == 6 ) /*0x100480e6*/
{
switch ( a2[3] ) /*0x100480ed*/
{
case 1: /*0x100480ed*/
*(_BYTE *)(a3 + 2825) = a2[5] & 0x7F; /*0x1004813c*/
sub_10116CE0(); /*0x10048142*/
return 0; /*0x1004814b*/
case 3: /*0x100480ed*/
*(_WORD *)(a3 + 2828) = (a2[6] & 0x7F) + ((a2[5] & 0x7F) << 7); /*0x10048125*/
sub_10116D40(); /*0x1004812c*/
return 0; /*0x10048135*/
case 4: /*0x100480ed*/
*(_BYTE *)(a3 + 2826) = a2[5] & 0x7F; /*0x100480fc*/
sub_1017E0A0(); /*0x10048102*/
return 0; /*0x1004810b*/
default:
goto LABEL_27; /*0x100480f5*/
}
}
if ( v5 == 67 && a2[1] == 121 && a2[2] == 6 && a2[3] == 127 && a4 == 6 ) /*0x10048166*/
{
v8 = a2[4]; /*0x10048168*/
if ( v8 != 0 ) /*0x1004816d*/
{
if ( v8 != 16 ) /*0x10048172*/
{
LABEL_27:
sub_1017D8A0(a1: a3, a2: a3); /*0x10048174*/
return 0; /*0x1004817f*/
}
v9 = a2[5]; /*0x10048180*/
if ( v9 <= 0xFu ) /*0x10048186*/
{
sub_1017D850(a1: v9); /*0x1004818e*/
return 0; /*0x1004819a*/
}
}
else
{
*(_BYTE *)(a3 + 2824) = a2[5] & 0x7F; /*0x100481a1*/
sub_10253700(); /*0x100481a7*/
}
}
}
return 0; /*0x100480d1*/
}
