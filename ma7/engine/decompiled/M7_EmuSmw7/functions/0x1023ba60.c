// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023BA60
// address: 0x1023ba60
// end: 0x1023bb7d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023BA60(unsigned int a1)
{
unsigned int v2; // esi
char v3; // al
char v4; // cl
char v5; // al
CWnd *v6; // ecx
_DWORD *v7; // eax
int v8; // edi
CWnd *v9; // ecx
int v10; // esi
unsigned __int8 v11; // bl

if ( a1 > 0x13FFF ) /*0x1023ba69*/
return -2; /*0x1023ba6b*/
if ( a1 >= 0x80 ) /*0x1023ba7a*/
{
if ( a1 >= 0x4000 ) /*0x1023ba92*/
{
v4 = (a1 >> 7) & 0x7F; /*0x1023babb*/
v5 = (a1 >> 14) | 0x80; /*0x1023bac1*/
LOBYTE(a1) = a1 & 0x7F; /*0x1023bac3*/
BYTE1(a1) = v4; /*0x1023bac7*/
BYTE2(a1) = v5; /*0x1023bacb*/
HIBYTE(a1) = 0x80; /*0x1023bacf*/
v2 = 4; /*0x1023bad3*/
}
else
{
v3 = (a1 >> 7) | 0x80; /*0x1023ba9c*/
LOBYTE(a1) = a1 & 0x7F; /*0x1023ba9e*/
BYTE1(a1) = v3; /*0x1023baa2*/
BYTE2(a1) = 0x80; /*0x1023baa6*/
v2 = 3; /*0x1023baaa*/
}
}
else
{
LOBYTE(a1) = a1 | 0x80; /*0x1023ba7e*/
BYTE1(a1) = 0x80; /*0x1023ba82*/
v2 = 2; /*0x1023ba86*/
}
sub_1014AC10(); /*0x1023bad8*/
v7 = (_DWORD *)dword_10A909CC; /*0x1023badd*/
if ( *(_DWORD *)dword_10A909CC == 0 ) /*0x1023bae5*/
{
sub_100DF850(); /*0x1023baeb*/
v7 = (_DWORD *)dword_10A909CC; /*0x1023baf0*/
}
++*v7; /*0x1023baf9*/
CWnd::UnlockRenderTarget(this: v6); /*0x1023bafb*/
v8 = sub_1021E9F0(a1: 0); /*0x1023bb07*/
if ( v8 != 0 ) /*0x1023bb0e*/
{
sub_1014AC10(); /*0x1023bb10*/
v9 = (CWnd *)dword_10A909CC; /*0x1023bb15*/
if ( *(_DWORD *)dword_10A909CC != 0 ) /*0x1023bb1f*/
--*(_DWORD *)dword_10A909CC; /*0x1023bb22*/
if ( *(_DWORD *)v9 == 0 ) /*0x1023bb27*/
sub_100DF850(); /*0x1023bb2c*/
CWnd::UnlockRenderTarget(this: v9); /*0x1023bb34*/
return v8; /*0x1023bb39*/
}
else
{
sub_101ADEC0(a1: 10, a2: (int)&a1, a3: v2); /*0x1023bb47*/
v10 = sub_10146ED0(); /*0x1023bb54*/
if ( v10 != 0 ) /*0x1023bb58*/
{
sub_1023B7A0(); /*0x1023bb5a*/
return v10; /*0x1023bb60*/
}
else
{
v11 = sub_1021E9D0(); /*0x1023bb6f*/
sub_1023B7A0(); /*0x1023bb71*/
return v11; /*0x1023bb78*/
}
}
}
