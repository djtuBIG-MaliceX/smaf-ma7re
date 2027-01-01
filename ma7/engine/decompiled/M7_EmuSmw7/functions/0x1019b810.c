// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019B810
// address: 0x1019b810
// end: 0x1019b8cc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1019B810@<eax>(_BYTE *a1@<ebx>, unsigned int a2)
{
char *v3; // edi
int v4; // ecx
unsigned int v5; // esi
unsigned int v6; // eax
int v7; // eax
int v8; // eax

if ( (unsigned __int8)byte_10786E30 >= (unsigned __int8)byte_10786195 ) /*0x1019b81b*/
return 0; /*0x1019b81f*/
v3 = (char *)&unk_107861A0 + 32 * (unsigned __int8)byte_10786E30++; /*0x1019b827*/
if ( v3 == nullptr || *(_DWORD *)v3 != 3 ) /*0x1019b841*/
return 0; /*0x1019b8c8*/
if ( a2 < 6 ) /*0x1019b84c*/
return -3; /*0x1019b854*/
v4 = *((_DWORD *)v3 + 2); /*0x1019b855*/
if ( v4 == 0 ) /*0x1019b85b*/
{
v5 = dword_10786E44; /*0x1019b888*/
dword_10786E44 = 0; /*0x1019b88e*/
goto LABEL_11; /*0x1019b88e*/
}
v5 = v4 - dword_10786E40; /*0x1019b864*/
dword_10786E44 += dword_10786E40 - v4; /*0x1019b868*/
dword_10786E40 = *((_DWORD *)v3 + 2); /*0x1019b871*/
if ( dword_10786E48 <= v5 ) /*0x1019b87d*/
{
LABEL_11:
dword_10786E48 = 0; /*0x1019b894*/
goto LABEL_12; /*0x1019b894*/
}
dword_10786E48 -= v5; /*0x1019b881*/
LABEL_12:
v6 = sub_1019A770(a1: v5); /*0x1019b89a*/
v7 = sub_10133610(a1: v6, a2: a1); /*0x1019b8a3*/
a1[v7] = -80; /*0x1019b8a8*/
a1[++v7] = 22; /*0x1019b8ad*/
v8 = v7 + 1; /*0x1019b8b6*/
if ( (unsigned __int8)v3[5] > 9u ) /*0x1019b8ba*/
v3[5] = 9; /*0x1019b8bc*/
a1[v8] = v3[5]; /*0x1019b8c2*/
return v8 + 1; /*0x1019b81f*/
}
