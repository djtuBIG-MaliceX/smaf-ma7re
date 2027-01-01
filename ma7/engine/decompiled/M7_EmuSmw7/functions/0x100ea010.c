// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EA010
// address: 0x100ea010
// end: 0x100ea14f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EA010(int a1)
{
int v1; // ebx
int v2; // ebp
CWnd *v3; // ecx
int result; // eax
CWnd *v5; // ecx
int v6; // esi
int v7; // eax
CWnd *v8; // ecx
int v9; // ebx
int v10; // esi

v1 = dword_107777E0; /*0x100ea011*/
v2 = dword_107777E8; /*0x100ea018*/
sub_10027E70(); /*0x100ea01e*/
if ( byte_107776F0 == 0 ) /*0x100ea02a*/
goto LABEL_2; /*0x100ea02a*/
if ( dword_107776F4 != (CWnd *)1 ) /*0x100ea040*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x100ea042*/
return -1; /*0x100ea04c*/
}
if ( a1 <= 0 || a1 > 9 ) /*0x100ea05d*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x100ea141*/
return -2; /*0x100ea148*/
}
if ( dword_1077780C[11 * a1] != 3 ) /*0x100ea06d*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x100ea02c*/
return -8; /*0x100ea038*/
}
v5 = (CWnd *)dword_10777808[11 * a1]; /*0x100ea07d*/
v6 = dword_10777804[11 * a1]; /*0x100ea084*/
dword_1077780C[11 * a1] = 4; /*0x100ea08d*/
if ( v6 == 1 || v6 == 16 ) /*0x100ea09c*/
{
v7 = sub_10101630(a1: dword_107776F8); /*0x100ea104*/
LABEL_17:
v9 = v7; /*0x100ea10c*/
if ( v7 >= 0 ) /*0x100ea110*/
{
v10 = v6 - 1; /*0x100ea128*/
if ( v10 == 0 || v10 == 14 ) /*0x100ea12e*/
sub_100E5720(); /*0x100ea130*/
CWnd::UnlockRenderTarget(this: v8); /*0x100ea135*/
return v9; /*0x100ea13d*/
}
else
{
dword_1077780C[11 * a1] = 3; /*0x100ea112*/
CWnd::UnlockRenderTarget(this: v8); /*0x100ea11c*/
return v9; /*0x100ea124*/
}
}
if ( v6 == 10 || v6 == 11 ) /*0x100ea0a6*/
{
v7 = sub_10102300(a1: v1, a2: v2); /*0x100ea0f4*/
goto LABEL_17; /*0x100ea0fc*/
}
switch ( v6 ) /*0x100ea0b7*/
{
case 4: /*0x100ea0b7*/
case 5: /*0x100ea0b7*/
case 6: /*0x100ea0b7*/
case 7: /*0x100ea0b7*/
case 8: /*0x100ea0b7*/
case 12: /*0x100ea0b7*/
case 13: /*0x100ea0b7*/
case 14: /*0x100ea0b7*/
case 15: /*0x100ea0b7*/
v7 = sub_100FD0E0(a1: dword_104305F0[(_DWORD)v5 + 4 * v6 + v6]); /*0x100ea0cd*/
goto LABEL_17; /*0x100ea0d5*/
default:
dword_1077780C[11 * a1] = 3; /*0x100ea0dc*/
CWnd::UnlockRenderTarget(this: v5); /*0x100ea0e6*/
result = -2; /*0x100ea0ee*/
break; /*0x100ea0f1*/
}
return result; /*0x100ea031*/
}
