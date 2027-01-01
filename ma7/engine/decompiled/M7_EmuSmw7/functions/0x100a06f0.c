// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A06F0
// address: 0x100a06f0
// end: 0x100a07cc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A06F0@<eax>(_BYTE *a1@<esi>, unsigned int a2)
{
_BYTE *v3; // edi
int v4; // edx
unsigned int v5; // ecx
int v6; // eax

if ( dword_10772BB0 != 1 ) /*0x100a06fb*/
return -1; /*0x100a0700*/
if ( a2 < 0x80 || a2 > 0x8F ) /*0x100a0711*/
return -2; /*0x100a07c6*/
if ( *a1 > 2u ) /*0x100a071b*/
return -3; /*0x100a071b*/
if ( *a1 == 2 && dword_1077372C == 0 ) /*0x100a0726*/
return -5; /*0x100a072d*/
if ( sub_1016EC30() < 0 ) /*0x100a0738*/
return -3; /*0x100a073a*/
v3 = a1 + 3; /*0x100a0743*/
LABEL_12:
if ( sub_1016EC30() >= 0 && a1[v4 + 19] <= 0x7Fu ) /*0x100a0757*/
{
v5 = (unsigned __int8)a1[v4 + 27]; /*0x100a0759*/
if ( v5 <= 0x1F ) /*0x100a0761*/
{
v6 = 0; /*0x100a0763*/
while ( v5 != (unsigned __int8)byte_103E9A30[v6] ) /*0x100a076e*/
{
if ( ++v6 >= 3 ) /*0x100a0774*/
{
byte_10773780[v4] = v5; /*0x100a0776*/
v3 += 2; /*0x100a077d*/
if ( v4 + 1 < 8 ) /*0x100a0783*/
goto LABEL_12; /*0x100a0783*/
if ( sub_1016EC30() >= 0 && a1[37] <= 1u ) /*0x100a0795*/
{
dword_107735D0[a2] = (int)a1; /*0x100a079b*/
if ( a2 == (unsigned __int8)byte_10773810 ) /*0x100a07ab*/
sub_1009ED40(a1: a2 - 112); /*0x100a07b1*/
return 0; /*0x100a07bd*/
}
return -3; /*0x100a0795*/
}
}
}
}
return -3; /*0x100a0700*/
}
