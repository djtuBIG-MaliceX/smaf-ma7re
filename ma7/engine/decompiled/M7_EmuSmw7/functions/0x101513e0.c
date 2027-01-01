// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101513E0
// address: 0x101513e0
// end: 0x10151661
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101513E0(int a1, unsigned int a2)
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

v2 = dword_1077FAC0; /*0x101513e4*/
v3 = dword_1077FAB8; /*0x101513ee*/
v22 = 0; /*0x101513f4*/
v23[0] = 0; /*0x101513f8*/
sub_10027E70(); /*0x101513fc*/
if ( byte_1077F9C8 == 0 ) /*0x10151408*/
goto LABEL_2; /*0x10151408*/
if ( dword_1077F9CC != (CWnd *)1 ) /*0x10151422*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x10151424*/
return -1; /*0x10151432*/
}
if ( a1 > 0 && a1 <= 9 ) /*0x10151442*/
{
if ( dword_1077FAE4[11 * a1] != 3 ) /*0x10151455*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v4); /*0x1015140a*/
return -8; /*0x1015141a*/
}
v6 = dword_1077FADC[11 * a1]; /*0x10151469*/
v4 = (CWnd *)dword_1077FAE0[11 * a1]; /*0x10151472*/
switch ( v6 ) /*0x10151481*/
{
case 1: /*0x10151481*/
case 16: /*0x10151481*/
v19 = sub_101685C0(a1: dword_1077F9D0, a2: 269484037, a3: 0); /*0x101515eb*/
v20 = a2; /*0x101515f0*/
v22 = v19; /*0x101515f9*/
if ( v19 <= a2 ) /*0x101515fd*/
v20 = v19 - 1; /*0x101515ff*/
if ( v6 == 1 ) /*0x10151605*/
{
v21 = sub_1014CD90(a1: v20); /*0x10151609*/
if ( v21 < 0 ) /*0x10151610*/
{
LABEL_24:
CWnd::UnlockRenderTarget(this: v12); /*0x1015155e*/
return -1; /*0x1015156d*/
}
if ( v22 > v21 ) /*0x1015161c*/
{
if ( v20 < v21 ) /*0x10151625*/
v20 = v21; /*0x10151627*/
}
else
{
v20 = v22 - 1; /*0x1015161e*/
}
}
v15 = sub_10168460(a1: dword_1077F9D0, a2: v20); /*0x10151639*/
break;
case 4: /*0x10151481*/
case 5: /*0x10151481*/
case 6: /*0x10151481*/
case 7: /*0x10151481*/
case 8: /*0x10151481*/
case 12: /*0x10151481*/
case 13: /*0x10151481*/
case 14: /*0x10151481*/
case 15: /*0x10151481*/
v7 = (char *)v4 + 4 * v6 + v6; /*0x101514bb*/
v8 = dword_104FD1B8[(_DWORD)v7]; /*0x101514bd*/
v9 = &dword_104FD1B8[(_DWORD)v7]; /*0x101514c6*/
sub_10164260(a1: v8, a2: 5, a3: 0, a4: (int)&v22); /*0x101514d0*/
v10 = a2; /*0x101514d9*/
if ( v22 <= a2 ) /*0x101514e2*/
v10 = v22 - 1; /*0x101514e4*/
if ( v6 == 15 ) /*0x101514ea*/
{
v11 = sub_1014CD90(a1: v10); /*0x101514ee*/
if ( v11 < 0 ) /*0x101514f5*/
goto LABEL_24; /*0x101514f5*/
if ( v22 > v11 ) /*0x101514fd*/
{
if ( v10 < v11 ) /*0x10151558*/
v10 = v11; /*0x1015155a*/
}
else
{
v10 = v22 - 1; /*0x101514ff*/
}
}
v13 = *v9; /*0x10151502*/
v23[1] = 0; /*0x10151507*/
v23[2] = 0; /*0x1015150b*/
v15 = sub_10164290(a1: v13, a2: v10); /*0x1015151b*/
if ( v15 < 0 ) /*0x10151522*/
goto LABEL_41; /*0x10151522*/
sub_10164260(a1: *v9, a2: 43, a3: 0, a4: (int)v23); /*0x10151535*/
v16 = (_DWORD *)dword_1077FAE8[11 * a1]; /*0x1015153a*/
if ( v16 != nullptr ) /*0x10151545*/
{
v14 = (CWnd *)v23[0]; /*0x1015154b*/
*v16 = v23[0]; /*0x1015154f*/
}
break; /*0x10151551*/
case 10: /*0x10151481*/
case 11: /*0x10151481*/
v17 = sub_101692D0(a1: v3, a2: v2, a3: 269484037, a4: 0); /*0x1015158b*/
v18 = a2; /*0x10151590*/
v22 = v17; /*0x10151599*/
if ( v17 <= a2 ) /*0x1015159d*/
v18 = v17 - 1; /*0x1015159f*/
v15 = sub_10169050(a1: v3, a2: v2, a3: v18); /*0x101515ac*/
if ( v15 < 0 ) /*0x101515b3*/
goto LABEL_41; /*0x101515b3*/
if ( dword_1077FAE8[11 * a1] != 0 ) /*0x101515c1*/
*(_DWORD *)dword_1077FAE8[11 * a1] = sub_101692D0(a1: v3, a2: v2, a3: 286326827, a4: 0); /*0x101515da*/
break;
default:
goto LABEL_42;
}
if ( v15 >= 0 ) /*0x1015163d*/
v15 = 0; /*0x1015163f*/
LABEL_41:
CWnd::UnlockRenderTarget(this: v14); /*0x10151641*/
return v15; /*0x1015164f*/
}
LABEL_42:
CWnd::UnlockRenderTarget(this: v4); /*0x10151650*/
return -2; /*0x1015140f*/
}
