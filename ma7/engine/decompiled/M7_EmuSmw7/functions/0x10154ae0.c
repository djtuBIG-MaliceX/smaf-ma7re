// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10154AE0
// address: 0x10154ae0
// end: 0x10154bc1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10154AE0(int a1)
{
CWnd *v1; // ecx
int i; // ecx
int v4; // ebp
_DWORD *v5; // eax

sub_10027E70(); /*0x10154ae7*/
if ( byte_1077F9C8 == 0 ) /*0x10154af5*/
goto LABEL_2; /*0x10154af5*/
if ( a1 != 0 ) /*0x10154b06*/
{
CWnd::UnlockRenderTarget(this: v1); /*0x10154bb4*/
return -2; /*0x10154bba*/
}
else
{
if ( dword_1078009C[1] == 0 ) /*0x10154b24*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x10154af7*/
return -8; /*0x10154b03*/
}
sub_101642E0(a1: 1280); /*0x10154b3e*/
v4 = sub_10164240(a1: 1280); /*0x10154b51*/
if ( v4 >= 0 ) /*0x10154b58*/
{
v4 = sub_101641A0(a1: 1280); /*0x10154b68*/
if ( v4 >= 0 ) /*0x10154b6f*/
{
--BYTE2(dword_1077F9E8); /*0x10154b71*/
unk_1077FA6C = 0; /*0x10154b77*/
dword_1078009C[1] = 0; /*0x10154b7e*/
v5 = &dword_1078009C[3]; /*0x10154b84*/
for ( i = 16; i != 0; --i ) /*0x10154b8a*/
{
*(v5 - 1) = 0; /*0x10154b94*/
*v5 = 1000; /*0x10154b97*/
v5[1] = 1000; /*0x10154b99*/
v5[2] = 0; /*0x10154b9c*/
v5[3] = 0; /*0x10154b9f*/
v5 += 5; /*0x10154ba2*/
}
}
}
CWnd::UnlockRenderTarget(this: (CWnd *)i); /*0x10154ba8*/
return v4; /*0x10154bad*/
}
}
