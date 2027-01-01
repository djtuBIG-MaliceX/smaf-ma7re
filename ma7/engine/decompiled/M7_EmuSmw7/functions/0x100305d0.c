// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100305D0
// address: 0x100305d0
// end: 0x100306ac
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100305D0@<eax>(_BYTE *a1@<esi>, unsigned int a2)
{
_BYTE *v3; // edi
int v4; // edx
unsigned int v5; // ecx
int v6; // eax

if ( dword_1076B590 != 1 ) /*0x100305db*/
return -1; /*0x100305e0*/
if ( a2 < 0x80 || a2 > 0x8F ) /*0x100305f1*/
return -2; /*0x100306a6*/
if ( *a1 > 2u ) /*0x100305fb*/
return -3; /*0x100305fb*/
if ( *a1 == 2 && dword_1076C0B8 == 0 ) /*0x10030606*/
return -5; /*0x1003060d*/
if ( sub_1016EC30() < 0 ) /*0x10030618*/
return -3; /*0x1003061a*/
v3 = a1 + 3; /*0x10030623*/
LABEL_12:
if ( sub_1016EC30() >= 0 && a1[v4 + 19] <= 0x7Fu ) /*0x10030637*/
{
v5 = (unsigned __int8)a1[v4 + 27]; /*0x10030639*/
if ( v5 <= 0x1F ) /*0x10030641*/
{
v6 = 0; /*0x10030643*/
while ( v5 != (unsigned __int8)byte_1032E708[v6] ) /*0x1003064e*/
{
if ( ++v6 >= 3 ) /*0x10030654*/
{
byte_1076C10C[v4] = v5; /*0x10030656*/
v3 += 2; /*0x1003065d*/
if ( v4 + 1 < 8 ) /*0x10030663*/
goto LABEL_12; /*0x10030663*/
if ( sub_1016EC30() >= 0 && a1[37] <= 1u ) /*0x10030675*/
{
dword_1076BF5C[a2] = (int)a1; /*0x1003067b*/
if ( a2 == (unsigned __int8)byte_1076C19C ) /*0x1003068b*/
sub_1002ED30(a1: a2 - 112); /*0x10030691*/
return 0; /*0x1003069d*/
}
return -3; /*0x10030675*/
}
}
}
}
return -3; /*0x100305e0*/
}
