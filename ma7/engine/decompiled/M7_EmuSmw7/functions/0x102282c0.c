// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102282C0
// address: 0x102282c0
// end: 0x102283a4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102282C0(int a1)
{
CWnd *v1; // ecx
int v3; // eax
CWnd *v4; // ecx
int v5; // eax
int v6; // edi

sub_10027E70(); /*0x102282c0*/
if ( byte_1078FF78 == 0 ) /*0x102282cc*/
goto LABEL_2; /*0x102282cc*/
if ( dword_1078FF7C == (CWnd *)1 ) /*0x102282e0*/
{
if ( a1 <= 0 || a1 > 9 ) /*0x102282fb*/
{
CWnd::UnlockRenderTarget(this: v1); /*0x10228398*/
return -2; /*0x1022839d*/
}
else
{
if ( dword_10790088[11 * a1] != 3 ) /*0x1022830b*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x102282ce*/
return -8; /*0x102282d8*/
}
v3 = dword_10790080[11 * a1]; /*0x10228319*/
v4 = (CWnd *)dword_10790084[11 * a1]; /*0x10228322*/
dword_10790088[11 * a1] = 4; /*0x10228329*/
if ( v3 != 1 && v3 != 16 ) /*0x10228338*/
{
switch ( v3 ) /*0x10228349*/
{
case 4: /*0x10228349*/
case 5: /*0x10228349*/
case 6: /*0x10228349*/
case 7: /*0x10228349*/
case 8: /*0x10228349*/
case 12: /*0x10228349*/
case 13: /*0x10228349*/
case 14: /*0x10228349*/
case 15: /*0x10228349*/
v5 = sub_1023B690(a1: dword_10697DB8[(_DWORD)v4 + 4 * v3 + v3]); /*0x1022835f*/
goto LABEL_14; /*0x10228367*/
default:
v6 = -2; /*0x10228369*/
goto LABEL_15; /*0x1022836e*/
}
}
v5 = sub_1023F0E0(a1: dword_1078FF80); /*0x10228376*/
LABEL_14:
v6 = v5; /*0x1022837e*/
if ( v5 < 0 ) /*0x10228382*/
LABEL_15:
dword_10790088[11 * a1] = 3; /*0x10228384*/
CWnd::UnlockRenderTarget(this: v4); /*0x1022838e*/
return v6; /*0x10228393*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x102282e2*/
return -1; /*0x102282e7*/
}
}
