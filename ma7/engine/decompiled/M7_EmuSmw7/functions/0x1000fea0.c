// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000FEA0
// address: 0x1000fea0
// end: 0x10010099
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1000FEA0(int a1)
{
int v1; // ebx
int v2; // ebp
CWnd *v3; // ecx
int v5; // edi
char *v6; // ebp
int v7; // ecx
int *v8; // ebp
_DWORD *v9; // eax
int v10; // eax
CWnd *v11; // ecx
int v12; // ebp
bool v13; // cc
int v14; // edi
int v15; // [esp+8h] [ebp-4h] BYREF

v1 = dword_10767238; /*0x1000fea2*/
v2 = dword_10767230; /*0x1000fea9*/
v15 = 0; /*0x1000feaf*/
sub_10027E70(); /*0x1000feb7*/
if ( byte_10767140 == 0 ) /*0x1000fec3*/
goto LABEL_2; /*0x1000fec3*/
v3 = dword_10767144; /*0x1000fed3*/
if ( dword_10767144 != (CWnd *)1 ) /*0x1000fee0*/
{
CWnd::UnlockRenderTarget(this: dword_10767144); /*0x1000fee2*/
return -1; /*0x1000feed*/
}
if ( a1 > 0 && a1 <= 9 ) /*0x1000fefe*/
{
if ( dword_1076725C[11 * a1] <= 1 ) /*0x1000ff0d*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x1000fec5*/
return -8; /*0x1000fed2*/
}
v3 = (CWnd *)dword_10767258[11 * a1]; /*0x1000ff1e*/
v5 = dword_10767254[11 * a1]; /*0x1000ff25*/
switch ( v5 ) /*0x1000ff36*/
{
case 1: /*0x1000ff36*/
case 16: /*0x1000ff36*/
v12 = sub_10027980(a1: dword_10767148); /*0x10010065*/
v13 = v12 < 0; /*0x1001006a*/
if ( v12 == 0 ) /*0x1001006c*/
{
if ( v5 == 16 ) /*0x10010075*/
dword_10767158 = 100; /*0x1001007b*/
goto LABEL_18; /*0x10010085*/
}
break;
case 4: /*0x1000ff36*/
case 5: /*0x1000ff36*/
case 6: /*0x1000ff36*/
case 7: /*0x1000ff36*/
case 8: /*0x1000ff36*/
case 12: /*0x1000ff36*/
case 13: /*0x1000ff36*/
case 14: /*0x1000ff36*/
case 15: /*0x1000ff36*/
v6 = (char *)v3 + 4 * v5 + v5; /*0x1000ff6b*/
v7 = dword_102957B8[(_DWORD)v6]; /*0x1000ff6d*/
v8 = &dword_102957B8[(_DWORD)v6]; /*0x1000ff74*/
sub_10023690(a1: v7); /*0x1000ff7e*/
sub_10023610(a1: *v8, a2: 43, a3: 0, a4: (int)&v15); /*0x1000ff90*/
v9 = (_DWORD *)dword_10767260[11 * a1]; /*0x1000ff95*/
if ( v9 != nullptr ) /*0x1000ffa0*/
*v9 = v15; /*0x1000ffa6*/
v10 = sub_100235F0(a1: *v8); /*0x1000ffae*/
goto LABEL_16; /*0x1000ffae*/
case 10: /*0x1000ff36*/
case 11: /*0x1000ff36*/
sub_100288E0(a1: v2, a2: v1); /*0x10010022*/
if ( dword_10767260[11 * a1] != 0 ) /*0x10010032*/
*(_DWORD *)dword_10767260[11 * a1] = sub_10028940(a1: v2, a2: v1, a3: 286326827, a4: 0); /*0x1001004b*/
v10 = sub_10028540(a1: v2, a2: v1); /*0x1001004f*/
LABEL_16:
v12 = v10; /*0x1000ffb3*/
v13 = v10 < 0; /*0x1000ffb8*/
break;
default:
goto LABEL_29;
}
if ( v13 ) /*0x1000ffba*/
{
LABEL_22:
CWnd::UnlockRenderTarget(this: v11); /*0x10010001*/
return v12; /*0x1001000d*/
}
LABEL_18:
v14 = v5 - 1; /*0x1000ffbc*/
if ( v14 == 0 || v14 == 14 ) /*0x1000ffc2*/
sub_1000BB80(); /*0x1000ffc4*/
dword_1076725C[11 * a1] = 1; /*0x1000ffcb*/
dword_10767260[11 * a1] = 0; /*0x1000ffd5*/
*(&off_10767264 + 11 * a1) = sub_100E40C0; /*0x1000ffdb*/
dword_10767270[11 * a1] = 0; /*0x1000ffe5*/
dword_10767150 = -1; /*0x1000ffeb*/
dword_10767274[11 * a1] = 0; /*0x1000fff5*/
dword_10767278[11 * a1] = 0; /*0x1000fffb*/
goto LABEL_22; /*0x1000fffb*/
}
LABEL_29:
CWnd::UnlockRenderTarget(this: v3); /*0x1001008a*/
return -2; /*0x1000feca*/
}
