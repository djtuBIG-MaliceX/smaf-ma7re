// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BD0D0
// address: 0x101bd0d0
// end: 0x101bd265
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BD0D0(int a1, int a2, int a3, int a4)
{
int v4; // ebp
CWnd *v5; // ecx
int v6; // esi
CWnd *v7; // ecx
int v9; // [esp-10h] [ebp-44h]
int v10; // [esp-10h] [ebp-44h]
int v11; // [esp+8h] [ebp-2Ch] BYREF
int v12; // [esp+Ch] [ebp-28h]
int v13; // [esp+10h] [ebp-24h]
int v14; // [esp+14h] [ebp-20h]
_DWORD v15[7]; // [esp+18h] [ebp-1Ch] BYREF

v4 = a1 + 1; /*0x101bd0db*/
v11 = 0; /*0x101bd0dc*/
v12 = 0; /*0x101bd0e0*/
v13 = 0; /*0x101bd0e4*/
v14 = 0; /*0x101bd0e8*/
sub_10027E70(); /*0x101bd0ec*/
if ( byte_10787CA0 != 0 && dword_10787CA4 == (CWnd *)2 && a2 != 0 && v4 > 0 && v4 <= 4 && dword_10787F74[8 * v4] == 1 )
{
v13 = a2; /*0x101bd152*/
v14 = a3; /*0x101bd15e*/
v9 = dword_105C9DA8[v4]; /*0x101bd16e*/
v12 = 6; /*0x101bd16f*/
v11 = a4 != 0 ? 0 : 2;
v6 = sub_101CB8C0(a1: v9, a2: (int)&v11); /*0x101bd180*/
if ( v6 >= 0 ) /*0x101bd187*/
{
v6 = sub_101B2EE0(a1: 2, a2: dword_105C9DA8[v4]); /*0x101bd19a*/
if ( v6 >= 0 ) /*0x101bd19e*/
{
v15[0] = 0; /*0x101bd1aa*/
v15[5] = 0; /*0x101bd1ae*/
v15[6] = 0; /*0x101bd1b2*/
v15[2] = a2; /*0x101bd1ba*/
v10 = dword_105C9DA8[v4]; /*0x101bd1c6*/
v15[4] = sub_101BC6F0; /*0x101bd1c7*/
v15[3] = a3; /*0x101bd1cf*/
v15[1] = 6; /*0x101bd1d3*/
v6 = sub_101CB950(a1: v10, a2: (int)v15); /*0x101bd1e3*/
}
}
sub_101CB9A0(a1: dword_105C9DA8[v4], a2: 44, a3: dword_10787F7C[8 * v4], a4: 0); /*0x101bd1f9*/
sub_101CB9A0(a1: dword_105C9DA8[v4], a2: 46, a3: dword_10787F80[8 * v4], a4: 0); /*0x101bd210*/
if ( v6 < 0 ) /*0x101bd21a*/
{
CWnd::UnlockRenderTarget(this: v7); /*0x101bd248*/
return -1; /*0x101bd24d*/
}
else
{
dword_10787F74[8 * v4] = 2; /*0x101bd221*/
++BYTE2(dword_10787CBC); /*0x101bd227*/
dword_10787CF0[v4] = 2; /*0x101bd22d*/
CWnd::UnlockRenderTarget(this: v7); /*0x101bd236*/
return 0; /*0x101bd23b*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v5); /*0x101bd257*/
return -1; /*0x101bd25d*/
}
}
