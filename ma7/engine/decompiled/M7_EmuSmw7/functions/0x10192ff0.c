// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10192FF0
// address: 0x10192ff0
// end: 0x101930f2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10192FF0@<eax>(int a1@<ebx>, unsigned int a2)
{
char *v3; // edi
int v4; // eax
unsigned int v5; // esi
int v6; // eax
unsigned __int8 v7; // cl
int v8; // eax
bool v9; // cc

if ( (unsigned __int8)byte_10785774 >= (unsigned __int8)byte_10784C64 ) /*0x10192ffb*/
return 0; /*0x10192fff*/
v3 = (char *)&unk_10784C6C + 28 * (unsigned __int8)byte_10785774++; /*0x10193007*/
if ( v3 != nullptr && *(_DWORD *)v3 == 5 ) /*0x1019301f*/
{
if ( a2 < 5 ) /*0x1019302a*/
return -3; /*0x10193032*/
v4 = *((_DWORD *)v3 + 2); /*0x10193033*/
if ( v4 != 0 ) /*0x10193039*/
{
v5 = v4 - dword_10785780; /*0x10193044*/
dword_10785784 += dword_10785780 - v4; /*0x10193048*/
dword_10785780 = *((_DWORD *)v3 + 2); /*0x10193051*/
if ( dword_10785788 > v5 ) /*0x1019305d*/
{
dword_10785788 -= v5; /*0x10193061*/
goto LABEL_12; /*0x10193066*/
}
}
else
{
v5 = dword_10785784; /*0x10193068*/
dword_10785784 = 0; /*0x1019306e*/
}
dword_10785788 = 0; /*0x10193078*/
LABEL_12:
sub_10191EF0(a1: v5); /*0x10193082*/
v6 = sub_102026D0(); /*0x10193089*/
*(_BYTE *)(v6 + a1) = -64; /*0x1019308e*/
v7 = v3[5]; /*0x10193092*/
v8 = v6 + 1; /*0x10193095*/
if ( v7 < 0x80u ) /*0x1019309d*/
{
if ( v7 > 0x63u ) /*0x101930a6*/
{
*(_BYTE *)(v8 + a1) = 99; /*0x101930ad*/
return v8 + 1; /*0x101930b2*/
}
goto LABEL_20; /*0x101930a6*/
}
if ( v7 < 0x80u ) /*0x101930c6*/
{
v9 = v7 <= 0xE3u; /*0x101930d6*/
v7 = 0x80; /*0x101930dc*/
if ( v9 ) /*0x101930e1*/
{
LABEL_20:
*(_BYTE *)(v8 + a1) = v7; /*0x101930e8*/
return v8 + 1; /*0x101930ed*/
}
}
else if ( v7 <= 0xE3u ) /*0x101930ce*/
{
*(_BYTE *)(v8 + a1) = v7; /*0x101930d0*/
return v8 + 1; /*0x101930d5*/
}
v7 = 0xE3u; /*0x101930e3*/
goto LABEL_20; /*0x101930e3*/
}
return 0; /*0x10192fff*/
}
