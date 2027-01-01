// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FE100
// address: 0x100fe100
// end: 0x100fe21d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100FE100(unsigned int a1)
{
int v2; // esi
char v3; // al
char v4; // cl
char v5; // al
CWnd *v6; // ecx
_DWORD *v7; // eax
int v8; // edi
CWnd *v9; // ecx
int v10; // esi
unsigned __int8 v11; // bl

if ( a1 > 0x13FFF ) /*0x100fe109*/
return -2; /*0x100fe10b*/
if ( a1 >= 0x80 ) /*0x100fe11a*/
{
if ( a1 >= 0x4000 ) /*0x100fe132*/
{
v4 = (a1 >> 7) & 0x7F; /*0x100fe15b*/
v5 = (a1 >> 14) | 0x80; /*0x100fe161*/
LOBYTE(a1) = a1 & 0x7F; /*0x100fe163*/
BYTE1(a1) = v4; /*0x100fe167*/
BYTE2(a1) = v5; /*0x100fe16b*/
HIBYTE(a1) = 0x80; /*0x100fe16f*/
v2 = 4; /*0x100fe173*/
}
else
{
v3 = (a1 >> 7) | 0x80; /*0x100fe13c*/
LOBYTE(a1) = a1 & 0x7F; /*0x100fe13e*/
BYTE1(a1) = v3; /*0x100fe142*/
BYTE2(a1) = 0x80; /*0x100fe146*/
v2 = 3; /*0x100fe14a*/
}
}
else
{
LOBYTE(a1) = a1 | 0x80; /*0x100fe11e*/
BYTE1(a1) = 0x80; /*0x100fe122*/
v2 = 2; /*0x100fe126*/
}
sub_1014AC10(); /*0x100fe178*/
v7 = (_DWORD *)dword_109B5BDC; /*0x100fe17d*/
if ( *(_DWORD *)dword_109B5BDC == 0 ) /*0x100fe185*/
{
sub_100DF850(); /*0x100fe18b*/
v7 = (_DWORD *)dword_109B5BDC; /*0x100fe190*/
}
++*v7; /*0x100fe199*/
CWnd::UnlockRenderTarget(this: v6); /*0x100fe19b*/
v8 = sub_1021E9F0(a1: 0); /*0x100fe1a7*/
if ( v8 != 0 ) /*0x100fe1ae*/
{
sub_1014AC10(); /*0x100fe1b0*/
v9 = (CWnd *)dword_109B5BDC; /*0x100fe1b5*/
if ( *(_DWORD *)dword_109B5BDC != 0 ) /*0x100fe1bf*/
--*(_DWORD *)dword_109B5BDC; /*0x100fe1c2*/
if ( *(_DWORD *)v9 == 0 ) /*0x100fe1c7*/
sub_100DF850(); /*0x100fe1cc*/
CWnd::UnlockRenderTarget(this: v9); /*0x100fe1d4*/
return v8; /*0x100fe1d9*/
}
else
{
sub_101ADEC0(a1: 10, a2: &a1, a3: v2); /*0x100fe1e7*/
v10 = sub_10146ED0(); /*0x100fe1f4*/
if ( v10 != 0 ) /*0x100fe1f8*/
{
sub_100FDE40(); /*0x100fe1fa*/
return v10; /*0x100fe200*/
}
else
{
v11 = sub_1021E9D0(a1: 3); /*0x100fe20f*/
sub_100FDE40(); /*0x100fe211*/
return v11; /*0x100fe218*/
}
}
}
