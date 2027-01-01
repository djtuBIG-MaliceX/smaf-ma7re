// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B8850
// address: 0x101b8850
// end: 0x101b8a86
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B8850(int a1)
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

v1 = dword_10787D90; /*0x101b8859*/
v13 = nullptr; /*0x101b8862*/
v14 = dword_10787D98; /*0x101b8866*/
sub_10027E70(); /*0x101b886a*/
if ( byte_10787CA0 == 0 ) /*0x101b8876*/
goto LABEL_2; /*0x101b8876*/
if ( dword_10787CA4 != (CWnd *)1 ) /*0x101b888f*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x101b8891*/
return -1; /*0x101b889e*/
}
if ( a1 > 0 && a1 <= 9 ) /*0x101b88af*/
{
if ( dword_10787DBC[11 * a1] != 4 ) /*0x101b88bf*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v2); /*0x101b8878*/
return -8; /*0x101b8887*/
}
v2 = (CWnd *)dword_10787DB8[11 * a1]; /*0x101b88d2*/
v4 = dword_10787DB4[11 * a1]; /*0x101b88d9*/
v15 = v2; /*0x101b88e2*/
v16 = 0; /*0x101b88e6*/
v17 = 0; /*0x101b88ea*/
switch ( v4 ) /*0x101b88f7*/
{
case 1: /*0x101b88f7*/
case 16: /*0x101b88f7*/
v9 = sub_101CFF60(a1: dword_10787CA8); /*0x101b89d8*/
v13 = (CWnd *)sub_101CFFE0(a1: dword_10787CA8, a2: &loc_10100004, a3: 0); /*0x101b89ea*/
break;
case 4: /*0x101b88f7*/
case 5: /*0x101b88f7*/
case 6: /*0x101b88f7*/
case 7: /*0x101b88f7*/
case 8: /*0x101b88f7*/
case 12: /*0x101b88f7*/
case 13: /*0x101b88f7*/
case 14: /*0x101b88f7*/
case 15: /*0x101b88f7*/
v5 = (char *)v2 + 4 * v4 + v4; /*0x101b8924*/
v6 = dword_105C9D80[(_DWORD)v5]; /*0x101b8926*/
v7 = &dword_105C9D80[(_DWORD)v5]; /*0x101b892d*/
v9 = sub_101CBA20(a1: v6); /*0x101b893c*/
if ( v9 < 0 ) /*0x101b8943*/
goto LABEL_31; /*0x101b8943*/
sub_101CB9A0(a1: *v7, a2: 43, a3: 0, a4: (int)&v13); /*0x101b8956*/
v10 = (CWnd **)dword_10787DC0[11 * a1]; /*0x101b895b*/
if ( v10 != nullptr ) /*0x101b8966*/
{
v8 = v13; /*0x101b896c*/
*v10 = v13; /*0x101b8970*/
}
break; /*0x101b8972*/
case 10: /*0x101b88f7*/
case 11: /*0x101b88f7*/
v9 = sub_101D0C90(a1: v1, a2: v14); /*0x101b8993*/
if ( v9 < 0 ) /*0x101b899a*/
{
LABEL_31:
CWnd::UnlockRenderTarget(this: v8); /*0x101b8a66*/
return v9; /*0x101b8a74*/
}
if ( dword_10787DC0[11 * a1] != 0 ) /*0x101b89a8*/
{
v11 = sub_101D0CF0(a1: v1, a2: v14, a3: 286326827, a4: 0); /*0x101b89b7*/
v8 = (CWnd *)dword_10787DC0[11 * a1]; /*0x101b89bc*/
v13 = (CWnd *)v11; /*0x101b89c2*/
*(_DWORD *)v8 = v11; /*0x101b89c6*/
}
break;
default:
goto LABEL_32;
}
if ( v9 >= 0 ) /*0x101b89f3*/
{
if ( v4 == 1 || v4 == 15 ) /*0x101b89fd*/
{
sub_101B3E80(); /*0x101b89ff*/
if ( byte_10A1AB50 == 1 ) /*0x101b8a0b*/
{
v12 = sub_101B3D90(a1: (unsigned int)v13); /*0x101b8a11*/
if ( v12 >= 0 && (unsigned int)v13 < v12 ) /*0x101b8a1e*/
{
v13 = (CWnd *)v12; /*0x101b8a23*/
if ( v4 == 1 ) /*0x101b8a27*/
sub_101CFE80(a1: dword_10787CA8, a2: v12); /*0x101b8a31*/
else
sub_101CB9D0(a1: dword_105C9D80[(_DWORD)v15 + 4 * v4 + v4], a2: v12); /*0x101b8a52*/
}
v9 = 0; /*0x101b8a5a*/
}
}
dword_10787DBC[11 * a1] = 3; /*0x101b8a5c*/
}
goto LABEL_31; /*0x101b8a5c*/
}
LABEL_32:
CWnd::UnlockRenderTarget(this: v2); /*0x101b8a75*/
return -2; /*0x101b887d*/
}
