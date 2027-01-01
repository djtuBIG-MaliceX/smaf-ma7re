// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022CB70
// address: 0x1022cb70
// end: 0x1022cc6a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022CB70(int a1, CWnd *a2, int (*a3)())
{
CWnd *v3; // ecx
CWnd *v5; // ecx
int v6; // edi
_DWORD v7[7]; // [esp+0h] [ebp-1Ch] BYREF

sub_10027E70(); /*0x1022cb73*/
if ( byte_1078FF78 == 0 ) /*0x1022cb7f*/
goto LABEL_2; /*0x1022cb7f*/
if ( dword_1078FF7C == (CWnd *)2 ) /*0x1022cb96*/
{
if ( a1 != 1 || (v3 = a2, a2 != nullptr) ) /*0x1022cbbf*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x1022cc5c*/
return -2; /*0x1022cc61*/
}
else
{
if ( dword_107902FC != 1 ) /*0x1022cbd2*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x1022cb81*/
return -8; /*0x1022cb8e*/
}
v7[2] = dword_10790304; /*0x1022cbef*/
v7[3] = dword_10790308; /*0x1022cbf8*/
v7[1] = 7; /*0x1022cc05*/
v7[0] = 0; /*0x1022cc0d*/
v7[4] = sub_1022C070; /*0x1022cc15*/
v7[5] = 0; /*0x1022cc1d*/
v7[6] = 0; /*0x1022cc25*/
v6 = sub_1023B5E0(a1: 512, a2: (int)v7); /*0x1022cc32*/
if ( v6 >= 0 ) /*0x1022cc39*/
{
off_10790300 = a3; /*0x1022cc3f*/
dword_107902FC = 2; /*0x1022cc45*/
}
CWnd::UnlockRenderTarget(this: v5); /*0x1022cc4f*/
return v6; /*0x1022cc54*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v3); /*0x1022cb98*/
return -1; /*0x1022cb9d*/
}
}
