// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100839C0
// address: 0x100839c0
// end: 0x10083aab
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100839C0(CWnd *a1, int a2)
{
int v2; // esi
CWnd *v3; // ecx
int v5; // edx
int *v6; // eax
int v7; // [esp+4h] [ebp-4h] BYREF

v2 = (int)a1 + 1; /*0x100839c6*/
v7 = 0; /*0x100839c7*/
sub_10027E70(); /*0x100839cf*/
if ( byte_1076F418 != 0 /*0x10083a11*/
&& (v3 = dword_1076F41C, dword_1076F41C == (CWnd *)2)
&& v2 > 0
&& v2 <= 4
&& dword_1076F6EC[8 * v2] == 2 )
{
if ( a2 >= 0 ) /*0x10083a26*/
{
sub_10095DE0(a1: dword_10363A50[v2], a2: 5, a3: 0, a4: (int)&v7); /*0x10083a46*/
if ( a2 < v7 ) /*0x10083a54*/
{
v5 = 1; /*0x10083a56*/
v6 = &dword_1076F71C; /*0x10083a5b*/
while ( 1 ) /*0x10083a63*/
{
if ( v5 != v2 ) /*0x10083a63*/
{
v3 = a1; /*0x10083a65*/
if ( ((1 << (char)a1) & *v6) != 0 ) /*0x10083a72*/
break; /*0x10083a72*/
}
v6 += 8; /*0x10083a74*/
++v5; /*0x10083a77*/
if ( (int)v6 > (int)&dword_1076F77C ) /*0x10083a7d*/
{
dword_1076F700[8 * v2] = a2; /*0x10083a7f*/
CWnd::UnlockRenderTarget(this: v3); /*0x10083a85*/
return 0; /*0x10083a91*/
}
}
}
}
CWnd::UnlockRenderTarget(this: v3); /*0x10083a28*/
return -1; /*0x10083a2f*/
}
else
{
CWnd::UnlockRenderTarget(this: v3); /*0x10083aa0*/
return -1; /*0x10083aa5*/
}
}
