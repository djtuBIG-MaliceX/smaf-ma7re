// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100116E0
// address: 0x100116e0
// end: 0x1001182f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100116E0(CWnd *a1)
{
int v1; // edi
CWnd *v2; // ecx
int v3; // edx
int *v4; // eax
bool v5; // zf

v1 = (int)a1 + 1; /*0x100116e6*/
sub_10027E70(); /*0x100116e9*/
if ( byte_10767140 != 0 && dword_10767144 == (CWnd *)2 && v1 > 0 && v1 <= 4 && dword_10767414[8 * v1] == 5 ) /*0x10011726*/
{
v3 = 1; /*0x10011734*/
v4 = &dword_10767444; /*0x10011739*/
while ( 1 ) /*0x10011742*/
{
if ( v3 != v1 ) /*0x10011742*/
{
v2 = a1; /*0x10011744*/
if ( ((1 << (char)a1) & *v4) != 0 ) /*0x1001174f*/
break; /*0x1001174f*/
}
v4 += 8; /*0x10011751*/
++v3; /*0x10011754*/
if ( (int)v4 > (int)&dword_107674A4 ) /*0x1001175a*/
{
v5 = (dword_10767424[8 * v1] & 1) == 0; /*0x1001175c*/
dword_10767414[8 * v1] = 3; /*0x10011768*/
if ( !v5 ) /*0x1001176e*/
dword_10767434 = 3; /*0x10011770*/
if ( (dword_10767424[8 * v1] & 2) != 0 ) /*0x1001177c*/
dword_10767454 = 3; /*0x1001177e*/
if ( (dword_10767424[8 * v1] & 4) != 0 ) /*0x1001178a*/
dword_10767474 = 3; /*0x1001178c*/
if ( (dword_10767424[8 * v1] & 8) != 0 ) /*0x1001179b*/
dword_10767494 = 3; /*0x1001179d*/
if ( sub_10023670(a1: dword_102957E0[v1]) >= 0 ) /*0x100117b6*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x100117ba*/
return 0; /*0x100117c5*/
}
v5 = (dword_10767424[8 * v1] & 1) == 0; /*0x100117d3*/
dword_10767414[8 * v1] = 5; /*0x100117df*/
if ( !v5 ) /*0x100117e5*/
dword_10767434 = 5; /*0x100117e7*/
if ( (dword_10767424[8 * v1] & 2) != 0 ) /*0x100117f3*/
dword_10767454 = 5; /*0x100117f5*/
if ( (dword_10767424[8 * v1] & 4) != 0 ) /*0x10011801*/
dword_10767474 = 5; /*0x10011803*/
if ( (dword_10767424[8 * v1] & 8) != 0 ) /*0x1001180e*/
dword_10767494 = 5; /*0x10011810*/
break; /*0x10011810*/
}
}
}
CWnd::UnlockRenderTarget(this: v2); /*0x10011824*/
return -1; /*0x1001172e*/
}
