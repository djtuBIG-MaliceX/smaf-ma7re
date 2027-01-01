// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10024690
// address: 0x10024690
// end: 0x100247ad
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10024690(unsigned int a1)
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

if ( a1 > 0x13FFF ) /*0x10024699*/
return -2; /*0x1002469b*/
if ( a1 >= 0x80 ) /*0x100246aa*/
{
if ( a1 >= 0x4000 ) /*0x100246c2*/
{
v4 = (a1 >> 7) & 0x7F; /*0x100246eb*/
v5 = (a1 >> 14) | 0x80; /*0x100246f1*/
LOBYTE(a1) = a1 & 0x7F; /*0x100246f3*/
BYTE1(a1) = v4; /*0x100246f7*/
BYTE2(a1) = v5; /*0x100246fb*/
HIBYTE(a1) = 0x80; /*0x100246ff*/
v2 = 4; /*0x10024703*/
}
else
{
v3 = (a1 >> 7) | 0x80; /*0x100246cc*/
LOBYTE(a1) = a1 & 0x7F; /*0x100246ce*/
BYTE1(a1) = v3; /*0x100246d2*/
BYTE2(a1) = 0x80; /*0x100246d6*/
v2 = 3; /*0x100246da*/
}
}
else
{
LOBYTE(a1) = a1 | 0x80; /*0x100246ae*/
BYTE1(a1) = 0x80; /*0x100246b2*/
v2 = 2; /*0x100246b6*/
}
sub_1014AC10(); /*0x10024708*/
v7 = (_DWORD *)dword_107CF8FC; /*0x1002470d*/
if ( *(_DWORD *)dword_107CF8FC == 0 ) /*0x10024715*/
{
sub_100DF850(a1: 0, a2: 0); /*0x1002471b*/
v7 = (_DWORD *)dword_107CF8FC; /*0x10024720*/
}
++*v7; /*0x10024729*/
CWnd::UnlockRenderTarget(this: v6); /*0x1002472b*/
v8 = sub_1021E9F0(a1: 0); /*0x10024737*/
if ( v8 != 0 ) /*0x1002473e*/
{
sub_1014AC10(); /*0x10024740*/
v9 = (CWnd *)dword_107CF8FC; /*0x10024745*/
if ( *(_DWORD *)dword_107CF8FC != 0 ) /*0x1002474f*/
--*(_DWORD *)dword_107CF8FC; /*0x10024752*/
if ( *(_DWORD *)v9 == 0 ) /*0x10024757*/
sub_100DF850(a1: 0, a2: 128); /*0x1002475c*/
CWnd::UnlockRenderTarget(this: v9); /*0x10024764*/
return v8; /*0x10024769*/
}
else
{
sub_101ADEC0(a1: 10, a2: &a1, a3: v2); /*0x10024777*/
v10 = sub_10146ED0(); /*0x10024784*/
if ( v10 != 0 ) /*0x10024788*/
{
sub_100243D0(); /*0x1002478a*/
return v10; /*0x10024790*/
}
else
{
v11 = sub_1021E9D0(a1: 3); /*0x1002479f*/
sub_100243D0(); /*0x100247a1*/
return v11; /*0x100247a8*/
}
}
}
