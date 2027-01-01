// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E9640
// address: 0x100e9640
// end: 0x100e9886
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100E9640(int a1)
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

v1 = dword_107777E8; /*0x100e9642*/
v2 = dword_107777E0; /*0x100e9649*/
sub_10027E70(); /*0x100e964f*/
if ( byte_107776F0 == 0 ) /*0x100e965b*/
goto LABEL_7; /*0x100e965b*/
v3 = 1; /*0x100e9662*/
if ( dword_107776F4 != (CWnd *)1 ) /*0x100e9669*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)1); /*0x100e966b*/
return -1; /*0x100e9676*/
}
if ( a1 <= 0 || a1 > 9 ) /*0x100e9686*/
{
LABEL_29:
CWnd::UnlockRenderTarget(this: (CWnd *)1); /*0x100e9878*/
return -2; /*0x100e987e*/
}
else
{
if ( dword_1077780C[11 * a1] != 1 ) /*0x100e9699*/
{
LABEL_7:
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x100e969b*/
return -8; /*0x100e96a8*/
}
v5 = dword_10777808[11 * a1]; /*0x100e96aa*/
v6 = dword_10777804[11 * a1]; /*0x100e96b1*/
switch ( v6 ) /*0x100e96ca*/
{
case 1: /*0x100e96ca*/
v8 = sub_101013D0(a1: dword_107776F8); /*0x100e96dd*/
v9 = 1; /*0x100e96e6*/
if ( v8 < 0 ) /*0x100e96eb*/
goto LABEL_22; /*0x100e96eb*/
dword_107776F8 = 0; /*0x100e96f1*/
dword_107776FC = 0; /*0x100e96f6*/
break; /*0x100e96fb*/
case 4: /*0x100e96ca*/
case 13: /*0x100e96ca*/
goto LABEL_15;
case 5: /*0x100e96ca*/
case 7: /*0x100e96ca*/
case 8: /*0x100e96ca*/
case 14: /*0x100e96ca*/
v8 = sub_100FCFC0(a1: dword_104305F0[4 * v6 + v6 + v5]); /*0x100e97e7*/
v9 = 2; /*0x100e97e9*/
break; /*0x100e97ee*/
case 6: /*0x100e96ca*/
v8 = sub_100FCFC0(a1: dword_104305F0[4 * v6 + v6 + v5]); /*0x100e9832*/
v9 = 3; /*0x100e9834*/
break; /*0x100e9839*/
case 10: /*0x100e96ca*/
case 11: /*0x100e96ca*/
v8 = sub_10101C20(a1: v2, a2: v1); /*0x100e9845*/
v9 = 9; /*0x100e984c*/
if ( v8 < 0 ) /*0x100e9851*/
goto LABEL_22; /*0x100e9851*/
dword_107777E8 = 0; /*0x100e9857*/
break; /*0x100e9861*/
case 12: /*0x100e96ca*/
v8 = sub_10099CE0(a1: dword_10778058); /*0x100e97fa*/
if ( v8 >= 0 ) /*0x100e9801*/
LABEL_15:
v8 = sub_100FCFC0(a1: dword_104305F0[4 * v6 + v6 + v5]); /*0x100e9754*/
v9 = 1; /*0x100e976d*/
break; /*0x100e976d*/
case 15: /*0x100e96ca*/
v8 = sub_100FCFC0(a1: dword_104305F0[4 * v6 + v6 + v5]); /*0x100e973a*/
v9 = 1; /*0x100e9741*/
if ( v8 < 0 ) /*0x100e9746*/
goto LABEL_22; /*0x100e9746*/
dword_10777704 = 0; /*0x100e9748*/
break; /*0x100e9752*/
case 16: /*0x100e96ca*/
v8 = sub_101013D0(a1: dword_107776F8); /*0x100e9709*/
v9 = 0; /*0x100e9710*/
if ( v8 < 0 ) /*0x100e9714*/
goto LABEL_22; /*0x100e9714*/
dword_107776F8 = 0; /*0x100e971a*/
dword_107776FC = 0; /*0x100e971f*/
break; /*0x100e9724*/
default:
goto LABEL_29;
}
if ( v8 >= 0 ) /*0x100e9774*/
{
v10 = v6 - 1; /*0x100e9776*/
if ( v10 == 0 || v10 == 14 ) /*0x100e977c*/
sub_100E5450(); /*0x100e977e*/
v7 = nullptr; /*0x100e9787*/
dword_10777818[11 * a1] = 0; /*0x100e9789*/
dword_1077781C[11 * a1] = 0; /*0x100e978f*/
dword_1077780C[11 * a1] = 0; /*0x100e9795*/
--*((_BYTE *)&dword_1077770C + v9); /*0x100e979b*/
dword_10777718[4 * v9 + v9 + v5] = 0; /*0x100e97a6*/
dword_10777804[11 * a1] = 0; /*0x100e97ad*/
dword_10777808[11 * a1] = 0; /*0x100e97b3*/
*(&off_1077782C + 11 * a1) = (int (*)())nullsub_1; /*0x100e97b9*/
}
LABEL_22:
CWnd::UnlockRenderTarget(this: v7); /*0x100e97c3*/
return v8; /*0x100e97ca*/
}
}
