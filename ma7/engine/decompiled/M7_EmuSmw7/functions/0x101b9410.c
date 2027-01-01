// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B9410
// address: 0x101b9410
// end: 0x101b95c6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B9410(CWnd *a1, int a2)
{
int v2; // edi
CWnd *v3; // ecx
int v4; // edx
int *v5; // eax
int v6; // ecx
int v7; // edx
bool v9; // zf

v2 = (int)a1 + 1; /*0x101b9419*/
sub_10027E70(); /*0x101b941c*/
if ( byte_10787CA0 != 0 ) /*0x101b9428*/
{
v3 = dword_10787CA4; /*0x101b942e*/
if ( dword_10787CA4 == (CWnd *)2 && v2 > 0 && v2 <= 4 && dword_10787F74[8 * v2] == 2 ) /*0x101b945e*/
{
v4 = 1; /*0x101b946f*/
v5 = &dword_10787FA4; /*0x101b9474*/
while ( 1 ) /*0x101b9482*/
{
if ( v4 != v2 ) /*0x101b9482*/
{
v3 = a1; /*0x101b9484*/
if ( ((1 << (char)a1) & *v5) != 0 ) /*0x101b948f*/
break; /*0x101b948f*/
}
v5 += 8; /*0x101b9495*/
++v4; /*0x101b9498*/
if ( (int)v5 > (int)&dword_10788004 ) /*0x101b949e*/
{
v6 = dword_10787F88[8 * v2]; /*0x101b94a0*/
v7 = dword_105C9DA8[v2]; /*0x101b94a6*/
dword_10787F74[8 * v2] = 3; /*0x101b94c3*/
sub_101CB9D0(a1: v7, a2: v6); /*0x101b94c9*/
if ( (dword_10787F84[8 * v2] & 1) != 0 ) /*0x101b94d9*/
dword_10787F94 = 3; /*0x101b94db*/
if ( (dword_10787F84[8 * v2] & 2) != 0 ) /*0x101b94e8*/
dword_10787FB4 = 3; /*0x101b94ea*/
if ( (dword_10787F84[8 * v2] & 4) != 0 ) /*0x101b94f7*/
dword_10787FD4 = 3; /*0x101b94f9*/
if ( (dword_10787F84[8 * v2] & 8) != 0 ) /*0x101b9509*/
dword_10787FF4 = 3; /*0x101b950b*/
sub_101CB9A0(a1: dword_105C9DA8[v2], a2: 52, a3: a2, a4: 0); /*0x101b9522*/
if ( sub_101CBA00(a1: dword_105C9DA8[v2]) >= 0 ) /*0x101b953b*/
{
dword_10787F88[8 * v2] = 0; /*0x101b953f*/
CWnd::UnlockRenderTarget(this: v3); /*0x101b9545*/
return 0; /*0x101b9553*/
}
v9 = (dword_10787F84[8 * v2] & 1) == 0; /*0x101b9564*/
dword_10787F74[8 * v2] = 2; /*0x101b9570*/
if ( !v9 ) /*0x101b9576*/
dword_10787F94 = 2; /*0x101b9578*/
if ( (dword_10787F84[8 * v2] & 2) != 0 ) /*0x101b9584*/
dword_10787FB4 = 2; /*0x101b9586*/
if ( (dword_10787F84[8 * v2] & 4) != 0 ) /*0x101b9592*/
dword_10787FD4 = 2; /*0x101b9594*/
if ( (dword_10787F84[8 * v2] & 8) != 0 ) /*0x101b959f*/
dword_10787FF4 = 2; /*0x101b95a1*/
break; /*0x101b95a1*/
}
}
}
}
CWnd::UnlockRenderTarget(this: v3); /*0x101b95b8*/
return -1; /*0x101b9466*/
}
