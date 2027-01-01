// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012BD40
// address: 0x1012bd40
// end: 0x1012be18
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1012BD40@<eax>(int a1@<ebx>, unsigned int a2)
{
char *v3; // edi
int v4; // eax
unsigned int v5; // esi
int v6; // eax
int v7; // ecx
int v8; // eax
bool v9; // zf

if ( (unsigned __int8)byte_1077D49C >= (unsigned __int8)byte_1077C98C ) /*0x1012bd4b*/
return 0; /*0x1012bd4f*/
v3 = (char *)&unk_1077C994 + 28 * (unsigned __int8)byte_1077D49C++; /*0x1012bd57*/
if ( v3 != nullptr && *(_DWORD *)v3 == 4 ) /*0x1012bd71*/
{
if ( a2 < 6 ) /*0x1012bd7c*/
return -3; /*0x1012bd84*/
v4 = *((_DWORD *)v3 + 2); /*0x1012bd85*/
if ( v4 != 0 ) /*0x1012bd8b*/
{
v5 = v4 - dword_1077D4A8; /*0x1012bd96*/
dword_1077D4AC += dword_1077D4A8 - v4; /*0x1012bd9a*/
dword_1077D4A8 = *((_DWORD *)v3 + 2); /*0x1012bda3*/
if ( dword_1077D4B0 > v5 ) /*0x1012bdaf*/
{
dword_1077D4B0 -= v5; /*0x1012bdb3*/
goto LABEL_12; /*0x1012bdb8*/
}
}
else
{
v5 = dword_1077D4AC; /*0x1012bdba*/
dword_1077D4AC = 0; /*0x1012bdc0*/
}
dword_1077D4B0 = 0; /*0x1012bdc6*/
LABEL_12:
sub_1012AD00(a1: v5); /*0x1012bdcc*/
v6 = sub_102026D0(); /*0x1012bdd3*/
*(_BYTE *)(v6 + a1) = -80; /*0x1012bdd8*/
*(_BYTE *)(++v6 + a1) = 20; /*0x1012bddd*/
v7 = (unsigned __int8)v3[5]; /*0x1012bde1*/
v8 = v6 + 1; /*0x1012bde5*/
if ( v3[5] != 0 ) /*0x1012bdea*/
{
if ( (unsigned __int8)v3[5] <= 5u ) /*0x1012bdef*/
goto LABEL_17; /*0x1012bdef*/
}
else
{
v9 = v7 == 5; /*0x1012bdf3*/
LOBYTE(v7) = 1; /*0x1012bdf6*/
if ( (unsigned __int8)v3[5] < 5u || v9 ) /*0x1012bdfb*/
{
LABEL_17:
*(_BYTE *)(v8 + a1) = byte_104D3CF0[2 * (unsigned __int8)(v7 - 1)]; /*0x1012be02*/
return v8 + 1; /*0x1012be13*/
}
}
LOBYTE(v7) = 5; /*0x1012bdfd*/
goto LABEL_17; /*0x1012bdfd*/
}
return 0; /*0x1012bd4f*/
}
