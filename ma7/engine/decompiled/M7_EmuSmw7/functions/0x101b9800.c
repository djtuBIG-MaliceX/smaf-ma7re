// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B9800
// address: 0x101b9800
// end: 0x101b994f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B9800(CWnd *a1)
{
int v1; // edi
CWnd *v2; // ecx
int v3; // edx
int *v4; // eax
bool v5; // zf

v1 = (int)a1 + 1; /*0x101b9806*/
sub_10027E70(); /*0x101b9809*/
if ( byte_10787CA0 != 0 && dword_10787CA4 == (CWnd *)2 && v1 > 0 && v1 <= 4 && dword_10787F74[8 * v1] == 5 ) /*0x101b9846*/
{
v3 = 1; /*0x101b9854*/
v4 = &dword_10787FA4; /*0x101b9859*/
while ( 1 ) /*0x101b9862*/
{
if ( v3 != v1 ) /*0x101b9862*/
{
v2 = a1; /*0x101b9864*/
if ( ((1 << (char)a1) & *v4) != 0 ) /*0x101b986f*/
break; /*0x101b986f*/
}
v4 += 8; /*0x101b9871*/
++v3; /*0x101b9874*/
if ( (int)v4 > (int)&dword_10788004 ) /*0x101b987a*/
{
v5 = (dword_10787F84[8 * v1] & 1) == 0; /*0x101b987c*/
dword_10787F74[8 * v1] = 3; /*0x101b9888*/
if ( !v5 ) /*0x101b988e*/
dword_10787F94 = 3; /*0x101b9890*/
if ( (dword_10787F84[8 * v1] & 2) != 0 ) /*0x101b989c*/
dword_10787FB4 = 3; /*0x101b989e*/
if ( (dword_10787F84[8 * v1] & 4) != 0 ) /*0x101b98aa*/
dword_10787FD4 = 3; /*0x101b98ac*/
if ( (dword_10787F84[8 * v1] & 8) != 0 ) /*0x101b98bb*/
dword_10787FF4 = 3; /*0x101b98bd*/
if ( sub_101CBA00(a1: dword_105C9DA8[v1]) >= 0 ) /*0x101b98d6*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x101b98da*/
return 0; /*0x101b98e5*/
}
v5 = (dword_10787F84[8 * v1] & 1) == 0; /*0x101b98f3*/
dword_10787F74[8 * v1] = 5; /*0x101b98ff*/
if ( !v5 ) /*0x101b9905*/
dword_10787F94 = 5; /*0x101b9907*/
if ( (dword_10787F84[8 * v1] & 2) != 0 ) /*0x101b9913*/
dword_10787FB4 = 5; /*0x101b9915*/
if ( (dword_10787F84[8 * v1] & 4) != 0 ) /*0x101b9921*/
dword_10787FD4 = 5; /*0x101b9923*/
if ( (dword_10787F84[8 * v1] & 8) != 0 ) /*0x101b992e*/
dword_10787FF4 = 5; /*0x101b9930*/
break; /*0x101b9930*/
}
}
}
CWnd::UnlockRenderTarget(this: v2); /*0x101b9944*/
return -1; /*0x101b984e*/
}
