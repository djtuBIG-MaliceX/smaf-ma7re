// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002DF60
// address: 0x1002df60
// end: 0x1002e03c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1002DF60@<eax>(_BYTE *a1@<esi>, unsigned int a2)
{
_BYTE *v3; // edi
int v4; // edx
unsigned int v5; // ecx
int v6; // eax

if ( dword_1076A8D8 != 1 ) /*0x1002df6b*/
return -1; /*0x1002df70*/
if ( a2 < 0x80 || a2 > 0x8F ) /*0x1002df81*/
return -2; /*0x1002e036*/
if ( *a1 > 2u ) /*0x1002df8b*/
return -3; /*0x1002df8b*/
if ( *a1 == 2 && dword_1076B454 == 0 ) /*0x1002df96*/
return -5; /*0x1002df9d*/
if ( sub_1016EC30() < 0 ) /*0x1002dfa8*/
return -3; /*0x1002dfaa*/
v3 = a1 + 3; /*0x1002dfb3*/
LABEL_12:
if ( sub_1016EC30() >= 0 && a1[v4 + 19] <= 0x7Fu ) /*0x1002dfc7*/
{
v5 = (unsigned __int8)a1[v4 + 27]; /*0x1002dfc9*/
if ( v5 <= 0x1F ) /*0x1002dfd1*/
{
v6 = 0; /*0x1002dfd3*/
while ( v5 != (unsigned __int8)byte_1031B870[v6] ) /*0x1002dfde*/
{
if ( ++v6 >= 3 ) /*0x1002dfe4*/
{
byte_1076B4A8[v4] = v5; /*0x1002dfe6*/
v3 += 2; /*0x1002dfed*/
if ( v4 + 1 < 8 ) /*0x1002dff3*/
goto LABEL_12; /*0x1002dff3*/
if ( sub_1016EC30() >= 0 && a1[37] <= 1u ) /*0x1002e005*/
{
dword_1076B2F8[a2] = (int)a1; /*0x1002e00b*/
if ( a2 == (unsigned __int8)byte_1076B538 ) /*0x1002e01b*/
sub_1002C5B0(a1: a2 - 112); /*0x1002e021*/
return 0; /*0x1002e02d*/
}
return -3; /*0x1002e005*/
}
}
}
}
return -3; /*0x1002df70*/
}
