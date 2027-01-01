// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10225570
// address: 0x10225570
// end: 0x1022561a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10225570(char a1, char a2, unsigned __int8 a3, unsigned __int8 a4)
{
CWnd *v4; // ecx
int v6; // esi
int v7; // esi
int v8; // esi
CWnd *v9; // ecx
unsigned __int8 v10; // [esp+1h] [ebp-1h] BYREF

v10 = 0; /*0x10225571*/
sub_10027E70(); /*0x10225576*/
if ( byte_1078FF78 == 0 ) /*0x10225582*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x10225584*/
return -8; /*0x1022558f*/
}
if ( a1 == 17 ) /*0x10225599*/
{
if ( a2 == 0 ) /*0x102255e7*/
{
v8 = sub_1023B730(a1: 4, a2: a3, a3: a4, a4: 0); /*0x10225601*/
CWnd::UnlockRenderTarget(this: v9); /*0x10225603*/
return v8; /*0x1022560c*/
}
}
else
{
if ( a1 != 18 ) /*0x1022559c*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x102255a3*/
return -24; /*0x102255ac*/
}
if ( a2 == 0 ) /*0x102255b3*/
{
v6 = sub_1023B730(a1: 5, a2: a3, a3: 0, a4: (int)&v10); /*0x102255c9*/
if ( v6 >= 0 ) /*0x102255d0*/
{
v7 = v10; /*0x102255d2*/
CWnd::UnlockRenderTarget(this: v4); /*0x102255d7*/
return v7; /*0x102255e0*/
}
goto LABEL_12; /*0x102255d0*/
}
}
v6 = -1; /*0x1022560d*/
LABEL_12:
CWnd::UnlockRenderTarget(this: v4); /*0x10225610*/
return v6; /*0x1022558f*/
}
