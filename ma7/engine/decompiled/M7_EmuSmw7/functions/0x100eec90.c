// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EEC90
// address: 0x100eec90
// end: 0x100eed70
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EEC90(int a1, __int16 a2, CWnd *a3)
{
CWnd *v3; // ecx
CWnd *v5; // ecx
int v6; // edi
_DWORD v7[7]; // [esp+0h] [ebp-1Ch] BYREF

sub_10027E70(); /*0x100eec93*/
if ( byte_107776F0 == 0 ) /*0x100eec9f*/
goto LABEL_2; /*0x100eec9f*/
if ( a1 == 1 ) /*0x100eecb5*/
{
if ( dword_10777AC0 != 1 ) /*0x100eecd2*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x100eeca1*/
return -8; /*0x100eecae*/
}
v7[2] = dword_10777AC8; /*0x100eecfa*/
v7[0] = a2 & 0xFF00; /*0x100eed03*/
v7[1] = 8; /*0x100eed0f*/
v7[3] = dword_10777ACC; /*0x100eed17*/
v7[4] = sub_100EE010; /*0x100eed1b*/
v7[5] = 0; /*0x100eed23*/
v7[6] = 0; /*0x100eed2b*/
v6 = sub_100FD030(a1: 768, a2: (int)v7); /*0x100eed38*/
if ( v6 >= 0 ) /*0x100eed3f*/
{
v5 = a3; /*0x100eed41*/
off_10777AC4 = (int (*)())a3; /*0x100eed45*/
dword_10777AC0 = 2; /*0x100eed4b*/
}
CWnd::UnlockRenderTarget(this: v5); /*0x100eed55*/
return v6; /*0x100eed5a*/
}
else
{
CWnd::UnlockRenderTarget(this: v3); /*0x100eed62*/
return -2; /*0x100eed67*/
}
}
