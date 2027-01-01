// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E6F50
// address: 0x100e6f50
// end: 0x100e6ffa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100E6F50(char a1, char a2, unsigned __int8 a3, unsigned __int8 a4)
{
CWnd *v4; // ecx
int v6; // esi
int v7; // esi
int v8; // esi
CWnd *v9; // ecx
unsigned __int8 v10; // [esp+1h] [ebp-1h] BYREF

v10 = 0; /*0x100e6f51*/
sub_10027E70(); /*0x100e6f56*/
if ( byte_107776F0 == 0 ) /*0x100e6f62*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x100e6f64*/
return -8; /*0x100e6f6f*/
}
if ( a1 == 17 ) /*0x100e6f79*/
{
if ( a2 == 0 ) /*0x100e6fc7*/
{
v8 = sub_100FD180(a1: 4, a2: a3, a3: a4, a4: 0); /*0x100e6fe1*/
CWnd::UnlockRenderTarget(this: v9); /*0x100e6fe3*/
return v8; /*0x100e6fec*/
}
}
else
{
if ( a1 != 18 ) /*0x100e6f7c*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x100e6f83*/
return -24; /*0x100e6f8c*/
}
if ( a2 == 0 ) /*0x100e6f93*/
{
v6 = sub_100FD180(a1: 5, a2: a3, a3: 0, a4: (int)&v10); /*0x100e6fa9*/
if ( v6 >= 0 ) /*0x100e6fb0*/
{
v7 = v10; /*0x100e6fb2*/
CWnd::UnlockRenderTarget(this: v4); /*0x100e6fb7*/
return v7; /*0x100e6fc0*/
}
goto LABEL_12; /*0x100e6fb0*/
}
}
v6 = -1; /*0x100e6fed*/
LABEL_12:
CWnd::UnlockRenderTarget(this: v4); /*0x100e6ff0*/
return v6; /*0x100e6f6f*/
}
