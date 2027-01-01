// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10192F10
// address: 0x10192f10
// end: 0x10192fe8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10192F10@<eax>(int a1@<ebx>, unsigned int a2)
{
char *v3; // edi
int v4; // eax
unsigned int v5; // esi
int v6; // eax
int v7; // ecx
int v8; // eax
bool v9; // zf

if ( (unsigned __int8)byte_10785774 >= (unsigned __int8)byte_10784C64 ) /*0x10192f1b*/
return 0; /*0x10192f1f*/
v3 = (char *)&unk_10784C6C + 28 * (unsigned __int8)byte_10785774++; /*0x10192f27*/
if ( v3 != nullptr && *(_DWORD *)v3 == 4 ) /*0x10192f41*/
{
if ( a2 < 6 ) /*0x10192f4c*/
return -3; /*0x10192f54*/
v4 = *((_DWORD *)v3 + 2); /*0x10192f55*/
if ( v4 != 0 ) /*0x10192f5b*/
{
v5 = v4 - dword_10785780; /*0x10192f66*/
dword_10785784 += dword_10785780 - v4; /*0x10192f6a*/
dword_10785780 = *((_DWORD *)v3 + 2); /*0x10192f73*/
if ( dword_10785788 > v5 ) /*0x10192f7f*/
{
dword_10785788 -= v5; /*0x10192f83*/
goto LABEL_12; /*0x10192f88*/
}
}
else
{
v5 = dword_10785784; /*0x10192f8a*/
dword_10785784 = 0; /*0x10192f90*/
}
dword_10785788 = 0; /*0x10192f96*/
LABEL_12:
sub_10191EF0(a1: v5); /*0x10192f9c*/
v6 = sub_102026D0(); /*0x10192fa3*/
*(_BYTE *)(v6 + a1) = -80; /*0x10192fa8*/
*(_BYTE *)(++v6 + a1) = 20; /*0x10192fad*/
v7 = (unsigned __int8)v3[5]; /*0x10192fb1*/
v8 = v6 + 1; /*0x10192fb5*/
if ( v3[5] != 0 ) /*0x10192fba*/
{
if ( (unsigned __int8)v3[5] <= 5u ) /*0x10192fbf*/
goto LABEL_17; /*0x10192fbf*/
}
else
{
v9 = v7 == 5; /*0x10192fc3*/
LOBYTE(v7) = 1; /*0x10192fc6*/
if ( (unsigned __int8)v3[5] < 5u || v9 ) /*0x10192fcb*/
{
LABEL_17:
*(_BYTE *)(v8 + a1) = byte_105A08B8[2 * (unsigned __int8)(v7 - 1)]; /*0x10192fd2*/
return v8 + 1; /*0x10192fe3*/
}
}
LOBYTE(v7) = 5; /*0x10192fcd*/
goto LABEL_17; /*0x10192fcd*/
}
return 0; /*0x10192f1f*/
}
