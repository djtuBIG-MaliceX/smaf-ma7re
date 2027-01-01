// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FDFA0
// address: 0x100fdfa0
// end: 0x100fe07b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100FDFA0(int a1, unsigned int a2)
{
int v2; // ebx
CWnd **v4; // eax
CWnd *v5; // ecx
unsigned int v6; // edi
int v7; // esi
int v8; // esi
CWnd *v9; // ecx
CWnd *v10; // ecx

v2 = a1; /*0x100fdfa1*/
if ( a1 == 0 ) /*0x100fdfa7*/
return -2; /*0x100fdfa9*/
sub_1014AC10(); /*0x100fdfb0*/
v4 = (CWnd **)dword_109B5BDC; /*0x100fdfb5*/
if ( *(_DWORD *)dword_109B5BDC == 0 ) /*0x100fdfbd*/
{
sub_100DF850(); /*0x100fdfc3*/
v4 = (CWnd **)dword_109B5BDC; /*0x100fdfc8*/
}
v5 = (CWnd *)((char *)*v4 + 1); /*0x100fdfd3*/
*v4 = v5; /*0x100fdfd5*/
CWnd::UnlockRenderTarget(this: v5); /*0x100fdfd7*/
v6 = a2; /*0x100fdfdc*/
if ( a2 != 0 ) /*0x100fdfe2*/
{
while ( 1 ) /*0x100fdfeb*/
{
v7 = sub_1021E9F0(a1: 0); /*0x100fdfeb*/
if ( v7 != 0 ) /*0x100fdff2*/
break; /*0x100fdff2*/
v8 = 128; /*0x100fdffa*/
if ( v6 <= 0x80 ) /*0x100fdfff*/
v8 = v6; /*0x100fe001*/
sub_101ADEC0(a1: 3, a2: v2, a3: v8); /*0x100fe007*/
v2 += v8; /*0x100fe00f*/
v6 -= v8; /*0x100fe011*/
if ( v6 == 0 ) /*0x100fe013*/
goto LABEL_10; /*0x100fe013*/
}
sub_1014AC10(); /*0x100fe048*/
v10 = (CWnd *)dword_109B5BDC; /*0x100fe04d*/
if ( *(_DWORD *)dword_109B5BDC != 0 ) /*0x100fe057*/
--*(_DWORD *)dword_109B5BDC; /*0x100fe05a*/
if ( *(_DWORD *)v10 == 0 ) /*0x100fe05f*/
sub_100DF850(); /*0x100fe068*/
CWnd::UnlockRenderTarget(this: v10); /*0x100fe070*/
return v7; /*0x100fe076*/
}
else
{
LABEL_10:
sub_1014AC10(); /*0x100fe015*/
v9 = (CWnd *)dword_109B5BDC; /*0x100fe01a*/
if ( *(_DWORD *)dword_109B5BDC != 0 ) /*0x100fe024*/
--*(_DWORD *)dword_109B5BDC; /*0x100fe027*/
if ( *(_DWORD *)v9 == 0 ) /*0x100fe02c*/
sub_100DF850(); /*0x100fe035*/
CWnd::UnlockRenderTarget(this: v9); /*0x100fe03d*/
return 0; /*0x100fe044*/
}
}
