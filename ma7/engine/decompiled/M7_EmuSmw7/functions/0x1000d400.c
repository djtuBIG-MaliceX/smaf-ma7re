// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000D400
// address: 0x1000d400
// end: 0x1000d49c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1000D400(int a1, CWnd *a2)
{
CWnd *v2; // ecx
int v4; // esi
CWnd *v5; // ecx
int v6; // esi
CWnd *v7; // ecx

sub_10027E70(); /*0x1000d400*/
if ( byte_10767140 != 0 && dword_10767244 == (CWnd *)1 ) /*0x1000d41a*/
{
if ( a1 == 1 && (v2 = a2, a2 != nullptr) ) /*0x1000d433*/
{
if ( dword_1076723C == (CWnd *)1 ) /*0x1000d448*/
{
v6 = sub_10027C10(a1: dword_10767250, a2: 65547, a3: a2); /*0x1000d491*/
CWnd::UnlockRenderTarget(this: v7); /*0x1000d493*/
return v6; /*0x1000d498*/
}
else if ( (unsigned int)dword_1076723C <= 9 || (unsigned int)dword_1076723C > 0xB ) /*0x1000d452*/
{
v4 = sub_10023610(a1: 2304, a2: 11, a3: 0, a4: (int)a2); /*0x1000d472*/
CWnd::UnlockRenderTarget(this: v5); /*0x1000d474*/
return v4; /*0x1000d479*/
}
else
{
CWnd::UnlockRenderTarget(this: a2); /*0x1000d457*/
return -1; /*0x1000d45c*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x1000d435*/
return -2; /*0x1000d43a*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x1000d41c*/
return -8; /*0x1000d421*/
}
}
