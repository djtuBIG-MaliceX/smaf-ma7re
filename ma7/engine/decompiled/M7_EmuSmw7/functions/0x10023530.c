// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10023530
// address: 0x10023530
// end: 0x10023550
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10023530@<eax>(int a1@<ebp>, int a2@<esi>, __int16 a3, _DWORD *a4)
{
int v4; // ecx
int v5; // esi
CWnd *v6; // ecx

sub_1014ABF0(); /*0x10023532*/
v5 = sub_1001A9F0(a1: a3, a2: v4, a3: a1, a4, a5: a2); /*0x10023544*/
CWnd::UnlockRenderTarget(this: v6); /*0x10023546*/
return v5; /*0x1002354b*/
}
