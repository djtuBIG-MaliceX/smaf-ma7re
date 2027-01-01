// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10254290
// address: 0x10254290
// end: 0x102543b1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10254290@<eax>(int a1@<eax>, char *a2@<edx>, int a3@<ecx>, unsigned int a4@<edi>)
{
char v5; // bl
char v6; // dl
char v8; // dl
unsigned __int8 v9; // dl

if ( a4 >= 4 ) /*0x10254296*/
{
v5 = *a2; /*0x1025429d*/
if ( *a2 == 126 && a2[1] == 127 && a2[2] == 9 ) /*0x102542ae*/
{
v6 = a2[3]; /*0x102542b0*/
if ( (v6 == 1 || v6 == 3 || v6 == 2) && a4 == 4 ) /*0x102542c5*/
{
sub_10253760(a1, a2: a3, a3); /*0x102542c9*/
return 0; /*0x102542d2*/
}
}
if ( v5 == 127 && a2[1] == 127 && a2[2] == 4 && a4 == 6 ) /*0x102542e6*/
{
switch ( a2[3] ) /*0x102542ed*/
{
case 1: /*0x102542ed*/
*(_BYTE *)(a3 + 2825) = a2[5] & 0x7F; /*0x1025433c*/
sub_10116CE0(result: a1, a2: a3); /*0x10254342*/
return 0; /*0x1025434b*/
case 3: /*0x102542ed*/
*(_WORD *)(a3 + 2828) = (a2[6] & 0x7F) + ((a2[5] & 0x7F) << 7); /*0x10254325*/
sub_10116D40(result: a1, a2: a3); /*0x1025432c*/
return 0; /*0x10254335*/
case 4: /*0x102542ed*/
*(_BYTE *)(a3 + 2826) = a2[5] & 0x7F; /*0x102542fc*/
sub_1017E0A0(result: a1, a2: a3); /*0x10254302*/
return 0; /*0x1025430b*/
default:
goto LABEL_27; /*0x102542f5*/
}
}
if ( v5 == 67 && a2[1] == 121 && a2[2] == 6 && a2[3] == 127 && a4 == 6 ) /*0x10254366*/
{
v8 = a2[4]; /*0x10254368*/
if ( v8 != 0 ) /*0x1025436d*/
{
if ( v8 != 16 ) /*0x10254372*/
{
LABEL_27:
sub_1017D8A0(result: a1, a2: a3); /*0x10254374*/
return 0; /*0x1025437f*/
}
v9 = a2[5]; /*0x10254380*/
if ( v9 <= 0xFu ) /*0x10254386*/
{
sub_1017D850(result: a1, a2: a3, a3: v9); /*0x1025438e*/
return 0; /*0x1025439a*/
}
}
else
{
*(_BYTE *)(a3 + 2824) = a2[5] & 0x7F; /*0x102543a1*/
sub_10253700(result: a1, a2: a3); /*0x102543a7*/
}
}
}
return 0; /*0x102542d1*/
}
