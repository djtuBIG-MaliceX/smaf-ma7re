// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EEBC0
// address: 0x101eebc0
// end: 0x101eece1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101EEBC0@<eax>(int a1@<eax>, char *a2@<edx>, int a3@<ecx>, unsigned int a4@<edi>)
{
char v5; // bl
char v6; // dl
char v8; // dl
unsigned __int8 v9; // dl

if ( a4 >= 4 ) /*0x101eebc6*/
{
v5 = *a2; /*0x101eebcd*/
if ( *a2 == 126 && a2[1] == 127 && a2[2] == 9 ) /*0x101eebde*/
{
v6 = a2[3]; /*0x101eebe0*/
if ( (v6 == 1 || v6 == 3 || v6 == 2) && a4 == 4 ) /*0x101eebf5*/
{
sub_101EDF50(a1, a2: a3, a3); /*0x101eebf9*/
return 0; /*0x101eec02*/
}
}
if ( v5 == 127 && a2[1] == 127 && a2[2] == 4 && a4 == 6 ) /*0x101eec16*/
{
switch ( a2[3] ) /*0x101eec1d*/
{
case 1: /*0x101eec1d*/
*(_BYTE *)(a3 + 2953) = a2[5] & 0x7F; /*0x101eec6c*/
sub_101EDE30(result: a1, a2: a3); /*0x101eec72*/
return 0; /*0x101eec7b*/
case 3: /*0x101eec1d*/
*(_WORD *)(a3 + 2956) = (a2[6] & 0x7F) + ((a2[5] & 0x7F) << 7); /*0x101eec55*/
sub_101EDE90(result: a1, a2: a3); /*0x101eec5c*/
return 0; /*0x101eec65*/
case 4: /*0x101eec1d*/
*(_BYTE *)(a3 + 2954) = a2[5] & 0x7F; /*0x101eec2c*/
sub_101EDEF0(result: a1, a2: a3); /*0x101eec32*/
return 0; /*0x101eec3b*/
default:
goto LABEL_27; /*0x101eec25*/
}
}
if ( v5 == 67 && a2[1] == 121 && a2[2] == 6 && a2[3] == 127 && a4 == 6 ) /*0x101eec96*/
{
v8 = a2[4]; /*0x101eec98*/
if ( v8 != 0 ) /*0x101eec9d*/
{
if ( v8 != 16 ) /*0x101eeca2*/
{
LABEL_27:
sub_101ED130(result: a1, a2: a3); /*0x101eeca4*/
return 0; /*0x101eecaf*/
}
v9 = a2[5]; /*0x101eecb0*/
if ( v9 <= 0xFu ) /*0x101eecb6*/
{
sub_101ED0E0(result: a1, a2: a3, a3: v9); /*0x101eecbe*/
return 0; /*0x101eecca*/
}
}
else
{
*(_BYTE *)(a3 + 2952) = a2[5] & 0x7F; /*0x101eecd1*/
sub_101EDDD0(result: a1, a2: a3); /*0x101eecd7*/
}
}
}
return 0; /*0x101eec01*/
}
