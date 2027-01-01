// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100105C0
// address: 0x100105c0
// end: 0x100106ff
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100105C0(int a1)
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

v1 = dword_10767230; /*0x100105c1*/
v2 = dword_10767238; /*0x100105c8*/
sub_10027E70(); /*0x100105ce*/
if ( byte_10767140 == 0 ) /*0x100105da*/
goto LABEL_2; /*0x100105da*/
if ( dword_10767144 != (CWnd *)1 ) /*0x100105f0*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x100105f2*/
return -1; /*0x100105fc*/
}
if ( a1 <= 0 || a1 > 9 ) /*0x1001060d*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x100106f1*/
return -2; /*0x100106f8*/
}
if ( dword_1076725C[11 * a1] != 3 ) /*0x1001061d*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x100105dc*/
return -8; /*0x100105e8*/
}
v5 = (CWnd *)dword_10767258[11 * a1]; /*0x1001062d*/
v6 = dword_10767254[11 * a1]; /*0x10010634*/
dword_1076725C[11 * a1] = 4; /*0x1001063d*/
if ( v6 == 1 || v6 == 16 ) /*0x1001064c*/
{
v7 = sub_10027B30(a1: dword_10767148); /*0x100106b4*/
LABEL_17:
v9 = v7; /*0x100106bc*/
if ( v7 >= 0 ) /*0x100106c0*/
{
v10 = v6 - 1; /*0x100106d8*/
if ( v10 == 0 || v10 == 14 ) /*0x100106de*/
sub_1000BD60(); /*0x100106e0*/
CWnd::UnlockRenderTarget(this: v8); /*0x100106e5*/
return v9; /*0x100106ed*/
}
else
{
dword_1076725C[11 * a1] = 3; /*0x100106c2*/
CWnd::UnlockRenderTarget(this: v8); /*0x100106cc*/
return v9; /*0x100106d4*/
}
}
if ( v6 == 10 || v6 == 11 ) /*0x10010656*/
{
v7 = sub_10028840(a1: v1, a2: v2); /*0x100106a4*/
goto LABEL_17; /*0x100106ac*/
}
switch ( v6 ) /*0x10010667*/
{
case 4: /*0x10010667*/
case 5: /*0x10010667*/
case 6: /*0x10010667*/
case 7: /*0x10010667*/
case 8: /*0x10010667*/
case 12: /*0x10010667*/
case 13: /*0x10010667*/
case 14: /*0x10010667*/
case 15: /*0x10010667*/
v7 = sub_10023670(a1: dword_102957B8[(_DWORD)v5 + 4 * v6 + v6]); /*0x1001067d*/
goto LABEL_17; /*0x10010685*/
default:
dword_1076725C[11 * a1] = 3; /*0x1001068c*/
CWnd::UnlockRenderTarget(this: v5); /*0x10010696*/
result = -2; /*0x1001069e*/
break; /*0x100106a1*/
}
return result; /*0x100105e1*/
}
