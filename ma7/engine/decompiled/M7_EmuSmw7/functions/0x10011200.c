// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10011200
// address: 0x10011200
// end: 0x100112eb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10011200(CWnd *a1, int a2)
{
int v2; // esi
CWnd *v3; // ecx
int v5; // edx
int *v6; // eax
int v7; // [esp+4h] [ebp-4h] BYREF

v2 = (int)a1 + 1; /*0x10011206*/
v7 = 0; /*0x10011207*/
sub_10027E70(); /*0x1001120f*/
if ( byte_10767140 != 0 /*0x10011251*/
&& (v3 = dword_10767144, dword_10767144 == (CWnd *)2)
&& v2 > 0
&& v2 <= 4
&& dword_10767414[8 * v2] == 2 )
{
if ( a2 >= 0 ) /*0x10011266*/
{
sub_10023610(a1: dword_102957E0[v2], a2: 5, a3: 0, a4: (int)&v7); /*0x10011286*/
if ( a2 < v7 ) /*0x10011294*/
{
v5 = 1; /*0x10011296*/
v6 = &dword_10767444; /*0x1001129b*/
while ( 1 ) /*0x100112a3*/
{
if ( v5 != v2 ) /*0x100112a3*/
{
v3 = a1; /*0x100112a5*/
if ( ((1 << (char)a1) & *v6) != 0 ) /*0x100112b2*/
break; /*0x100112b2*/
}
v6 += 8; /*0x100112b4*/
++v5; /*0x100112b7*/
if ( (int)v6 > (int)&dword_107674A4 ) /*0x100112bd*/
{
dword_10767428[8 * v2] = a2; /*0x100112bf*/
CWnd::UnlockRenderTarget(this: v3); /*0x100112c5*/
return 0; /*0x100112d1*/
}
}
}
}
CWnd::UnlockRenderTarget(this: v3); /*0x10011268*/
return -1; /*0x1001126f*/
}
else
{
CWnd::UnlockRenderTarget(this: v3); /*0x100112e0*/
return -1; /*0x100112e5*/
}
}
