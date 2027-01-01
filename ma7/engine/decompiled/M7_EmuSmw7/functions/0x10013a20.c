// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10013A20
// address: 0x10013a20
// end: 0x10013b01
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10013A20(int a1)
{
CWnd *v1; // ecx
int i; // ecx
int v4; // ebp
_DWORD *v5; // eax

sub_10027E70(); /*0x10013a27*/
if ( byte_10767140 == 0 ) /*0x10013a35*/
goto LABEL_2; /*0x10013a35*/
if ( a1 != 0 ) /*0x10013a46*/
{
CWnd::UnlockRenderTarget(this: v1); /*0x10013af4*/
return -2; /*0x10013afa*/
}
else
{
if ( dword_10767814[1] == 0 ) /*0x10013a64*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x10013a37*/
return -8; /*0x10013a43*/
}
sub_10023690(a1: 1280); /*0x10013a7e*/
v4 = sub_100235F0(a1: 1280); /*0x10013a91*/
if ( v4 >= 0 ) /*0x10013a98*/
{
v4 = sub_10023550(a1: 1280); /*0x10013aa8*/
if ( v4 >= 0 ) /*0x10013aaf*/
{
--BYTE2(dword_10767160); /*0x10013ab1*/
unk_107671E4 = 0; /*0x10013ab7*/
dword_10767814[1] = 0; /*0x10013abe*/
v5 = &dword_10767814[3]; /*0x10013ac4*/
for ( i = 16; i != 0; --i ) /*0x10013aca*/
{
*(v5 - 1) = 0; /*0x10013ad4*/
*v5 = 1000; /*0x10013ad7*/
v5[1] = 1000; /*0x10013ad9*/
v5[2] = 0; /*0x10013adc*/
v5[3] = 0; /*0x10013adf*/
v5 += 5; /*0x10013ae2*/
}
}
}
CWnd::UnlockRenderTarget(this: (CWnd *)i); /*0x10013ae8*/
return v4; /*0x10013aed*/
}
}
