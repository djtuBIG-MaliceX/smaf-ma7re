// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B95D0
// address: 0x101b95d0
// end: 0x101b96e2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B95D0(CWnd *a1)
{
int v1; // edi
CWnd *v2; // ecx
int v3; // eax
int v4; // edx
int *v5; // eax
bool v6; // zf

v1 = (int)a1 + 1; /*0x101b95d6*/
sub_10027E70(); /*0x101b95d9*/
if ( byte_10787CA0 != 0 && dword_10787CA4 == (CWnd *)2 && v1 > 0 && v1 <= 4 ) /*0x101b9614*/
{
v3 = dword_10787F74[8 * v1]; /*0x101b961c*/
if ( v3 >= 3 && v3 != 4 ) /*0x101b962e*/
{
v4 = 1; /*0x101b9634*/
v5 = &dword_10787FA4; /*0x101b9639*/
while ( 1 ) /*0x101b9642*/
{
if ( v4 != v1 ) /*0x101b9642*/
{
v2 = a1; /*0x101b9644*/
if ( ((1 << (char)a1) & *v5) != 0 ) /*0x101b964f*/
break; /*0x101b964f*/
}
v5 += 8; /*0x101b9656*/
++v4; /*0x101b9659*/
if ( (int)v5 > (int)&dword_10788004 ) /*0x101b965f*/
{
if ( sub_101CBA20(a1: dword_105C9DA8[v1]) < 0 ) /*0x101b9675*/
break; /*0x101b9675*/
v6 = (dword_10787F84[8 * v1] & 1) == 0; /*0x101b9677*/
dword_10787F74[8 * v1] = 2; /*0x101b967e*/
if ( !v6 ) /*0x101b9684*/
dword_10787F94 = 2; /*0x101b9686*/
if ( (dword_10787F84[8 * v1] & 2) != 0 ) /*0x101b9692*/
dword_10787FB4 = 2; /*0x101b9694*/
if ( (dword_10787F84[8 * v1] & 4) != 0 ) /*0x101b96a1*/
dword_10787FD4 = 2; /*0x101b96a3*/
if ( (dword_10787F84[8 * v1] & 8) != 0 ) /*0x101b96b0*/
dword_10787FF4 = 2; /*0x101b96b2*/
CWnd::UnlockRenderTarget(this: v2); /*0x101b96ba*/
return 0; /*0x101b96c5*/
}
}
}
}
CWnd::UnlockRenderTarget(this: v2); /*0x101b96d3*/
return -1; /*0x101b95ec*/
}
