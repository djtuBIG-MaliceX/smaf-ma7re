// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101563F0
// address: 0x101563f0
// end: 0x10156598
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101563F0(int a1, __int16 a2, int (*a3)())
{
CWnd *v3; // ecx
int v5; // edi
int v6; // ebx
int v7; // edx
int v8; // eax
int v9; // ecx
int *v10; // ebp
int v11; // edx
int v12; // ecx
CWnd *v13; // ecx
int v14; // ebp
int v15; // [esp-18h] [ebp-38h]
int v16; // [esp+0h] [ebp-20h]
_DWORD v17[7]; // [esp+4h] [ebp-1Ch] BYREF

v16 = 0; /*0x101563f3*/
sub_10027E70(); /*0x101563fa*/
if ( byte_1077F9C8 == 0 ) /*0x10156406*/
goto LABEL_2; /*0x10156406*/
if ( a1 <= 0 || a1 > 5 ) /*0x10156426*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x10156589*/
return -2; /*0x1015658e*/
}
else
{
if ( dword_1077FDBC[11 * a1] != 1 ) /*0x10156436*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x10156408*/
return -8; /*0x10156415*/
}
switch ( dword_1077FDCC[11 * a1] ) /*0x10156457*/
{
case 5: /*0x10156457*/
v5 = 9; /*0x1015645e*/
v6 = 10; /*0x10156463*/
break; /*0x10156468*/
case 6: /*0x10156457*/
v5 = 9; /*0x1015646a*/
v6 = 11; /*0x1015646f*/
break; /*0x10156474*/
case 7: /*0x10156457*/
case 8: /*0x10156457*/
case 9: /*0x10156457*/
case 10: /*0x10156457*/
v5 = 9; /*0x10156476*/
v6 = 21; /*0x1015647b*/
break; /*0x10156480*/
default:
v5 = 7; /*0x10156482*/
v6 = 17; /*0x10156487*/
break; /*0x10156487*/
}
v7 = dword_104FD370[v5]; /*0x1015648c*/
v8 = 1; /*0x10156493*/
v9 = 0; /*0x10156498*/
if ( v7 < 1 ) /*0x1015649d*/
goto LABEL_18; /*0x1015649d*/
v10 = &dword_1077F9F4[5 * v5]; /*0x101564a2*/
do /*0x101564c9*/
{
if ( *v10 == 0 && v9 == 0 ) /*0x101564b8*/
{
v16 = v8; /*0x101564ba*/
v9 = 1; /*0x101564be*/
}
++v8; /*0x101564c3*/
++v10; /*0x101564c4*/
}
while ( v8 <= v7 ); /*0x101564c9*/
if ( v9 == 1 ) /*0x101564ce*/
{
v11 = dword_1077FDC4[11 * a1]; /*0x101564e6*/
v17[1] = 0; /*0x101564f4*/
v17[5] = 0; /*0x101564f8*/
v17[0] = a2 & 0xFF00; /*0x101564fc*/
v12 = dword_1077FDC8[11 * a1]; /*0x10156500*/
v17[6] = &dword_1077FDCC[11 * a1]; /*0x1015650c*/
v17[3] = v12; /*0x10156514*/
v17[2] = v11; /*0x10156518*/
v15 = dword_104FD1B8[4 * v6 + v6 + v16]; /*0x1015652d*/
v17[4] = sub_10155690; /*0x1015652e*/
v14 = sub_10164210(a1: v15, a2: (int)v17); /*0x1015653b*/
if ( v14 >= 0 ) /*0x10156542*/
{
*(&off_1077FDC0 + 11 * a1) = a3; /*0x10156548*/
dword_1077FDBC[11 * a1] = 2; /*0x10156552*/
dword_1077FDB4[11 * a1] = v6; /*0x1015655c*/
dword_1077FDB8[11 * a1] = v16; /*0x10156562*/
++*((_BYTE *)&dword_1077F9E4 + v5); /*0x10156568*/
v13 = (CWnd *)(v5 + v16 + 4 * v5); /*0x10156571*/
dword_1077F9F0[(_DWORD)v13] = v6; /*0x10156573*/
}
CWnd::UnlockRenderTarget(this: v13); /*0x1015657a*/
return v14; /*0x1015657f*/
}
else
{
LABEL_18:
CWnd::UnlockRenderTarget(this: (CWnd *)v9); /*0x101564d0*/
return -3; /*0x101564d8*/
}
}
}
