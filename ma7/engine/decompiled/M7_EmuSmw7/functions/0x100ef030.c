// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EF030
// address: 0x100ef030
// end: 0x100ef118
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EF030(int a1, __int16 a2, CWnd *a3)
{
CWnd *v3; // ecx
CWnd *v5; // ecx
int v6; // edi
_DWORD v7[7]; // [esp+0h] [ebp-1Ch] BYREF

sub_10027E70(); /*0x100ef033*/
if ( byte_107776F0 == 0 ) /*0x100ef03f*/
goto LABEL_2; /*0x100ef03f*/
if ( a1 != 1 || a2 != 0 ) /*0x100ef06a*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x100ef10a*/
return -2; /*0x100ef10f*/
}
else
{
if ( dword_10777F38 != 1 ) /*0x100ef07e*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x100ef041*/
return -8; /*0x100ef04e*/
}
v7[3] = dword_10777F44; /*0x100ef0a2*/
v7[2] = dword_10777F40; /*0x100ef0ab*/
v7[1] = 0; /*0x100ef0b7*/
v7[0] = 0; /*0x100ef0bf*/
v7[4] = sub_100EE010; /*0x100ef0c7*/
v7[5] = 0; /*0x100ef0cf*/
v7[6] = &dword_10777F48; /*0x100ef0d7*/
v6 = sub_100FD030(a1: 1792, a2: (int)v7); /*0x100ef0e0*/
if ( v6 >= 0 ) /*0x100ef0e7*/
{
v5 = a3; /*0x100ef0e9*/
off_10777F3C = (int (*)())a3; /*0x100ef0ed*/
dword_10777F38 = 2; /*0x100ef0f3*/
}
CWnd::UnlockRenderTarget(this: v5); /*0x100ef0fd*/
return v6; /*0x100ef102*/
}
}
