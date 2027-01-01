// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10015250
// address: 0x10015250
// end: 0x10015330
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10015250(int a1, __int16 a2, CWnd *a3)
{
CWnd *v3; // ecx
CWnd *v5; // ecx
int v6; // edi
_DWORD v7[7]; // [esp+0h] [ebp-1Ch] BYREF

sub_10027E70(); /*0x10015253*/
if ( byte_10767140 == 0 ) /*0x1001525f*/
goto LABEL_2; /*0x1001525f*/
if ( a1 == 1 ) /*0x10015275*/
{
if ( dword_10767510 != 1 ) /*0x10015292*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x10015261*/
return -8; /*0x1001526e*/
}
v7[2] = dword_10767518; /*0x100152ba*/
v7[0] = a2 & 0xFF00; /*0x100152c3*/
v7[1] = 8; /*0x100152cf*/
v7[3] = dword_1076751C; /*0x100152d7*/
v7[4] = sub_100145D0; /*0x100152db*/
v7[5] = 0; /*0x100152e3*/
v7[6] = 0; /*0x100152eb*/
v6 = sub_100235C0(a1: 768, a2: (int)v7); /*0x100152f8*/
if ( v6 >= 0 ) /*0x100152ff*/
{
v5 = a3; /*0x10015301*/
off_10767514 = (int (*)())a3; /*0x10015305*/
dword_10767510 = 2; /*0x1001530b*/
}
CWnd::UnlockRenderTarget(this: v5); /*0x10015315*/
return v6; /*0x1001531a*/
}
else
{
CWnd::UnlockRenderTarget(this: v3); /*0x10015322*/
return -2; /*0x10015327*/
}
}
