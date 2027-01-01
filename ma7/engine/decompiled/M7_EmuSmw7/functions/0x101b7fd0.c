// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B7FD0
// address: 0x101b7fd0
// end: 0x101b81c9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B7FD0(int a1)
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

v1 = dword_10787D98; /*0x101b7fd2*/
v2 = dword_10787D90; /*0x101b7fd9*/
v15 = 0; /*0x101b7fdf*/
sub_10027E70(); /*0x101b7fe7*/
if ( byte_10787CA0 == 0 ) /*0x101b7ff3*/
goto LABEL_2; /*0x101b7ff3*/
v3 = dword_10787CA4; /*0x101b8003*/
if ( dword_10787CA4 != (CWnd *)1 ) /*0x101b8010*/
{
CWnd::UnlockRenderTarget(this: dword_10787CA4); /*0x101b8012*/
return -1; /*0x101b801d*/
}
if ( a1 > 0 && a1 <= 9 ) /*0x101b802e*/
{
if ( dword_10787DBC[11 * a1] <= 1 ) /*0x101b803d*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x101b7ff5*/
return -8; /*0x101b8002*/
}
v3 = (CWnd *)dword_10787DB8[11 * a1]; /*0x101b804e*/
v5 = dword_10787DB4[11 * a1]; /*0x101b8055*/
switch ( v5 ) /*0x101b8066*/
{
case 1: /*0x101b8066*/
case 16: /*0x101b8066*/
v12 = sub_101CFD70(a1: dword_10787CA8); /*0x101b8195*/
v13 = v12 < 0; /*0x101b819a*/
if ( v12 == 0 ) /*0x101b819c*/
{
if ( v5 == 16 ) /*0x101b81a5*/
dword_10787CB8 = 100; /*0x101b81ab*/
goto LABEL_18; /*0x101b81b5*/
}
break;
case 4: /*0x101b8066*/
case 5: /*0x101b8066*/
case 6: /*0x101b8066*/
case 7: /*0x101b8066*/
case 8: /*0x101b8066*/
case 12: /*0x101b8066*/
case 13: /*0x101b8066*/
case 14: /*0x101b8066*/
case 15: /*0x101b8066*/
v6 = (char *)v3 + 4 * v5 + v5; /*0x101b809b*/
v7 = dword_105C9D80[(_DWORD)v6]; /*0x101b809d*/
v8 = &dword_105C9D80[(_DWORD)v6]; /*0x101b80a4*/
sub_101CBA20(a1: v7); /*0x101b80ae*/
sub_101CB9A0(a1: *v8, a2: 43, a3: 0, a4: (int)&v15); /*0x101b80c0*/
v9 = (_DWORD *)dword_10787DC0[11 * a1]; /*0x101b80c5*/
if ( v9 != nullptr ) /*0x101b80d0*/
*v9 = v15; /*0x101b80d6*/
v10 = sub_101CB980(a1: *v8); /*0x101b80de*/
goto LABEL_16; /*0x101b80de*/
case 10: /*0x101b8066*/
case 11: /*0x101b8066*/
sub_101D0C90(a1: v2, a2: v1); /*0x101b8152*/
if ( dword_10787DC0[11 * a1] != 0 ) /*0x101b8162*/
*(_DWORD *)dword_10787DC0[11 * a1] = sub_101D0CF0(a1: v2, a2: v1, a3: 286326827, a4: 0); /*0x101b817b*/
v10 = sub_101D08F0(a1: v2, a2: v1); /*0x101b817f*/
LABEL_16:
v12 = v10; /*0x101b80e3*/
v13 = v10 < 0; /*0x101b80e8*/
break;
default:
goto LABEL_29;
}
if ( v13 ) /*0x101b80ea*/
{
LABEL_22:
CWnd::UnlockRenderTarget(this: v11); /*0x101b8131*/
return v12; /*0x101b813d*/
}
LABEL_18:
v14 = v5 - 1; /*0x101b80ec*/
if ( v14 == 0 || v14 == 14 ) /*0x101b80f2*/
sub_101B3C30(); /*0x101b80f4*/
dword_10787DBC[11 * a1] = 1; /*0x101b80fb*/
dword_10787DC0[11 * a1] = 0; /*0x101b8105*/
*(&off_10787DC4 + 11 * a1) = sub_100E40C0; /*0x101b810b*/
dword_10787DD0[11 * a1] = 0; /*0x101b8115*/
dword_10787CB0 = -1; /*0x101b811b*/
dword_10787DD4[11 * a1] = 0; /*0x101b8125*/
dword_10787DD8[11 * a1] = 0; /*0x101b812b*/
goto LABEL_22; /*0x101b812b*/
}
LABEL_29:
CWnd::UnlockRenderTarget(this: v3); /*0x101b81ba*/
return -2; /*0x101b7ffa*/
}
