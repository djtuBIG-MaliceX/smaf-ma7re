// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100115D0
// address: 0x100115d0
// end: 0x100116da
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100115D0(CWnd *a1)
{
int v1; // edi
CWnd *v2; // ecx
int v3; // edx
int *v4; // eax
bool v5; // zf

v1 = (int)a1 + 1; /*0x100115d6*/
sub_10027E70(); /*0x100115d9*/
if ( byte_10767140 != 0 && dword_10767144 == (CWnd *)2 && v1 > 0 && v1 <= 4 && dword_10767414[8 * v1] == 3 ) /*0x10011616*/
{
v3 = 1; /*0x10011624*/
v4 = &dword_10767444; /*0x10011629*/
while ( 1 ) /*0x10011632*/
{
if ( v3 != v1 ) /*0x10011632*/
{
v2 = a1; /*0x10011634*/
if ( ((1 << (char)a1) & *v4) != 0 ) /*0x1001163f*/
break; /*0x1001163f*/
}
v4 += 8; /*0x10011641*/
++v3; /*0x10011644*/
if ( (int)v4 > (int)&dword_107674A4 ) /*0x1001164a*/
{
if ( sub_10023690(a1: dword_102957E0[v1]) < 0 ) /*0x10011660*/
break; /*0x10011660*/
v5 = (dword_10767424[8 * v1] & 1) == 0; /*0x10011662*/
dword_10767414[8 * v1] = 5; /*0x1001166e*/
if ( !v5 ) /*0x10011674*/
dword_10767434 = 5; /*0x10011676*/
if ( (dword_10767424[8 * v1] & 2) != 0 ) /*0x10011682*/
dword_10767454 = 5; /*0x10011684*/
if ( (dword_10767424[8 * v1] & 4) != 0 ) /*0x10011690*/
dword_10767474 = 5; /*0x10011692*/
if ( (dword_10767424[8 * v1] & 8) != 0 ) /*0x1001169e*/
dword_10767494 = 5; /*0x100116a0*/
CWnd::UnlockRenderTarget(this: v2); /*0x100116a7*/
return 0; /*0x100116b2*/
}
}
}
CWnd::UnlockRenderTarget(this: v2); /*0x100116cf*/
return -1; /*0x1001161e*/
}
