// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10098580
// address: 0x10098580
// end: 0x100985f6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10098580(int a1)
{
CWnd *v1; // ecx
_DWORD *v2; // eax
int v3; // esi
CWnd *v4; // ecx

sub_1014AC10(); /*0x10098580*/
v2 = (_DWORD *)dword_10975974; /*0x10098585*/
if ( *(_DWORD *)dword_10975974 == 0 ) /*0x1009858d*/
{
sub_100DF850(a1: 0, a2: 0); /*0x10098593*/
v2 = (_DWORD *)dword_10975974; /*0x10098598*/
}
++*v2; /*0x100985a4*/
CWnd::UnlockRenderTarget(this: v1); /*0x100985a6*/
v3 = sub_1007C350(a1: *(unsigned __int8 *)(dword_10975974 + 8), a2: a1); /*0x100985c3*/
sub_1014AC10(); /*0x100985c5*/
v4 = (CWnd *)dword_10975974; /*0x100985ca*/
if ( *(_DWORD *)dword_10975974 != 0 ) /*0x100985d4*/
--*(_DWORD *)dword_10975974; /*0x100985d7*/
if ( *(_DWORD *)v4 == 0 ) /*0x100985dc*/
sub_100DF850(a1: 0, a2: 128); /*0x100985e5*/
CWnd::UnlockRenderTarget(this: v4); /*0x100985ed*/
return v3; /*0x100985f5*/
}
