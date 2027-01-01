// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10109F10
// address: 0x10109f10
// end: 0x10109fec
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10109F10@<eax>(_BYTE *a1@<esi>, unsigned int a2)
{
_BYTE *v3; // edi
int v4; // edx
unsigned int v5; // ecx
int v6; // eax

if ( dword_1077BB40 != 1 ) /*0x10109f1b*/
return -1; /*0x10109f20*/
if ( a2 < 0x80 || a2 > 0x8F ) /*0x10109f31*/
return -2; /*0x10109fe6*/
if ( *a1 > 2u ) /*0x10109f3b*/
return -3; /*0x10109f3b*/
if ( *a1 == 2 && dword_1077C668 == 0 ) /*0x10109f46*/
return -5; /*0x10109f4d*/
if ( sub_1016EC30() < 0 ) /*0x10109f58*/
return -3; /*0x10109f5a*/
v3 = a1 + 3; /*0x10109f63*/
LABEL_12:
if ( sub_1016EC30() >= 0 && a1[v4 + 19] <= 0x7Fu ) /*0x10109f77*/
{
v5 = (unsigned __int8)a1[v4 + 27]; /*0x10109f79*/
if ( v5 <= 0x1F ) /*0x10109f81*/
{
v6 = 0; /*0x10109f83*/
while ( v5 != (unsigned __int8)byte_104C9490[v6] ) /*0x10109f8e*/
{
if ( ++v6 >= 3 ) /*0x10109f94*/
{
byte_1077C6BC[v4] = v5; /*0x10109f96*/
v3 += 2; /*0x10109f9d*/
if ( v4 + 1 < 8 ) /*0x10109fa3*/
goto LABEL_12; /*0x10109fa3*/
if ( sub_1016EC30() >= 0 && a1[37] <= 1u ) /*0x10109fb5*/
{
dword_1077C50C[a2] = (int)a1; /*0x10109fbb*/
if ( a2 == (unsigned __int8)byte_1077C74C ) /*0x10109fcb*/
sub_101087C0(a1: a2 - 112); /*0x10109fd1*/
return 0; /*0x10109fdd*/
}
return -3; /*0x10109fb5*/
}
}
}
}
return -3; /*0x10109f20*/
}
