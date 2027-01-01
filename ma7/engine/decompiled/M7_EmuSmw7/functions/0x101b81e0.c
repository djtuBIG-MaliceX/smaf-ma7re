// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B81E0
// address: 0x101b81e0
// end: 0x101b842e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B81E0(int a1, int a2, unsigned int a3)
{
int v3; // ebx
int v4; // ebp
CWnd *v5; // ecx
bool v7; // zf
int v8; // esi
int v9; // ebp
int v10; // eax
int *v11; // ebp
unsigned int v12; // edi
int v13; // eax
int v14; // esi
CWnd *v15; // ecx
unsigned int v16; // eax
unsigned int v17; // edi
unsigned int v18; // eax
unsigned int v19; // edi
int v20; // eax
int v21; // [esp-14h] [ebp-2Ch]
unsigned int v22; // [esp+8h] [ebp-10h] BYREF
unsigned int v23; // [esp+Ch] [ebp-Ch]
int v24; // [esp+10h] [ebp-8h]
int v25; // [esp+14h] [ebp-4h]

v3 = dword_10787D98; /*0x101b81e4*/
v4 = dword_10787D90; /*0x101b81eb*/
v22 = 0; /*0x101b81f1*/
sub_10027E70(); /*0x101b81f9*/
if ( byte_10787CA0 == 0 ) /*0x101b8205*/
goto LABEL_7; /*0x101b8205*/
if ( dword_10787CA4 != (CWnd *)1 ) /*0x101b820e*/
{
CWnd::UnlockRenderTarget(this: v5); /*0x101b8210*/
return -1; /*0x101b821d*/
}
if ( a1 > 0 && a1 <= 9 ) /*0x101b822d*/
{
v7 = dword_10787DBC[11 * a1] == 2; /*0x101b8236*/
v23 = 44 * a1; /*0x101b823d*/
if ( !v7 ) /*0x101b8241*/
{
LABEL_7:
CWnd::UnlockRenderTarget(this: v5); /*0x101b8243*/
return -8; /*0x101b8252*/
}
v8 = dword_10787DB4[11 * a1]; /*0x101b8254*/
if ( v8 == 1 || v8 == 16 ) /*0x101b826d*/
{
v18 = sub_101CFFE0(a1: dword_10787CA8, a2: 269484037, a3: 0); /*0x101b8392*/
v19 = a3; /*0x101b8397*/
v22 = v18; /*0x101b83a0*/
if ( v18 <= a3 ) /*0x101b83a4*/
v19 = v18 - 1; /*0x101b83a6*/
if ( v8 == 1 ) /*0x101b83ac*/
{
v20 = sub_101B3C60(a1: v19); /*0x101b83b0*/
if ( v20 >= 0 ) /*0x101b83b7*/
{
if ( v22 > v20 ) /*0x101b83bf*/
{
if ( v19 < v20 ) /*0x101b83c8*/
v19 = v20; /*0x101b83ca*/
}
else
{
v19 = v22 - 1; /*0x101b83c1*/
}
}
}
v14 = sub_101CFDF0(a1: dword_10787CA8, a2, a3: v19); /*0x101b83de*/
if ( v14 < 0 ) /*0x101b83e5*/
goto LABEL_38; /*0x101b83e5*/
sub_101CFFE0(a1: dword_10787CA8, a2: (char *)&loc_10110015 + 6, a3: dword_10787CB0); /*0x101b83f9*/
}
else
{
if ( v8 != 10 && v8 != 11 ) /*0x101b827f*/
{
v5 = (CWnd *)(unsigned __int8)byte_101B8438[v8 - 4]; /*0x101b8291*/
switch ( v8 ) /*0x101b8298*/
{
case 4: /*0x101b8298*/
case 5: /*0x101b8298*/
case 6: /*0x101b8298*/
case 7: /*0x101b8298*/
case 8: /*0x101b8298*/
case 12: /*0x101b8298*/
case 13: /*0x101b8298*/
case 14: /*0x101b8298*/
case 15: /*0x101b8298*/
v9 = v8 + dword_10787DB8[11 * a1] + 4 * v8; /*0x101b82a7*/
v10 = dword_105C9D80[v9]; /*0x101b82a9*/
v11 = &dword_105C9D80[v9]; /*0x101b82b2*/
sub_101CB9A0(a1: v10, a2: 5, a3: 0, a4: (int)&v22); /*0x101b82bc*/
v12 = a3; /*0x101b82c5*/
if ( v22 <= a3 ) /*0x101b82ce*/
v12 = v22 - 1; /*0x101b82d0*/
if ( v8 == 15 ) /*0x101b82d6*/
{
v13 = sub_101B3C60(a1: v12); /*0x101b82da*/
if ( v13 >= 0 ) /*0x101b82e1*/
{
if ( v22 > v13 ) /*0x101b82e9*/
{
if ( v12 < v13 ) /*0x101b82f2*/
v12 = v13; /*0x101b82f4*/
}
else
{
v12 = v22 - 1; /*0x101b82eb*/
}
}
}
v14 = 0; /*0x101b82fe*/
v21 = *v11; /*0x101b8301*/
v24 = 0; /*0x101b8302*/
v25 = 0; /*0x101b8306*/
sub_101CB9D0(a1: v21, a2: v12); /*0x101b830a*/
sub_101CB9A0(a1: *v11, a2: 52, a3: dword_10787DD0[v23 / 4], a4: 0); /*0x101b8321*/
goto LABEL_37; /*0x101b8329*/
case 9: /*0x101b8298*/
goto LABEL_39;
default:
v5 = (CWnd *)(v8 - 4); /*0xf1c00008*/
goto LABEL_39; /*0x101b8333*/
}
}
v16 = sub_101D0CF0(a1: v4, a2: v3, a3: 269484037, a4: 0); /*0x101b834b*/
v17 = a3; /*0x101b8350*/
v22 = v16; /*0x101b8359*/
if ( v16 <= a3 ) /*0x101b835d*/
v17 = v16 - 1; /*0x101b835f*/
v14 = sub_101D09C0(a1: v4, a2: v3); /*0x101b8369*/
if ( v14 < 0 ) /*0x101b8370*/
goto LABEL_38; /*0x101b8370*/
sub_101D0A70(a1: v4, a2: v3, a3: v17); /*0x101b837b*/
}
LABEL_37:
dword_10787DBC[v23 / 4] = 3; /*0x101b8401*/
LABEL_38:
CWnd::UnlockRenderTarget(this: v15); /*0x101b840f*/
return v14; /*0x101b841d*/
}
LABEL_39:
CWnd::UnlockRenderTarget(this: v5); /*0x101b841e*/
return -2; /*0x101b8215*/
}
