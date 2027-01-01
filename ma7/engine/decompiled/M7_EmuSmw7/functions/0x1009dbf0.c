// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009DBF0
// address: 0x1009dbf0
// end: 0x1009dccc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1009DBF0@<eax>(_BYTE *a1@<esi>, unsigned int a2)
{
_BYTE *v3; // edi
int v4; // edx
unsigned int v5; // ecx
int v6; // eax

if ( dword_10771F48 != 1 ) /*0x1009dbfb*/
return -1; /*0x1009dc00*/
if ( a2 < 0x80 || a2 > 0x8F ) /*0x1009dc11*/
return -2; /*0x1009dcc6*/
if ( *a1 > 2u ) /*0x1009dc1b*/
return -3; /*0x1009dc1b*/
if ( *a1 == 2 && dword_10772A74 == 0 ) /*0x1009dc26*/
return -5; /*0x1009dc2d*/
if ( sub_1023F4B0() < 0 ) /*0x1009dc38*/
return -3; /*0x1009dc3a*/
v3 = a1 + 3; /*0x1009dc43*/
LABEL_12:
if ( sub_1023F4B0() >= 0 && a1[v4 + 19] <= 0x7Fu ) /*0x1009dc57*/
{
v5 = (unsigned __int8)a1[v4 + 27]; /*0x1009dc59*/
if ( v5 <= 0x1F ) /*0x1009dc61*/
{
v6 = 0; /*0x1009dc63*/
while ( v5 != (unsigned __int8)byte_103A4660[v6] ) /*0x1009dc6e*/
{
if ( ++v6 >= 3 ) /*0x1009dc74*/
{
byte_10772AC8[v4] = v5; /*0x1009dc76*/
v3 += 2; /*0x1009dc7d*/
if ( v4 + 1 < 8 ) /*0x1009dc83*/
goto LABEL_12; /*0x1009dc83*/
if ( sub_1023F4B0() >= 0 && a1[37] <= 1u ) /*0x1009dc95*/
{
dword_10772918[a2] = (int)a1; /*0x1009dc9b*/
if ( a2 == (unsigned __int8)byte_10772B58 ) /*0x1009dcab*/
sub_1009C380(a1: a2 - 112); /*0x1009dcb1*/
return 0; /*0x1009dcbd*/
}
return -3; /*0x1009dc95*/
}
}
}
}
return -3; /*0x1009dc00*/
}
