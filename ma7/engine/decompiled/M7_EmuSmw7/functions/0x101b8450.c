// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B8450
// address: 0x101b8450
// end: 0x101b86d1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B8450(int a1, unsigned int a2)
{
int v2; // ebp
int v3; // edi
CWnd *v4; // ecx
int v6; // esi
char *v7; // ebp
int v8; // edx
int *v9; // ebp
unsigned int v10; // edi
int v11; // eax
CWnd *v12; // ecx
int v13; // ecx
CWnd *v14; // ecx
int v15; // esi
_DWORD *v16; // eax
unsigned int v17; // eax
unsigned int v18; // ecx
unsigned int v19; // eax
unsigned int v20; // edi
int v21; // eax
unsigned int v22; // [esp+Ch] [ebp-10h] BYREF
_DWORD v23[3]; // [esp+10h] [ebp-Ch] BYREF

v2 = dword_10787D98; /*0x101b8454*/
v3 = dword_10787D90; /*0x101b845e*/
v22 = 0; /*0x101b8464*/
v23[0] = 0; /*0x101b8468*/
sub_10027E70(); /*0x101b846c*/
if ( byte_10787CA0 == 0 ) /*0x101b8478*/
goto LABEL_2; /*0x101b8478*/
if ( dword_10787CA4 != (CWnd *)1 ) /*0x101b8492*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x101b8494*/
return -1; /*0x101b84a2*/
}
if ( a1 > 0 && a1 <= 9 ) /*0x101b84b2*/
{
if ( dword_10787DBC[11 * a1] != 3 ) /*0x101b84c5*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v4); /*0x101b847a*/
return -8; /*0x101b848a*/
}
v6 = dword_10787DB4[11 * a1]; /*0x101b84d9*/
v4 = (CWnd *)dword_10787DB8[11 * a1]; /*0x101b84e2*/
switch ( v6 ) /*0x101b84f1*/
{
case 1: /*0x101b84f1*/
case 16: /*0x101b84f1*/
v19 = sub_101CFFE0(a1: dword_10787CA8, a2: 269484037, a3: 0); /*0x101b865b*/
v20 = a2; /*0x101b8660*/
v22 = v19; /*0x101b8669*/
if ( v19 <= a2 ) /*0x101b866d*/
v20 = v19 - 1; /*0x101b866f*/
if ( v6 == 1 ) /*0x101b8675*/
{
v21 = sub_101B3D90(a1: v20); /*0x101b8679*/
if ( v21 < 0 ) /*0x101b8680*/
{
LABEL_24:
CWnd::UnlockRenderTarget(this: v12); /*0x101b85ce*/
return -1; /*0x101b85dd*/
}
if ( v22 > v21 ) /*0x101b868c*/
{
if ( v20 < v21 ) /*0x101b8695*/
v20 = v21; /*0x101b8697*/
}
else
{
v20 = v22 - 1; /*0x101b868e*/
}
}
v15 = sub_101CFE80(a1: dword_10787CA8, a2: v20); /*0x101b86a9*/
break;
case 4: /*0x101b84f1*/
case 5: /*0x101b84f1*/
case 6: /*0x101b84f1*/
case 7: /*0x101b84f1*/
case 8: /*0x101b84f1*/
case 12: /*0x101b84f1*/
case 13: /*0x101b84f1*/
case 14: /*0x101b84f1*/
case 15: /*0x101b84f1*/
v7 = (char *)v4 + 4 * v6 + v6; /*0x101b852b*/
v8 = dword_105C9D80[(_DWORD)v7]; /*0x101b852d*/
v9 = &dword_105C9D80[(_DWORD)v7]; /*0x101b8536*/
sub_101CB9A0(a1: v8, a2: 5, a3: 0, a4: (int)&v22); /*0x101b8540*/
v10 = a2; /*0x101b8549*/
if ( v22 <= a2 ) /*0x101b8552*/
v10 = v22 - 1; /*0x101b8554*/
if ( v6 == 15 ) /*0x101b855a*/
{
v11 = sub_101B3D90(a1: v10); /*0x101b855e*/
if ( v11 < 0 ) /*0x101b8565*/
goto LABEL_24; /*0x101b8565*/
if ( v22 > v11 ) /*0x101b856d*/
{
if ( v10 < v11 ) /*0x101b85c8*/
v10 = v11; /*0x101b85ca*/
}
else
{
v10 = v22 - 1; /*0x101b856f*/
}
}
v13 = *v9; /*0x101b8572*/
v23[1] = 0; /*0x101b8577*/
v23[2] = 0; /*0x101b857b*/
v15 = sub_101CB9D0(a1: v13, a2: v10); /*0x101b858b*/
if ( v15 < 0 ) /*0x101b8592*/
goto LABEL_41; /*0x101b8592*/
sub_101CB9A0(a1: *v9, a2: 43, a3: 0, a4: (int)v23); /*0x101b85a5*/
v16 = (_DWORD *)dword_10787DC0[11 * a1]; /*0x101b85aa*/
if ( v16 != nullptr ) /*0x101b85b5*/
{
v14 = (CWnd *)v23[0]; /*0x101b85bb*/
*v16 = v23[0]; /*0x101b85bf*/
}
break; /*0x101b85c1*/
case 10: /*0x101b84f1*/
case 11: /*0x101b84f1*/
v17 = sub_101D0CF0(a1: v3, a2: v2, a3: 269484037, a4: 0); /*0x101b85fb*/
v18 = a2; /*0x101b8600*/
v22 = v17; /*0x101b8609*/
if ( v17 <= a2 ) /*0x101b860d*/
v18 = v17 - 1; /*0x101b860f*/
v15 = sub_101D0A70(a1: v3, a2: v2, a3: v18); /*0x101b861c*/
if ( v15 < 0 ) /*0x101b8623*/
goto LABEL_41; /*0x101b8623*/
if ( dword_10787DC0[11 * a1] != 0 ) /*0x101b8631*/
*(_DWORD *)dword_10787DC0[11 * a1] = sub_101D0CF0(a1: v3, a2: v2, a3: 286326827, a4: 0); /*0x101b864a*/
break;
default:
goto LABEL_42;
}
if ( v15 >= 0 ) /*0x101b86ad*/
v15 = 0; /*0x101b86af*/
LABEL_41:
CWnd::UnlockRenderTarget(this: v14); /*0x101b86b1*/
return v15; /*0x101b86bf*/
}
LABEL_42:
CWnd::UnlockRenderTarget(this: v4); /*0x101b86c0*/
return -2; /*0x101b847f*/
}
