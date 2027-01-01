// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100126A0
// address: 0x100126a0
// end: 0x10012739
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100126A0(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // ebp

sub_10027E70(); /*0x100126a1*/
if ( byte_10767140 == 0 ) /*0x100126af*/
goto LABEL_2; /*0x100126af*/
if ( a1 == 1 ) /*0x100126c4*/
{
if ( dword_10767510 != 1 ) /*0x100126d9*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x100126b1*/
return -8; /*0x100126bc*/
}
v4 = sub_10023550(a1: 768); /*0x100126f8*/
if ( v4 >= 0 ) /*0x100126ff*/
{
dword_10767518 = 0; /*0x10012701*/
dword_1076751C = 0; /*0x10012707*/
LOBYTE(dword_10767160) = dword_10767160 - 1; /*0x1001270d*/
unk_107671BC = 0; /*0x10012713*/
dword_10767510 = 0; /*0x1001271a*/
}
CWnd::UnlockRenderTarget(this: v3); /*0x10012720*/
return v4; /*0x10012725*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x1001272c*/
return -2; /*0x10012732*/
}
}
