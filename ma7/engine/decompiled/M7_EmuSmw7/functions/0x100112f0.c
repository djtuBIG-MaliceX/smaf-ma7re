// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100112F0
// address: 0x100112f0
// end: 0x100114a6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100112F0(CWnd *a1, int a2)
{
int v2; // edi
CWnd *v3; // ecx
int v4; // edx
int *v5; // eax
int v6; // ecx
int v7; // edx
bool v9; // zf

v2 = (int)a1 + 1; /*0x100112f9*/
sub_10027E70(); /*0x100112fc*/
if ( byte_10767140 != 0 ) /*0x10011308*/
{
v3 = dword_10767144; /*0x1001130e*/
if ( dword_10767144 == (CWnd *)2 && v2 > 0 && v2 <= 4 && dword_10767414[8 * v2] == 2 ) /*0x1001133e*/
{
v4 = 1; /*0x1001134f*/
v5 = &dword_10767444; /*0x10011354*/
while ( 1 ) /*0x10011362*/
{
if ( v4 != v2 ) /*0x10011362*/
{
v3 = a1; /*0x10011364*/
if ( ((1 << (char)a1) & *v5) != 0 ) /*0x1001136f*/
break; /*0x1001136f*/
}
v5 += 8; /*0x10011375*/
++v4; /*0x10011378*/
if ( (int)v5 > (int)&dword_107674A4 ) /*0x1001137e*/
{
v6 = dword_10767428[8 * v2]; /*0x10011380*/
v7 = dword_102957E0[v2]; /*0x10011386*/
dword_10767414[8 * v2] = 3; /*0x100113a3*/
sub_10023640(a1: v7, a2: v6); /*0x100113a9*/
if ( (dword_10767424[8 * v2] & 1) != 0 ) /*0x100113b9*/
dword_10767434 = 3; /*0x100113bb*/
if ( (dword_10767424[8 * v2] & 2) != 0 ) /*0x100113c8*/
dword_10767454 = 3; /*0x100113ca*/
if ( (dword_10767424[8 * v2] & 4) != 0 ) /*0x100113d7*/
dword_10767474 = 3; /*0x100113d9*/
if ( (dword_10767424[8 * v2] & 8) != 0 ) /*0x100113e9*/
dword_10767494 = 3; /*0x100113eb*/
sub_10023610(a1: dword_102957E0[v2], a2: 52, a3: a2, a4: 0); /*0x10011402*/
if ( sub_10023670(a1: dword_102957E0[v2]) >= 0 ) /*0x1001141b*/
{
dword_10767428[8 * v2] = 0; /*0x1001141f*/
CWnd::UnlockRenderTarget(this: v3); /*0x10011425*/
return 0; /*0x10011433*/
}
v9 = (dword_10767424[8 * v2] & 1) == 0; /*0x10011444*/
dword_10767414[8 * v2] = 2; /*0x10011450*/
if ( !v9 ) /*0x10011456*/
dword_10767434 = 2; /*0x10011458*/
if ( (dword_10767424[8 * v2] & 2) != 0 ) /*0x10011464*/
dword_10767454 = 2; /*0x10011466*/
if ( (dword_10767424[8 * v2] & 4) != 0 ) /*0x10011472*/
dword_10767474 = 2; /*0x10011474*/
if ( (dword_10767424[8 * v2] & 8) != 0 ) /*0x1001147f*/
dword_10767494 = 2; /*0x10011481*/
break; /*0x10011481*/
}
}
}
}
CWnd::UnlockRenderTarget(this: v3); /*0x10011498*/
return -1; /*0x10011346*/
}
