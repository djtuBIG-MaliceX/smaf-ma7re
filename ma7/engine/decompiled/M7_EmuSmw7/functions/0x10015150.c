// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10015150
// address: 0x10015150
// end: 0x1001524a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10015150(int a1, CWnd *a2, int (*a3)())
{
CWnd *v3; // ecx
CWnd *v5; // ecx
int v6; // edi
_DWORD v7[7]; // [esp+0h] [ebp-1Ch] BYREF

sub_10027E70(); /*0x10015153*/
if ( byte_10767140 == 0 ) /*0x1001515f*/
goto LABEL_2; /*0x1001515f*/
if ( dword_10767144 == (CWnd *)2 ) /*0x10015176*/
{
if ( a1 != 1 || (v3 = a2, a2 != nullptr) ) /*0x1001519f*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x1001523c*/
return -2; /*0x10015241*/
}
else
{
if ( dword_107674D0 != 1 ) /*0x100151b2*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x10015161*/
return -8; /*0x1001516e*/
}
v7[2] = dword_107674D8; /*0x100151cf*/
v7[3] = dword_107674DC; /*0x100151d8*/
v7[1] = 7; /*0x100151e5*/
v7[0] = 0; /*0x100151ed*/
v7[4] = sub_100145D0; /*0x100151f5*/
v7[5] = 0; /*0x100151fd*/
v7[6] = 0; /*0x10015205*/
v6 = sub_100235C0(a1: 512, a2: (int)v7); /*0x10015212*/
if ( v6 >= 0 ) /*0x10015219*/
{
off_107674D4 = a3; /*0x1001521f*/
dword_107674D0 = 2; /*0x10015225*/
}
CWnd::UnlockRenderTarget(this: v5); /*0x1001522f*/
return v6; /*0x10015234*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v3); /*0x10015178*/
return -1; /*0x1001517d*/
}
}
