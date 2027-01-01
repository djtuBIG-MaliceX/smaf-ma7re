// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10228DB0
// address: 0x10228db0
// end: 0x10228f66
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10228DB0(CWnd *a1, int a2)
{
int v2; // edi
CWnd *v3; // ecx
int v4; // edx
int *v5; // eax
int v6; // ecx
int v7; // edx
bool v9; // zf

v2 = (int)a1 + 1; /*0x10228db9*/
sub_10027E70(); /*0x10228dbc*/
if ( byte_1078FF78 != 0 ) /*0x10228dc8*/
{
v3 = dword_1078FF7C; /*0x10228dce*/
if ( dword_1078FF7C == (CWnd *)2 && v2 > 0 && v2 <= 4 && dword_10790240[8 * v2] == 2 ) /*0x10228dfe*/
{
v4 = 1; /*0x10228e0f*/
v5 = &dword_10790270; /*0x10228e14*/
while ( 1 ) /*0x10228e22*/
{
if ( v4 != v2 ) /*0x10228e22*/
{
v3 = a1; /*0x10228e24*/
if ( ((1 << (char)a1) & *v5) != 0 ) /*0x10228e2f*/
break; /*0x10228e2f*/
}
v5 += 8; /*0x10228e35*/
++v4; /*0x10228e38*/
if ( (int)v5 > (int)&dword_107902D0 ) /*0x10228e3e*/
{
v6 = dword_10790254[8 * v2]; /*0x10228e40*/
v7 = dword_10697DE0[v2]; /*0x10228e46*/
dword_10790240[8 * v2] = 3; /*0x10228e63*/
sub_1023B660(a1: v7, a2: v6); /*0x10228e69*/
if ( (dword_10790250[8 * v2] & 1) != 0 ) /*0x10228e79*/
dword_10790260 = 3; /*0x10228e7b*/
if ( (dword_10790250[8 * v2] & 2) != 0 ) /*0x10228e88*/
dword_10790280 = 3; /*0x10228e8a*/
if ( (dword_10790250[8 * v2] & 4) != 0 ) /*0x10228e97*/
dword_107902A0 = 3; /*0x10228e99*/
if ( (dword_10790250[8 * v2] & 8) != 0 ) /*0x10228ea9*/
dword_107902C0 = 3; /*0x10228eab*/
sub_1023B630(a1: dword_10697DE0[v2], a2: 52, a3: a2, a4: 0); /*0x10228ec2*/
if ( sub_1023B690(a1: dword_10697DE0[v2]) >= 0 ) /*0x10228edb*/
{
dword_10790254[8 * v2] = 0; /*0x10228edf*/
CWnd::UnlockRenderTarget(this: v3); /*0x10228ee5*/
return 0; /*0x10228ef3*/
}
v9 = (dword_10790250[8 * v2] & 1) == 0; /*0x10228f04*/
dword_10790240[8 * v2] = 2; /*0x10228f10*/
if ( !v9 ) /*0x10228f16*/
dword_10790260 = 2; /*0x10228f18*/
if ( (dword_10790250[8 * v2] & 2) != 0 ) /*0x10228f24*/
dword_10790280 = 2; /*0x10228f26*/
if ( (dword_10790250[8 * v2] & 4) != 0 ) /*0x10228f32*/
dword_107902A0 = 2; /*0x10228f34*/
if ( (dword_10790250[8 * v2] & 8) != 0 ) /*0x10228f3f*/
dword_107902C0 = 2; /*0x10228f41*/
break; /*0x10228f41*/
}
}
}
}
CWnd::UnlockRenderTarget(this: v3); /*0x10228f58*/
return -1; /*0x10228e06*/
}
