// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B86F0
// address: 0x101b86f0
// end: 0x101b882f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B86F0(int a1)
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

v1 = dword_10787D90; /*0x101b86f1*/
v2 = dword_10787D98; /*0x101b86f8*/
sub_10027E70(); /*0x101b86fe*/
if ( byte_10787CA0 == 0 ) /*0x101b870a*/
goto LABEL_2; /*0x101b870a*/
if ( dword_10787CA4 != (CWnd *)1 ) /*0x101b8720*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x101b8722*/
return -1; /*0x101b872c*/
}
if ( a1 <= 0 || a1 > 9 ) /*0x101b873d*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x101b8821*/
return -2; /*0x101b8828*/
}
if ( dword_10787DBC[11 * a1] != 3 ) /*0x101b874d*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x101b870c*/
return -8; /*0x101b8718*/
}
v5 = (CWnd *)dword_10787DB8[11 * a1]; /*0x101b875d*/
v6 = dword_10787DB4[11 * a1]; /*0x101b8764*/
dword_10787DBC[11 * a1] = 4; /*0x101b876d*/
if ( v6 == 1 || v6 == 16 ) /*0x101b877c*/
{
v7 = sub_101CFF20(a1: dword_10787CA8); /*0x101b87e4*/
LABEL_17:
v9 = v7; /*0x101b87ec*/
if ( v7 >= 0 ) /*0x101b87f0*/
{
v10 = v6 - 1; /*0x101b8808*/
if ( v10 == 0 || v10 == 14 ) /*0x101b880e*/
sub_101B3E10(); /*0x101b8810*/
CWnd::UnlockRenderTarget(this: v8); /*0x101b8815*/
return v9; /*0x101b881d*/
}
else
{
dword_10787DBC[11 * a1] = 3; /*0x101b87f2*/
CWnd::UnlockRenderTarget(this: v8); /*0x101b87fc*/
return v9; /*0x101b8804*/
}
}
if ( v6 == 10 || v6 == 11 ) /*0x101b8786*/
{
v7 = sub_101D0BF0(a1: v1, a2: v2); /*0x101b87d4*/
goto LABEL_17; /*0x101b87dc*/
}
switch ( v6 ) /*0x101b8797*/
{
case 4: /*0x101b8797*/
case 5: /*0x101b8797*/
case 6: /*0x101b8797*/
case 7: /*0x101b8797*/
case 8: /*0x101b8797*/
case 12: /*0x101b8797*/
case 13: /*0x101b8797*/
case 14: /*0x101b8797*/
case 15: /*0x101b8797*/
v7 = sub_101CBA00(a1: dword_105C9D80[(_DWORD)v5 + 4 * v6 + v6]); /*0x101b87ad*/
goto LABEL_17; /*0x101b87b5*/
default:
dword_10787DBC[11 * a1] = 3; /*0x101b87bc*/
CWnd::UnlockRenderTarget(this: v5); /*0x101b87c6*/
result = -2; /*0x101b87ce*/
break; /*0x101b87d1*/
}
return result; /*0x101b8711*/
}
