// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022D010
// address: 0x1022d010
// end: 0x1022d0f8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022D010(int a1, __int16 a2, CWnd *a3)
{
CWnd *v3; // ecx
CWnd *v5; // ecx
int v6; // edi
_DWORD v7[7]; // [esp+0h] [ebp-1Ch] BYREF

sub_10027E70(); /*0x1022d013*/
if ( byte_1078FF78 == 0 ) /*0x1022d01f*/
goto LABEL_2; /*0x1022d01f*/
if ( a1 != 1 || a2 != 0 ) /*0x1022d04a*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x1022d0ea*/
return -2; /*0x1022d0ef*/
}
else
{
if ( dword_107907B4 != 1 ) /*0x1022d05e*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x1022d021*/
return -8; /*0x1022d02e*/
}
v7[3] = dword_107907C0; /*0x1022d082*/
v7[2] = dword_107907BC; /*0x1022d08b*/
v7[1] = 0; /*0x1022d097*/
v7[0] = 0; /*0x1022d09f*/
v7[4] = sub_1022C070; /*0x1022d0a7*/
v7[5] = 0; /*0x1022d0af*/
v7[6] = &dword_107907C4; /*0x1022d0b7*/
v6 = sub_1023B5E0(a1: 1792, a2: (int)v7); /*0x1022d0c0*/
if ( v6 >= 0 ) /*0x1022d0c7*/
{
v5 = a3; /*0x1022d0c9*/
off_107907B8 = (int (*)())a3; /*0x1022d0cd*/
dword_107907B4 = 2; /*0x1022d0d3*/
}
CWnd::UnlockRenderTarget(this: v5); /*0x1022d0dd*/
return v6; /*0x1022d0e2*/
}
}
