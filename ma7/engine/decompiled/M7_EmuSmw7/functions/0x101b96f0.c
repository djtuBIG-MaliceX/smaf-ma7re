// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B96F0
// address: 0x101b96f0
// end: 0x101b97fa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B96F0(CWnd *a1)
{
int v1; // edi
CWnd *v2; // ecx
int v3; // edx
int *v4; // eax
bool v5; // zf

v1 = (int)a1 + 1; /*0x101b96f6*/
sub_10027E70(); /*0x101b96f9*/
if ( byte_10787CA0 != 0 && dword_10787CA4 == (CWnd *)2 && v1 > 0 && v1 <= 4 && dword_10787F74[8 * v1] == 3 ) /*0x101b9736*/
{
v3 = 1; /*0x101b9744*/
v4 = &dword_10787FA4; /*0x101b9749*/
while ( 1 ) /*0x101b9752*/
{
if ( v3 != v1 ) /*0x101b9752*/
{
v2 = a1; /*0x101b9754*/
if ( ((1 << (char)a1) & *v4) != 0 ) /*0x101b975f*/
break; /*0x101b975f*/
}
v4 += 8; /*0x101b9761*/
++v3; /*0x101b9764*/
if ( (int)v4 > (int)&dword_10788004 ) /*0x101b976a*/
{
if ( sub_101CBA20(a1: dword_105C9DA8[v1]) < 0 ) /*0x101b9780*/
break; /*0x101b9780*/
v5 = (dword_10787F84[8 * v1] & 1) == 0; /*0x101b9782*/
dword_10787F74[8 * v1] = 5; /*0x101b978e*/
if ( !v5 ) /*0x101b9794*/
dword_10787F94 = 5; /*0x101b9796*/
if ( (dword_10787F84[8 * v1] & 2) != 0 ) /*0x101b97a2*/
dword_10787FB4 = 5; /*0x101b97a4*/
if ( (dword_10787F84[8 * v1] & 4) != 0 ) /*0x101b97b0*/
dword_10787FD4 = 5; /*0x101b97b2*/
if ( (dword_10787F84[8 * v1] & 8) != 0 ) /*0x101b97be*/
dword_10787FF4 = 5; /*0x101b97c0*/
CWnd::UnlockRenderTarget(this: v2); /*0x101b97c7*/
return 0; /*0x101b97d2*/
}
}
}
CWnd::UnlockRenderTarget(this: v2); /*0x101b97ef*/
return -1; /*0x101b973e*/
}
