// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019B9B0
// address: 0x1019b9b0
// end: 0x1019baae
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1019B9B0@<eax>(_BYTE *a1@<ebx>, unsigned int a2)
{
char *v3; // edi
int v4; // eax
unsigned int v5; // esi
unsigned int v6; // eax
int v7; // eax
unsigned __int8 v8; // cl
int v9; // eax

if ( (unsigned __int8)byte_10786E30 >= (unsigned __int8)byte_10786195 ) /*0x1019b9bb*/
return 0; /*0x1019b9bf*/
v3 = (char *)&unk_107861A0 + 32 * (unsigned __int8)byte_10786E30++; /*0x1019b9c7*/
if ( v3 == nullptr || *(_DWORD *)v3 != 5 ) /*0x1019b9df*/
return 0; /*0x1019baaa*/
if ( a2 < 5 ) /*0x1019b9ea*/
return -3; /*0x1019b9f2*/
v4 = *((_DWORD *)v3 + 2); /*0x1019b9f3*/
if ( v4 != 0 ) /*0x1019b9f9*/
{
v5 = v4 - dword_10786E40; /*0x1019ba04*/
dword_10786E44 += dword_10786E40 - v4; /*0x1019ba08*/
dword_10786E40 = *((_DWORD *)v3 + 2); /*0x1019ba11*/
if ( dword_10786E48 > v5 ) /*0x1019ba1d*/
{
dword_10786E48 -= v5; /*0x1019ba21*/
goto LABEL_12; /*0x1019ba26*/
}
}
else
{
v5 = dword_10786E44; /*0x1019ba28*/
dword_10786E44 = 0; /*0x1019ba2e*/
}
dword_10786E48 = 0; /*0x1019ba38*/
LABEL_12:
v6 = sub_1019A770(a1: v5); /*0x1019ba42*/
v7 = sub_10133610(a1: v6, a2: a1); /*0x1019ba4b*/
a1[v7] = -64; /*0x1019ba50*/
v8 = v3[5]; /*0x1019ba54*/
v9 = v7 + 1; /*0x1019ba57*/
if ( v8 >= 0x80u ) /*0x1019ba5c*/
{
if ( v8 <= 0xE3u ) /*0x1019ba8a*/
{
if ( v8 < 0x80u ) /*0x1019ba9d*/
v8 = 0x80; /*0x1019ba9f*/
a1[v9] = v8; /*0x1019baa4*/
return v9 + 1; /*0x1019baa7*/
}
else
{
a1[v9] = -29; /*0x1019ba91*/
return v9 + 1; /*0x1019ba94*/
}
}
else
{
if ( v8 <= 0x63u ) /*0x1019ba64*/
a1[v9] = v8; /*0x1019ba7c*/
else
a1[v9] = 99; /*0x1019ba6b*/
return v9 + 1; /*0x1019ba6e*/
}
}
