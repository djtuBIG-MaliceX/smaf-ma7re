// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020D280
// address: 0x1020d280
// end: 0x1020d3f4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1020D280(_BYTE *a1, unsigned int a2)
{
int result; // eax
unsigned __int8 v3; // al

if ( dword_1078E448 != 1 ) /*0x1020d287*/
return -1; /*0x1020d28c*/
if ( a1 == nullptr || a2 == 0 ) /*0x1020d2a4*/
return -2; /*0x1020d3eb*/
if ( dword_1078E454 == 0 ) /*0x1020d2b0*/
return 0; /*0x1020d2b7*/
v3 = byte_1078E46D; /*0x1020d2b8*/
if ( byte_1078E46D != 0 && (unsigned __int8)byte_1078F108 <= (unsigned __int8)byte_1078E46D ) /*0x1020d2c9*/
{
if ( byte_1078F108 == byte_1078E46D ) /*0x1020d2cb*/
{
++byte_1078F108; /*0x1020d2da*/
if ( dword_1078F11C == 0 ) /*0x1020d2e0*/
dword_1078F11C = 1; /*0x1020d2e2*/
LABEL_12:
dword_1078F124 = dword_1078E458; /*0x1020d2ec*/
return sub_1020C2D0(a1: a2, a2: a1); /*0x1020d300*/
}
}
else
{
if ( dword_1078E45C <= (unsigned int)dword_1078E458 ) /*0x1020d30d*/
return 0; /*0x1020d30d*/
byte_1078F104 = 7; /*0x1020d311*/
byte_1078F106 = 7; /*0x1020d316*/
dword_1078E470 = 0; /*0x1020d320*/
byte_1078E46D = 0; /*0x1020d326*/
byte_1078E46C = 0; /*0x1020d32c*/
byte_1078E468 = 4; /*0x1020d332*/
byte_1078F0FA = 1; /*0x1020d339*/
byte_1078F0FB = 1; /*0x1020d340*/
byte_1078F0F8 = 0; /*0x1020d347*/
dword_1078F0FC = 0; /*0x1020d34d*/
byte_1078F105 = 0; /*0x1020d353*/
byte_1078F107 = 0; /*0x1020d359*/
dword_1078F100 = (int)&unk_1078E478; /*0x1020d35f*/
byte_1078F108 = 0; /*0x1020d364*/
dword_1078F10C = 0; /*0x1020d36a*/
dword_1078F110 = 0; /*0x1020d370*/
word_1078F114 = 0; /*0x1020d376*/
byte_1078F116 = 0; /*0x1020d37d*/
dword_1078F118 = 0; /*0x1020d383*/
dword_1078F120 = 0; /*0x1020d389*/
sub_1020C430(a1: (int)&unk_1078E478); /*0x1020d38f*/
sub_1020D1C0(); /*0x1020d394*/
v3 = byte_1078E46D; /*0x1020d399*/
}
if ( v3 == 0 || (unsigned __int8)byte_1078F108 >= v3 || (result = sub_1020C320(a1, a2)) == 0 ) /*0x1020d3b1*/
{
++byte_1078F108; /*0x1020d3c2*/
if ( dword_1078F11C == 0 ) /*0x1020d3c8*/
dword_1078F11C = 1; /*0x1020d3ca*/
goto LABEL_12; /*0x1020d3ca*/
}
return result; /*0x1020d28c*/
}
