// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100155F0
// address: 0x100155f0
// end: 0x100156d8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100155F0(int a1, __int16 a2, CWnd *a3)
{
CWnd *v3; // ecx
CWnd *v5; // ecx
int v6; // edi
_DWORD v7[7]; // [esp+0h] [ebp-1Ch] BYREF

sub_10027E70(); /*0x100155f3*/
if ( byte_10767140 == 0 ) /*0x100155ff*/
goto LABEL_2; /*0x100155ff*/
if ( a1 != 1 || a2 != 0 ) /*0x1001562a*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x100156ca*/
return -2; /*0x100156cf*/
}
else
{
if ( dword_10767988 != 1 ) /*0x1001563e*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x10015601*/
return -8; /*0x1001560e*/
}
v7[3] = dword_10767994; /*0x10015662*/
v7[2] = dword_10767990; /*0x1001566b*/
v7[1] = 0; /*0x10015677*/
v7[0] = 0; /*0x1001567f*/
v7[4] = sub_100145D0; /*0x10015687*/
v7[5] = 0; /*0x1001568f*/
v7[6] = &dword_10767998; /*0x10015697*/
v6 = sub_100235C0(a1: 1792, a2: (int)v7); /*0x100156a0*/
if ( v6 >= 0 ) /*0x100156a7*/
{
v5 = a3; /*0x100156a9*/
off_1076798C = (int (*)())a3; /*0x100156ad*/
dword_10767988 = 2; /*0x100156b3*/
}
CWnd::UnlockRenderTarget(this: v5); /*0x100156bd*/
return v6; /*0x100156c2*/
}
}
