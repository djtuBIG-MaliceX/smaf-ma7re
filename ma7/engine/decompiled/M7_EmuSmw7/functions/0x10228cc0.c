// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10228CC0
// address: 0x10228cc0
// end: 0x10228dab
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10228CC0(CWnd *a1, int a2)
{
int v2; // esi
CWnd *v3; // ecx
int v5; // edx
int *v6; // eax
int v7; // [esp+4h] [ebp-4h] BYREF

v2 = (int)a1 + 1; /*0x10228cc6*/
v7 = 0; /*0x10228cc7*/
sub_10027E70(); /*0x10228ccf*/
if ( byte_1078FF78 != 0 /*0x10228d11*/
&& (v3 = dword_1078FF7C, dword_1078FF7C == (CWnd *)2)
&& v2 > 0
&& v2 <= 4
&& dword_10790240[8 * v2] == 2 )
{
if ( a2 >= 0 ) /*0x10228d26*/
{
sub_1023B630(a1: dword_10697DE0[v2], a2: 5, a3: 0, a4: (int)&v7); /*0x10228d46*/
if ( a2 < v7 ) /*0x10228d54*/
{
v5 = 1; /*0x10228d56*/
v6 = &dword_10790270; /*0x10228d5b*/
while ( 1 ) /*0x10228d63*/
{
if ( v5 != v2 ) /*0x10228d63*/
{
v3 = a1; /*0x10228d65*/
if ( ((1 << (char)a1) & *v6) != 0 ) /*0x10228d72*/
break; /*0x10228d72*/
}
v6 += 8; /*0x10228d74*/
++v5; /*0x10228d77*/
if ( (int)v6 > (int)&dword_107902D0 ) /*0x10228d7d*/
{
dword_10790254[8 * v2] = a2; /*0x10228d7f*/
CWnd::UnlockRenderTarget(this: v3); /*0x10228d85*/
return 0; /*0x10228d91*/
}
}
}
}
CWnd::UnlockRenderTarget(this: v3); /*0x10228d28*/
return -1; /*0x10228d2f*/
}
else
{
CWnd::UnlockRenderTarget(this: v3); /*0x10228da0*/
return -1; /*0x10228da5*/
}
}
