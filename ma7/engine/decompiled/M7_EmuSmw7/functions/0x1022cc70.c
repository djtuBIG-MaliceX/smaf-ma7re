// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022CC70
// address: 0x1022cc70
// end: 0x1022cd50
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022CC70(int a1, __int16 a2, CWnd *a3)
{
CWnd *v3; // ecx
CWnd *v5; // ecx
int v6; // edi
_DWORD v7[7]; // [esp+0h] [ebp-1Ch] BYREF

sub_10027E70(); /*0x1022cc73*/
if ( byte_1078FF78 == 0 ) /*0x1022cc7f*/
goto LABEL_2; /*0x1022cc7f*/
if ( a1 == 1 ) /*0x1022cc95*/
{
if ( dword_1079033C != 1 ) /*0x1022ccb2*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x1022cc81*/
return -8; /*0x1022cc8e*/
}
v7[2] = dword_10790344; /*0x1022ccda*/
v7[0] = a2 & 0xFF00; /*0x1022cce3*/
v7[1] = 8; /*0x1022ccef*/
v7[3] = dword_10790348; /*0x1022ccf7*/
v7[4] = sub_1022C070; /*0x1022ccfb*/
v7[5] = 0; /*0x1022cd03*/
v7[6] = 0; /*0x1022cd0b*/
v6 = sub_1023B5E0(a1: 768, a2: (int)v7); /*0x1022cd18*/
if ( v6 >= 0 ) /*0x1022cd1f*/
{
v5 = a3; /*0x1022cd21*/
off_10790340 = (int (*)())a3; /*0x1022cd25*/
dword_1079033C = 2; /*0x1022cd2b*/
}
CWnd::UnlockRenderTarget(this: v5); /*0x1022cd35*/
return v6; /*0x1022cd3a*/
}
else
{
CWnd::UnlockRenderTarget(this: v3); /*0x1022cd42*/
return -2; /*0x1022cd47*/
}
}
