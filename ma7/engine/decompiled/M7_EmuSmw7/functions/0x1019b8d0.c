// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019B8D0
// address: 0x1019b8d0
// end: 0x1019b9a5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1019B8D0@<eax>(_BYTE *a1@<ebx>, unsigned int a2)
{
char *v3; // edi
int v4; // eax
unsigned int v5; // esi
unsigned int v6; // eax
int v7; // eax
unsigned int v8; // ecx
int v9; // eax

if ( (unsigned __int8)byte_10786E30 >= (unsigned __int8)byte_10786195 ) /*0x1019b8db*/
return 0; /*0x1019b8df*/
v3 = (char *)&unk_107861A0 + 32 * (unsigned __int8)byte_10786E30++; /*0x1019b8e7*/
if ( v3 == nullptr || *(_DWORD *)v3 != 4 ) /*0x1019b901*/
return 0; /*0x1019b9a1*/
if ( a2 < 6 ) /*0x1019b90c*/
return -3; /*0x1019b914*/
v4 = *((_DWORD *)v3 + 2); /*0x1019b915*/
if ( v4 == 0 ) /*0x1019b91b*/
{
v5 = dword_10786E44; /*0x1019b94a*/
dword_10786E44 = 0; /*0x1019b950*/
goto LABEL_11; /*0x1019b950*/
}
v5 = v4 - dword_10786E40; /*0x1019b926*/
dword_10786E44 += dword_10786E40 - v4; /*0x1019b92a*/
dword_10786E40 = *((_DWORD *)v3 + 2); /*0x1019b933*/
if ( dword_10786E48 <= v5 ) /*0x1019b93f*/
{
LABEL_11:
dword_10786E48 = 0; /*0x1019b956*/
goto LABEL_12; /*0x1019b956*/
}
dword_10786E48 -= v5; /*0x1019b943*/
LABEL_12:
v6 = sub_1019A770(a1: v5); /*0x1019b95c*/
v7 = sub_10133610(a1: v6, a2: a1); /*0x1019b965*/
a1[v7] = -80; /*0x1019b96a*/
a1[++v7] = 20; /*0x1019b96f*/
v8 = (unsigned __int8)v3[5]; /*0x1019b973*/
v9 = v7 + 1; /*0x1019b977*/
if ( v8 <= 5 ) /*0x1019b97c*/
{
if ( v3[5] == 0 ) /*0x1019b988*/
LOBYTE(v8) = 1; /*0x1019b98a*/
}
else
{
LOBYTE(v8) = 5; /*0x1019b97e*/
}
a1[v9] = byte_105A6A78[2 * (unsigned __int8)(v8 - 1)]; /*0x1019b99b*/
return v9 + 1; /*0x1019b8df*/
}
