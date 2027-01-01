// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100114B0
// address: 0x100114b0
// end: 0x100115c2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100114B0(CWnd *a1)
{
int v1; // edi
CWnd *v2; // ecx
int v3; // eax
int v4; // edx
int *v5; // eax
bool v6; // zf

v1 = (int)a1 + 1; /*0x100114b6*/
sub_10027E70(); /*0x100114b9*/
if ( byte_10767140 != 0 && dword_10767144 == (CWnd *)2 && v1 > 0 && v1 <= 4 ) /*0x100114f4*/
{
v3 = dword_10767414[8 * v1]; /*0x100114fc*/
if ( v3 >= 3 && v3 != 4 ) /*0x1001150e*/
{
v4 = 1; /*0x10011514*/
v5 = &dword_10767444; /*0x10011519*/
while ( 1 ) /*0x10011522*/
{
if ( v4 != v1 ) /*0x10011522*/
{
v2 = a1; /*0x10011524*/
if ( ((1 << (char)a1) & *v5) != 0 ) /*0x1001152f*/
break; /*0x1001152f*/
}
v5 += 8; /*0x10011536*/
++v4; /*0x10011539*/
if ( (int)v5 > (int)&dword_107674A4 ) /*0x1001153f*/
{
if ( sub_10023690(a1: dword_102957E0[v1]) < 0 ) /*0x10011555*/
break; /*0x10011555*/
v6 = (dword_10767424[8 * v1] & 1) == 0; /*0x10011557*/
dword_10767414[8 * v1] = 2; /*0x1001155e*/
if ( !v6 ) /*0x10011564*/
dword_10767434 = 2; /*0x10011566*/
if ( (dword_10767424[8 * v1] & 2) != 0 ) /*0x10011572*/
dword_10767454 = 2; /*0x10011574*/
if ( (dword_10767424[8 * v1] & 4) != 0 ) /*0x10011581*/
dword_10767474 = 2; /*0x10011583*/
if ( (dword_10767424[8 * v1] & 8) != 0 ) /*0x10011590*/
dword_10767494 = 2; /*0x10011592*/
CWnd::UnlockRenderTarget(this: v2); /*0x1001159a*/
return 0; /*0x100115a5*/
}
}
}
}
CWnd::UnlockRenderTarget(this: v2); /*0x100115b3*/
return -1; /*0x100114cc*/
}
