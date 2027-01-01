// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E98F0
// address: 0x100e98f0
// end: 0x100e9ae9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100E98F0(int a1)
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

v1 = dword_107777E8; /*0x100e98f2*/
v2 = dword_107777E0; /*0x100e98f9*/
v15 = 0; /*0x100e98ff*/
sub_10027E70(); /*0x100e9907*/
if ( byte_107776F0 == 0 ) /*0x100e9913*/
goto LABEL_2; /*0x100e9913*/
v3 = dword_107776F4; /*0x100e9923*/
if ( dword_107776F4 != (CWnd *)1 ) /*0x100e9930*/
{
CWnd::UnlockRenderTarget(this: dword_107776F4); /*0x100e9932*/
return -1; /*0x100e993d*/
}
if ( a1 > 0 && a1 <= 9 ) /*0x100e994e*/
{
if ( dword_1077780C[11 * a1] <= 1 ) /*0x100e995d*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x100e9915*/
return -8; /*0x100e9922*/
}
v3 = (CWnd *)dword_10777808[11 * a1]; /*0x100e996e*/
v5 = dword_10777804[11 * a1]; /*0x100e9975*/
switch ( v5 ) /*0x100e9986*/
{
case 1: /*0x100e9986*/
case 16: /*0x100e9986*/
v12 = sub_10101480(a1: dword_107776F8); /*0x100e9ab5*/
v13 = v12 < 0; /*0x100e9aba*/
if ( v12 == 0 ) /*0x100e9abc*/
{
if ( v5 == 16 ) /*0x100e9ac5*/
dword_10777708 = 100; /*0x100e9acb*/
goto LABEL_18; /*0x100e9ad5*/
}
break;
case 4: /*0x100e9986*/
case 5: /*0x100e9986*/
case 6: /*0x100e9986*/
case 7: /*0x100e9986*/
case 8: /*0x100e9986*/
case 12: /*0x100e9986*/
case 13: /*0x100e9986*/
case 14: /*0x100e9986*/
case 15: /*0x100e9986*/
v6 = (char *)v3 + 4 * v5 + v5; /*0x100e99bb*/
v7 = dword_104305F0[(_DWORD)v6]; /*0x100e99bd*/
v8 = &dword_104305F0[(_DWORD)v6]; /*0x100e99c4*/
sub_100FD100(a1: v7); /*0x100e99ce*/
sub_100FD080(a1: *v8, a2: 43, a3: 0, a4: (int)&v15); /*0x100e99e0*/
v9 = (_DWORD *)dword_10777810[11 * a1]; /*0x100e99e5*/
if ( v9 != nullptr ) /*0x100e99f0*/
*v9 = v15; /*0x100e99f6*/
v10 = sub_100FD060(a1: *v8); /*0x100e99fe*/
goto LABEL_16; /*0x100e99fe*/
case 10: /*0x100e9986*/
case 11: /*0x100e9986*/
sub_101023A0(a1: v2, a2: v1); /*0x100e9a72*/
if ( dword_10777810[11 * a1] != 0 ) /*0x100e9a82*/
*(_DWORD *)dword_10777810[11 * a1] = sub_10102400(a1: v2, a2: v1, a3: 286326827, a4: 0); /*0x100e9a9b*/
v10 = sub_10102000(a1: v2, a2: v1); /*0x100e9a9f*/
LABEL_16:
v12 = v10; /*0x100e9a03*/
v13 = v10 < 0; /*0x100e9a08*/
break;
default:
goto LABEL_29;
}
if ( v13 ) /*0x100e9a0a*/
{
LABEL_22:
CWnd::UnlockRenderTarget(this: v11); /*0x100e9a51*/
return v12; /*0x100e9a5d*/
}
LABEL_18:
v14 = v5 - 1; /*0x100e9a0c*/
if ( v14 == 0 || v14 == 14 ) /*0x100e9a12*/
sub_100E5540(); /*0x100e9a14*/
dword_1077780C[11 * a1] = 1; /*0x100e9a1b*/
dword_10777810[11 * a1] = 0; /*0x100e9a25*/
*(&off_10777814 + 11 * a1) = sub_100E40C0; /*0x100e9a2b*/
dword_10777820[11 * a1] = 0; /*0x100e9a35*/
dword_10777700 = -1; /*0x100e9a3b*/
dword_10777824[11 * a1] = 0; /*0x100e9a45*/
dword_10777828[11 * a1] = 0; /*0x100e9a4b*/
goto LABEL_22; /*0x100e9a4b*/
}
LABEL_29:
CWnd::UnlockRenderTarget(this: v3); /*0x100e9ada*/
return -2; /*0x100e991a*/
}
