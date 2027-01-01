// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EA170
// address: 0x100ea170
// end: 0x100ea3a6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EA170(int a1)
{
int v1; // ebp
CWnd *v2; // ecx
int v4; // esi
char *v5; // ebp
int v6; // eax
int *v7; // ebp
CWnd *v8; // ecx
int v9; // edi
CWnd **v10; // eax
unsigned int v11; // eax
int v12; // eax
CWnd *v13; // [esp+8h] [ebp-14h] BYREF
int v14; // [esp+Ch] [ebp-10h]
CWnd *v15; // [esp+10h] [ebp-Ch]
int v16; // [esp+14h] [ebp-8h]
int v17; // [esp+18h] [ebp-4h]

v1 = dword_107777E0; /*0x100ea179*/
v13 = nullptr; /*0x100ea182*/
v14 = dword_107777E8; /*0x100ea186*/
sub_10027E70(); /*0x100ea18a*/
if ( byte_107776F0 == 0 ) /*0x100ea196*/
goto LABEL_2; /*0x100ea196*/
if ( dword_107776F4 != (CWnd *)1 ) /*0x100ea1af*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x100ea1b1*/
return -1; /*0x100ea1be*/
}
if ( a1 > 0 && a1 <= 9 ) /*0x100ea1cf*/
{
if ( dword_1077780C[11 * a1] != 4 ) /*0x100ea1df*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v2); /*0x100ea198*/
return -8; /*0x100ea1a7*/
}
v2 = (CWnd *)dword_10777808[11 * a1]; /*0x100ea1f2*/
v4 = dword_10777804[11 * a1]; /*0x100ea1f9*/
v15 = v2; /*0x100ea202*/
v16 = 0; /*0x100ea206*/
v17 = 0; /*0x100ea20a*/
switch ( v4 ) /*0x100ea217*/
{
case 1: /*0x100ea217*/
case 16: /*0x100ea217*/
v9 = sub_10101670(a1: dword_107776F8); /*0x100ea2f8*/
v13 = (CWnd *)sub_101016F0(a1: dword_107776F8, a2: &loc_10100004, a3: 0); /*0x100ea30a*/
break;
case 4: /*0x100ea217*/
case 5: /*0x100ea217*/
case 6: /*0x100ea217*/
case 7: /*0x100ea217*/
case 8: /*0x100ea217*/
case 12: /*0x100ea217*/
case 13: /*0x100ea217*/
case 14: /*0x100ea217*/
case 15: /*0x100ea217*/
v5 = (char *)v2 + 4 * v4 + v4; /*0x100ea244*/
v6 = dword_104305F0[(_DWORD)v5]; /*0x100ea246*/
v7 = &dword_104305F0[(_DWORD)v5]; /*0x100ea24d*/
v9 = sub_100FD100(a1: v6); /*0x100ea25c*/
if ( v9 < 0 ) /*0x100ea263*/
goto LABEL_31; /*0x100ea263*/
sub_100FD080(a1: *v7, a2: 43, a3: 0, a4: (int)&v13); /*0x100ea276*/
v10 = (CWnd **)dword_10777810[11 * a1]; /*0x100ea27b*/
if ( v10 != nullptr ) /*0x100ea286*/
{
v8 = v13; /*0x100ea28c*/
*v10 = v13; /*0x100ea290*/
}
break; /*0x100ea292*/
case 10: /*0x100ea217*/
case 11: /*0x100ea217*/
v9 = sub_101023A0(a1: v1, a2: v14); /*0x100ea2b3*/
if ( v9 < 0 ) /*0x100ea2ba*/
{
LABEL_31:
CWnd::UnlockRenderTarget(this: v8); /*0x100ea386*/
return v9; /*0x100ea394*/
}
if ( dword_10777810[11 * a1] != 0 ) /*0x100ea2c8*/
{
v11 = sub_10102400(a1: v1, a2: v14, a3: 286326827, a4: 0); /*0x100ea2d7*/
v8 = (CWnd *)dword_10777810[11 * a1]; /*0x100ea2dc*/
v13 = (CWnd *)v11; /*0x100ea2e2*/
*(_DWORD *)v8 = v11; /*0x100ea2e6*/
}
break;
default:
goto LABEL_32;
}
if ( v9 >= 0 ) /*0x100ea313*/
{
if ( v4 == 1 || v4 == 15 ) /*0x100ea31d*/
{
sub_100E5790(); /*0x100ea31f*/
if ( byte_1099A680 == 1 ) /*0x100ea32b*/
{
v12 = sub_100E56A0(a1: (unsigned int)v13); /*0x100ea331*/
if ( v12 >= 0 && (unsigned int)v13 < v12 ) /*0x100ea33e*/
{
v13 = (CWnd *)v12; /*0x100ea343*/
if ( v4 == 1 ) /*0x100ea347*/
sub_10101590(a1: dword_107776F8, a2: v12); /*0x100ea351*/
else
sub_100FD0B0(a1: dword_104305F0[(_DWORD)v15 + 4 * v4 + v4], a2: v12); /*0x100ea372*/
}
v9 = 0; /*0x100ea37a*/
}
}
dword_1077780C[11 * a1] = 3; /*0x100ea37c*/
}
goto LABEL_31; /*0x100ea37c*/
}
LABEL_32:
CWnd::UnlockRenderTarget(this: v2); /*0x100ea395*/
return -2; /*0x100ea19d*/
}
