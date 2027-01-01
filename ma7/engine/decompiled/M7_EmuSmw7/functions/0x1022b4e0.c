// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022B4E0
// address: 0x1022b4e0
// end: 0x1022b5c1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022B4E0(int a1)
{
CWnd *v1; // ecx
int i; // ecx
int v4; // ebp
_DWORD *v5; // eax

sub_10027E70(); /*0x1022b4e7*/
if ( byte_1078FF78 == 0 ) /*0x1022b4f5*/
goto LABEL_2; /*0x1022b4f5*/
if ( a1 != 0 ) /*0x1022b506*/
{
CWnd::UnlockRenderTarget(this: v1); /*0x1022b5b4*/
return -2; /*0x1022b5ba*/
}
else
{
if ( dword_10790640[1] == 0 ) /*0x1022b524*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x1022b4f7*/
return -8; /*0x1022b503*/
}
sub_1023B6B0(a1: 1280); /*0x1022b53e*/
v4 = sub_1023B610(a1: 1280); /*0x1022b551*/
if ( v4 >= 0 ) /*0x1022b558*/
{
v4 = sub_1023B570(a1: 1280); /*0x1022b568*/
if ( v4 >= 0 ) /*0x1022b56f*/
{
--BYTE2(dword_1078FF98); /*0x1022b571*/
*(_DWORD *)algn_1079001C = 0; /*0x1022b577*/
dword_10790640[1] = 0; /*0x1022b57e*/
v5 = &dword_10790640[3]; /*0x1022b584*/
for ( i = 16; i != 0; --i ) /*0x1022b58a*/
{
*(v5 - 1) = 0; /*0x1022b594*/
*v5 = 1000; /*0x1022b597*/
v5[1] = 1000; /*0x1022b599*/
v5[2] = 0; /*0x1022b59c*/
v5[3] = 0; /*0x1022b59f*/
v5 += 5; /*0x1022b5a2*/
}
}
}
CWnd::UnlockRenderTarget(this: (CWnd *)i); /*0x1022b5a8*/
return v4; /*0x1022b5ad*/
}
}
