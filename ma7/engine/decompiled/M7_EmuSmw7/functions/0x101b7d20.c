// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B7D20
// address: 0x101b7d20
// end: 0x101b7f66
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B7D20(int a1)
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

v1 = dword_10787D98; /*0x101b7d22*/
v2 = dword_10787D90; /*0x101b7d29*/
sub_10027E70(); /*0x101b7d2f*/
if ( byte_10787CA0 == 0 ) /*0x101b7d3b*/
goto LABEL_7; /*0x101b7d3b*/
v3 = 1; /*0x101b7d42*/
if ( dword_10787CA4 != (CWnd *)1 ) /*0x101b7d49*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)1); /*0x101b7d4b*/
return -1; /*0x101b7d56*/
}
if ( a1 <= 0 || a1 > 9 ) /*0x101b7d66*/
{
LABEL_29:
CWnd::UnlockRenderTarget(this: (CWnd *)1); /*0x101b7f58*/
return -2; /*0x101b7f5e*/
}
else
{
if ( dword_10787DBC[11 * a1] != 1 ) /*0x101b7d79*/
{
LABEL_7:
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x101b7d7b*/
return -8; /*0x101b7d88*/
}
v5 = dword_10787DB8[11 * a1]; /*0x101b7d8a*/
v6 = dword_10787DB4[11 * a1]; /*0x101b7d91*/
switch ( v6 ) /*0x101b7daa*/
{
case 1: /*0x101b7daa*/
v8 = sub_101CFCC0(a1: dword_10787CA8); /*0x101b7dbd*/
v9 = 1; /*0x101b7dc6*/
if ( v8 < 0 ) /*0x101b7dcb*/
goto LABEL_22; /*0x101b7dcb*/
dword_10787CA8 = 0; /*0x101b7dd1*/
dword_10787CAC = 0; /*0x101b7dd6*/
break; /*0x101b7ddb*/
case 4: /*0x101b7daa*/
case 13: /*0x101b7daa*/
goto LABEL_15;
case 5: /*0x101b7daa*/
case 7: /*0x101b7daa*/
case 8: /*0x101b7daa*/
case 14: /*0x101b7daa*/
v8 = sub_101CB8E0(a1: dword_105C9D80[4 * v6 + v6 + v5]); /*0x101b7ec7*/
v9 = 2; /*0x101b7ec9*/
break; /*0x101b7ece*/
case 6: /*0x101b7daa*/
v8 = sub_101CB8E0(a1: dword_105C9D80[4 * v6 + v6 + v5]); /*0x101b7f12*/
v9 = 3; /*0x101b7f14*/
break; /*0x101b7f19*/
case 10: /*0x101b7daa*/
case 11: /*0x101b7daa*/
v8 = sub_101D0510(a1: v2, a2: v1); /*0x101b7f25*/
v9 = 9; /*0x101b7f2c*/
if ( v8 < 0 ) /*0x101b7f31*/
goto LABEL_22; /*0x101b7f31*/
dword_10787D98 = 0; /*0x101b7f37*/
break; /*0x101b7f41*/
case 12: /*0x101b7daa*/
v8 = sub_10099CE0(a1: dword_10788608); /*0x101b7eda*/
if ( v8 >= 0 ) /*0x101b7ee1*/
LABEL_15:
v8 = sub_101CB8E0(a1: dword_105C9D80[4 * v6 + v6 + v5]); /*0x101b7e34*/
v9 = 1; /*0x101b7e4d*/
break; /*0x101b7e4d*/
case 15: /*0x101b7daa*/
v8 = sub_101CB8E0(a1: dword_105C9D80[4 * v6 + v6 + v5]); /*0x101b7e1a*/
v9 = 1; /*0x101b7e21*/
if ( v8 < 0 ) /*0x101b7e26*/
goto LABEL_22; /*0x101b7e26*/
dword_10787CB4 = 0; /*0x101b7e28*/
break; /*0x101b7e32*/
case 16: /*0x101b7daa*/
v8 = sub_101CFCC0(a1: dword_10787CA8); /*0x101b7de9*/
v9 = 0; /*0x101b7df0*/
if ( v8 < 0 ) /*0x101b7df4*/
goto LABEL_22; /*0x101b7df4*/
dword_10787CA8 = 0; /*0x101b7dfa*/
dword_10787CAC = 0; /*0x101b7dff*/
break; /*0x101b7e04*/
default:
goto LABEL_29;
}
if ( v8 >= 0 ) /*0x101b7e54*/
{
v10 = v6 - 1; /*0x101b7e56*/
if ( v10 == 0 || v10 == 14 ) /*0x101b7e5c*/
sub_101B3B40(); /*0x101b7e5e*/
v7 = nullptr; /*0x101b7e67*/
dword_10787DC8[11 * a1] = 0; /*0x101b7e69*/
dword_10787DCC[11 * a1] = 0; /*0x101b7e6f*/
dword_10787DBC[11 * a1] = 0; /*0x101b7e75*/
--*((_BYTE *)&dword_10787CBC + v9); /*0x101b7e7b*/
dword_10787CC8[4 * v9 + v9 + v5] = 0; /*0x101b7e86*/
dword_10787DB4[11 * a1] = 0; /*0x101b7e8d*/
dword_10787DB8[11 * a1] = 0; /*0x101b7e93*/
*(&off_10787DDC + 11 * a1) = (int (*)())nullsub_1; /*0x101b7e99*/
}
LABEL_22:
CWnd::UnlockRenderTarget(this: v7); /*0x101b7ea3*/
return v8; /*0x101b7eaa*/
}
}
