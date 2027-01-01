// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012BE20
// address: 0x1012be20
// end: 0x1012bf22
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1012BE20@<eax>(int a1@<ebx>, unsigned int a2)
{
char *v3; // edi
int v4; // eax
unsigned int v5; // esi
int v6; // eax
unsigned __int8 v7; // cl
int v8; // eax
bool v9; // cc

if ( (unsigned __int8)byte_1077D49C >= (unsigned __int8)byte_1077C98C ) /*0x1012be2b*/
return 0; /*0x1012be2f*/
v3 = (char *)&unk_1077C994 + 28 * (unsigned __int8)byte_1077D49C++; /*0x1012be37*/
if ( v3 != nullptr && *(_DWORD *)v3 == 5 ) /*0x1012be4f*/
{
if ( a2 < 5 ) /*0x1012be5a*/
return -3; /*0x1012be62*/
v4 = *((_DWORD *)v3 + 2); /*0x1012be63*/
if ( v4 != 0 ) /*0x1012be69*/
{
v5 = v4 - dword_1077D4A8; /*0x1012be74*/
dword_1077D4AC += dword_1077D4A8 - v4; /*0x1012be78*/
dword_1077D4A8 = *((_DWORD *)v3 + 2); /*0x1012be81*/
if ( dword_1077D4B0 > v5 ) /*0x1012be8d*/
{
dword_1077D4B0 -= v5; /*0x1012be91*/
goto LABEL_12; /*0x1012be96*/
}
}
else
{
v5 = dword_1077D4AC; /*0x1012be98*/
dword_1077D4AC = 0; /*0x1012be9e*/
}
dword_1077D4B0 = 0; /*0x1012bea8*/
LABEL_12:
sub_1012AD00(a1: v5); /*0x1012beb2*/
v6 = sub_102026D0(); /*0x1012beb9*/
*(_BYTE *)(v6 + a1) = -64; /*0x1012bebe*/
v7 = v3[5]; /*0x1012bec2*/
v8 = v6 + 1; /*0x1012bec5*/
if ( v7 < 0x80u ) /*0x1012becd*/
{
if ( v7 > 0x63u ) /*0x1012bed6*/
{
*(_BYTE *)(v8 + a1) = 99; /*0x1012bedd*/
return v8 + 1; /*0x1012bee2*/
}
goto LABEL_20; /*0x1012bed6*/
}
if ( v7 < 0x80u ) /*0x1012bef6*/
{
v9 = v7 <= 0xE3u; /*0x1012bf06*/
v7 = 0x80; /*0x1012bf0c*/
if ( v9 ) /*0x1012bf11*/
{
LABEL_20:
*(_BYTE *)(v8 + a1) = v7; /*0x1012bf18*/
return v8 + 1; /*0x1012bf1d*/
}
}
else if ( v7 <= 0xE3u ) /*0x1012befe*/
{
*(_BYTE *)(v8 + a1) = v7; /*0x1012bf00*/
return v8 + 1; /*0x1012bf05*/
}
v7 = 0xE3u; /*0x1012bf13*/
goto LABEL_20; /*0x1012bf13*/
}
return 0; /*0x1012be2f*/
}
