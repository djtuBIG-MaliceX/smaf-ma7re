// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10086970
// address: 0x10086970
// end: 0x10086aeb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10086970(int a1, unsigned int a2, int a3)
{
CWnd *v3; // ecx
CWnd *v5; // ecx
int v6; // esi
int v7; // esi
int v8; // eax
int v9; // esi
CWnd *v10; // ecx

sub_10027E70(); /*0x10086970*/
if ( byte_1076F418 == 0 ) /*0x1008697c*/
goto LABEL_2; /*0x1008697c*/
if ( a1 == 1 ) /*0x10086990*/
{
if ( sub_100E4E80(a1: dword_1076FC60) != 0 ) /*0x100869ba*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x1008697e*/
return -8; /*0x10086988*/
}
if ( sub_1014C320(a1: 20) == 0 && (a2 == 1048582 || a2 == 286326827 || a3 != 0) ) /*0x100869ff*/
{
if ( a2 > 0x11110073 ) /*0x10086a16*/
{
if ( a2 != 286326900 ) /*0x10086a9b*/
goto LABEL_18; /*0x10086a9b*/
v8 = sub_10095DE0(a1: 1792, a2: 116, a3: 0, a4: a3); /*0x10086ac9*/
}
else
{
switch ( a2 ) /*0x10086a18*/
{
case 0x100006u: /*0x10086a18*/
v7 = dword_1076FC60; /*0x10086a74*/
CWnd::UnlockRenderTarget(this: v3); /*0x10086a7a*/
return v7; /*0x10086a85*/
case 0x11110070u: /*0x10086a18*/
v6 = sub_10095DE0(a1: 1792, a2: 112, a3: dword_1076FC6C, a4: a3); /*0x10086a41*/
if ( v6 >= 0 ) /*0x10086a48*/
{
dword_1076FC70 = *(_DWORD *)a3; /*0x10086a50*/
dword_1076FC74 = *(_DWORD *)(a3 + 4); /*0x10086a59*/
dword_1076FC78 = *(_DWORD *)(a3 + 8); /*0x10086a62*/
CWnd::UnlockRenderTarget(this: (CWnd *)dword_1076FC78); /*0x10086a68*/
return v6; /*0x10086a73*/
}
goto LABEL_21; /*0x10086a48*/
case 0x11110073u: /*0x10086a18*/
v8 = sub_10095DE0(a1: 1792, a2: 115, a3: 0, a4: a3); /*0x10086a93*/
break;
default:
LABEL_18:
v9 = sub_1007D800(a1: 20, a2: 1, a3: a2, a4: (unsigned __int8 *)a3); /*0x10086a9d*/
CWnd::UnlockRenderTarget(this: v10); /*0x10086ab0*/
return v9; /*0x10086abb*/
}
}
v6 = v8; /*0x10086ad1*/
LABEL_21:
CWnd::UnlockRenderTarget(this: v5); /*0x10086ad3*/
return v6; /*0x10086ade*/
}
}
CWnd::UnlockRenderTarget(this: v3); /*0x10086adf*/
return -2; /*0x10086988*/
}
