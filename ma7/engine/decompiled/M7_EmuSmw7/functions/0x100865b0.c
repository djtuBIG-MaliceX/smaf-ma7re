// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100865B0
// address: 0x100865b0
// end: 0x10086634
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100865B0(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // esi

sub_10027E70(); /*0x100865b6*/
if ( byte_1076F418 == 0 ) /*0x100865c2*/
goto LABEL_2; /*0x100865c2*/
if ( a1 != 0 ) /*0x100865d2*/
{
CWnd::UnlockRenderTarget(this: v1); /*0x10086628*/
return -2; /*0x1008662d*/
}
else
{
if ( dword_1076FAEC[1] != 3 ) /*0x100865eb*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x100865c4*/
return -8; /*0x100865cf*/
}
dword_1076FAEC[1] = 4; /*0x10086604*/
v4 = sub_10095E40(a1: 1280); /*0x1008660f*/
if ( v4 < 0 ) /*0x10086616*/
dword_1076FAEC[1] = 3; /*0x10086618*/
CWnd::UnlockRenderTarget(this: v3); /*0x1008661e*/
return v4; /*0x10086624*/
}
}
