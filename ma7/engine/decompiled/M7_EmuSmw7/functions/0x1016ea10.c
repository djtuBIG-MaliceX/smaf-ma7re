// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1016EA10
// address: 0x1016ea10
// end: 0x1016eaec
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1016EA10@<eax>(_BYTE *a1@<esi>, unsigned int a2)
{
_BYTE *v3; // edi
int v4; // edx
unsigned int v5; // ecx
int v6; // eax

if ( dword_10783160 != 1 ) /*0x1016ea1b*/
return -1; /*0x1016ea20*/
if ( a2 < 0x80 || a2 > 0x8F ) /*0x1016ea31*/
return -2; /*0x1016eae6*/
if ( *a1 > 2u ) /*0x1016ea3b*/
return -3; /*0x1016ea3b*/
if ( *a1 == 2 && dword_10783CDC == 0 ) /*0x1016ea46*/
return -5; /*0x1016ea4d*/
if ( sub_1016EC30() < 0 ) /*0x1016ea58*/
return -3; /*0x1016ea5a*/
v3 = a1 + 3; /*0x1016ea63*/
LABEL_12:
if ( sub_1016EC30() >= 0 && a1[v4 + 19] <= 0x7Fu ) /*0x1016ea77*/
{
v5 = (unsigned __int8)a1[v4 + 27]; /*0x1016ea79*/
if ( v5 <= 0x1F ) /*0x1016ea81*/
{
v6 = 0; /*0x1016ea83*/
while ( v5 != (unsigned __int8)byte_105831C0[v6] ) /*0x1016ea8e*/
{
if ( ++v6 >= 3 ) /*0x1016ea94*/
{
byte_10783D30[v4] = v5; /*0x1016ea96*/
v3 += 2; /*0x1016ea9d*/
if ( v4 + 1 < 8 ) /*0x1016eaa3*/
goto LABEL_12; /*0x1016eaa3*/
if ( sub_1016EC30() >= 0 && a1[37] <= 1u ) /*0x1016eab5*/
{
dword_10783B80[a2] = (int)a1; /*0x1016eabb*/
if ( a2 == (unsigned __int8)byte_10783DC0 ) /*0x1016eacb*/
sub_1016CF10(a1: a2 - 112); /*0x1016ead1*/
return 0; /*0x1016eadd*/
}
return -3; /*0x1016eab5*/
}
}
}
}
return -3; /*0x1016ea20*/
}
