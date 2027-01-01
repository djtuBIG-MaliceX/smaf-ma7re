// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10087910
// address: 0x10087910
// end: 0x10087a0a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10087910(int a1, CWnd *a2, int (*a3)())
{
CWnd *v3; // ecx
CWnd *v5; // ecx
int v6; // edi
_DWORD v7[7]; // [esp+0h] [ebp-1Ch] BYREF

sub_10027E70(); /*0x10087913*/
if ( byte_1076F418 == 0 ) /*0x1008791f*/
goto LABEL_2; /*0x1008791f*/
if ( dword_1076F41C == (CWnd *)2 ) /*0x10087936*/
{
if ( a1 != 1 || (v3 = a2, a2 != nullptr) ) /*0x1008795f*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x100879fc*/
return -2; /*0x10087a01*/
}
else
{
if ( dword_1076F7A8 != 1 ) /*0x10087972*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x10087921*/
return -8; /*0x1008792e*/
}
v7[2] = dword_1076F7B0; /*0x1008798f*/
v7[3] = dword_1076F7B4; /*0x10087998*/
v7[1] = 7; /*0x100879a5*/
v7[0] = 0; /*0x100879ad*/
v7[4] = sub_10086D90; /*0x100879b5*/
v7[5] = 0; /*0x100879bd*/
v7[6] = 0; /*0x100879c5*/
v6 = sub_10095D90(a1: 512, a2: (int)v7); /*0x100879d2*/
if ( v6 >= 0 ) /*0x100879d9*/
{
off_1076F7AC = a3; /*0x100879df*/
dword_1076F7A8 = 2; /*0x100879e5*/
}
CWnd::UnlockRenderTarget(this: v5); /*0x100879ef*/
return v6; /*0x100879f4*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v3); /*0x10087938*/
return -1; /*0x1008793d*/
}
}
