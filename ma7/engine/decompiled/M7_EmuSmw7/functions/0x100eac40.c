// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EAC40
// address: 0x100eac40
// end: 0x100ead2b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EAC40(CWnd *a1, int a2)
{
int v2; // esi
CWnd *v3; // ecx
int v5; // edx
int *v6; // eax
int v7; // [esp+4h] [ebp-4h] BYREF

v2 = (int)a1 + 1; /*0x100eac46*/
v7 = 0; /*0x100eac47*/
sub_10027E70(); /*0x100eac4f*/
if ( byte_107776F0 != 0 /*0x100eac91*/
&& (v3 = dword_107776F4, dword_107776F4 == (CWnd *)2)
&& v2 > 0
&& v2 <= 4
&& dword_107779C4[8 * v2] == 2 )
{
if ( a2 >= 0 ) /*0x100eaca6*/
{
sub_100FD080(a1: dword_10430618[v2], a2: 5, a3: 0, a4: (int)&v7); /*0x100eacc6*/
if ( a2 < v7 ) /*0x100eacd4*/
{
v5 = 1; /*0x100eacd6*/
v6 = &dword_107779F4; /*0x100eacdb*/
while ( 1 ) /*0x100eace3*/
{
if ( v5 != v2 ) /*0x100eace3*/
{
v3 = a1; /*0x100eace5*/
if ( ((1 << (char)a1) & *v6) != 0 ) /*0x100eacf2*/
break; /*0x100eacf2*/
}
v6 += 8; /*0x100eacf4*/
++v5; /*0x100eacf7*/
if ( (int)v6 > (int)&dword_10777A54 ) /*0x100eacfd*/
{
dword_107779D8[8 * v2] = a2; /*0x100eacff*/
CWnd::UnlockRenderTarget(this: v3); /*0x100ead05*/
return 0; /*0x100ead11*/
}
}
}
}
CWnd::UnlockRenderTarget(this: v3); /*0x100eaca8*/
return -1; /*0x100eacaf*/
}
else
{
CWnd::UnlockRenderTarget(this: v3); /*0x100ead20*/
return -1; /*0x100ead25*/
}
}
