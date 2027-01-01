// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100823C0
// address: 0x100823c0
// end: 0x10082606
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100823C0(int a1)
{
int v1; // ebp
int v2; // esi
int v3; // ecx
int v5; // ebx
int v6; // edi
CWnd *v7; // ecx
int v8; // esi
int v9; // ebp
int v10; // edi

v1 = dword_1076F510; /*0x100823c2*/
v2 = dword_1076F508; /*0x100823c9*/
sub_10027E70(); /*0x100823cf*/
if ( byte_1076F418 == 0 ) /*0x100823db*/
goto LABEL_7; /*0x100823db*/
v3 = 1; /*0x100823e2*/
if ( dword_1076F41C != (CWnd *)1 ) /*0x100823e9*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)1); /*0x100823eb*/
return -1; /*0x100823f6*/
}
if ( a1 <= 0 || a1 > 9 ) /*0x10082406*/
{
LABEL_29:
CWnd::UnlockRenderTarget(this: (CWnd *)1); /*0x100825f8*/
return -2; /*0x100825fe*/
}
else
{
if ( dword_1076F534[11 * a1] != 1 ) /*0x10082419*/
{
LABEL_7:
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1008241b*/
return -8; /*0x10082428*/
}
v5 = dword_1076F530[11 * a1]; /*0x1008242a*/
v6 = dword_1076F52C[11 * a1]; /*0x10082431*/
switch ( v6 ) /*0x1008244a*/
{
case 1: /*0x1008244a*/
v8 = sub_1009A0B0(a1: dword_1076F420); /*0x1008245d*/
v9 = 1; /*0x10082466*/
if ( v8 < 0 ) /*0x1008246b*/
goto LABEL_22; /*0x1008246b*/
dword_1076F420 = 0; /*0x10082471*/
dword_1076F424 = 0; /*0x10082476*/
break; /*0x1008247b*/
case 4: /*0x1008244a*/
case 13: /*0x1008244a*/
goto LABEL_15;
case 5: /*0x1008244a*/
case 7: /*0x1008244a*/
case 8: /*0x1008244a*/
case 14: /*0x1008244a*/
v8 = sub_10095D20(a1: dword_10363A28[4 * v6 + v6 + v5]); /*0x10082567*/
v9 = 2; /*0x10082569*/
break; /*0x1008256e*/
case 6: /*0x1008244a*/
v8 = sub_10095D20(a1: dword_10363A28[4 * v6 + v6 + v5]); /*0x100825b2*/
v9 = 3; /*0x100825b4*/
break; /*0x100825b9*/
case 10: /*0x1008244a*/
case 11: /*0x1008244a*/
v8 = sub_1009A920(a1: v2, a2: v1); /*0x100825c5*/
v9 = 9; /*0x100825cc*/
if ( v8 < 0 ) /*0x100825d1*/
goto LABEL_22; /*0x100825d1*/
dword_1076F510 = 0; /*0x100825d7*/
break; /*0x100825e1*/
case 12: /*0x1008244a*/
v8 = sub_10099CE0(a1: &unk_1076FD80); /*0x1008257a*/
if ( v8 >= 0 ) /*0x10082581*/
LABEL_15:
v8 = sub_10095D20(a1: dword_10363A28[4 * v6 + v6 + v5]); /*0x100824d4*/
v9 = 1; /*0x100824ed*/
break; /*0x100824ed*/
case 15: /*0x1008244a*/
v8 = sub_10095D20(a1: dword_10363A28[4 * v6 + v6 + v5]); /*0x100824ba*/
v9 = 1; /*0x100824c1*/
if ( v8 < 0 ) /*0x100824c6*/
goto LABEL_22; /*0x100824c6*/
dword_1076F42C = 0; /*0x100824c8*/
break; /*0x100824d2*/
case 16: /*0x1008244a*/
v8 = sub_1009A0B0(a1: dword_1076F420); /*0x10082489*/
v9 = 0; /*0x10082490*/
if ( v8 < 0 ) /*0x10082494*/
goto LABEL_22; /*0x10082494*/
dword_1076F420 = 0; /*0x1008249a*/
dword_1076F424 = 0; /*0x1008249f*/
break; /*0x100824a4*/
default:
goto LABEL_29;
}
if ( v8 >= 0 ) /*0x100824f4*/
{
v10 = v6 - 1; /*0x100824f6*/
if ( v10 == 0 || v10 == 14 ) /*0x100824fc*/
sub_1007E1E0(); /*0x100824fe*/
v7 = nullptr; /*0x10082507*/
dword_1076F540[11 * a1] = 0; /*0x10082509*/
dword_1076F544[11 * a1] = 0; /*0x1008250f*/
dword_1076F534[11 * a1] = 0; /*0x10082515*/
--*((_BYTE *)&dword_1076F434 + v9); /*0x1008251b*/
dword_1076F440[4 * v9 + v9 + v5] = 0; /*0x10082526*/
dword_1076F52C[11 * a1] = 0; /*0x1008252d*/
dword_1076F530[11 * a1] = 0; /*0x10082533*/
*(&off_1076F554 + 11 * a1) = (int (*)())nullsub_1; /*0x10082539*/
}
LABEL_22:
CWnd::UnlockRenderTarget(this: v7); /*0x10082543*/
return v8; /*0x1008254a*/
}
}
