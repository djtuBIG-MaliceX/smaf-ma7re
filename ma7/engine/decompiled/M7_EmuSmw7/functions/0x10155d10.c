// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10155D10
// address: 0x10155d10
// end: 0x10156040
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10155D10(int a1, _DWORD *a2)
{
int v2; // ebx
int v3; // edi
int v4; // ecx
_DWORD *v6; // edx
int v7; // ecx
int v8; // esi
int v9; // edx
int v10; // eax
int v11; // ebx
int v12; // eax
int v13; // edx
char v14; // cl
unsigned int v15; // eax
int v16; // eax
int v17; // ecx
int v18; // ecx
CWnd *v19; // ecx
int v20; // [esp-18h] [ebp-6Ch]
int v21; // [esp-18h] [ebp-6Ch]
int v22; // [esp-10h] [ebp-64h]
int v23; // [esp+8h] [ebp-4Ch]
_DWORD v24[2]; // [esp+Ch] [ebp-48h] BYREF
_BYTE v25[4]; // [esp+14h] [ebp-40h] BYREF
char v26[4]; // [esp+18h] [ebp-3Ch] BYREF
int v27; // [esp+1Ch] [ebp-38h]
_DWORD v28[4]; // [esp+20h] [ebp-34h] BYREF
__int16 v29; // [esp+30h] [ebp-24h]
int v30; // [esp+34h] [ebp-20h]
int v31; // [esp+38h] [ebp-1Ch] BYREF
int v32; // [esp+3Ch] [ebp-18h]
int v33; // [esp+40h] [ebp-14h]
int v34; // [esp+44h] [ebp-10h]
void (__cdecl *v35)(unsigned int, unsigned int); // [esp+48h] [ebp-Ch]
int v36; // [esp+4Ch] [ebp-8h]
int v37; // [esp+50h] [ebp-4h]

v2 = dword_1077FAC0; /*0x10155d14*/
v3 = dword_1077FAB8; /*0x10155d1b*/
sub_10027E70(); /*0x10155d21*/
if ( byte_1077F9C8 == 0 ) /*0x10155d2d*/
goto LABEL_2; /*0x10155d2d*/
v4 = 1; /*0x10155d44*/
if ( dword_1077F9CC != (CWnd *)1 ) /*0x10155d4b*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)1); /*0x10155d4d*/
return -1; /*0x10155d5a*/
}
v6 = a2; /*0x10155d5b*/
if ( a2 != nullptr && a1 > 0 && a1 <= 9 ) /*0x10155d76*/
{
if ( dword_1077FAE4[11 * a1] != 1 ) /*0x10155d88*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: (CWnd *)v4); /*0x10155d2f*/
return -8; /*0x10155d3e*/
}
v7 = dword_1077FADC[11 * a1]; /*0x10155d9b*/
v8 = dword_1077FAE0[11 * a1]; /*0x10155da5*/
v23 = v7; /*0x10155dab*/
if ( v7 != 1 && v7 != 16 ) /*0x10155db8*/
{
if ( v7 == 10 || v7 == 11 ) /*0x10155dca*/
{
v11 = sub_10168CE0(a1: v3, a2: v2, a3: a2[4], a4: sub_1014B790); /*0x10155f88*/
}
else
{
switch ( v7 ) /*0x10155ddc*/
{
case 4: /*0x10155ddc*/
case 5: /*0x10155ddc*/
case 12: /*0x10155ddc*/
v32 = 4; /*0x10155ed9*/
goto LABEL_15; /*0x10155ee1*/
case 6: /*0x10155ddc*/
v32 = 1; /*0x10155f0d*/
goto LABEL_15; /*0x10155f15*/
case 7: /*0x10155ddc*/
v32 = 2; /*0x10155f00*/
goto LABEL_15; /*0x10155f08*/
case 8: /*0x10155ddc*/
v32 = 3; /*0x10155ef3*/
goto LABEL_15; /*0x10155efb*/
case 13: /*0x10155ddc*/
case 14: /*0x10155ddc*/
v32 = 9; /*0x10155ee6*/
goto LABEL_15; /*0x10155eee*/
case 15: /*0x10155ddc*/
v32 = 5; /*0x10155de3*/
LABEL_15:
v9 = a2[4]; /*0x10155deb*/
v33 = dword_1077FAF0[11 * a1]; /*0x10155df4*/
v34 = dword_1077FAF4[11 * a1]; /*0x10155dfe*/
v36 = 0; /*0x10155e0a*/
v37 = 0; /*0x10155e0e*/
v31 = v9 & 0xFFF00; /*0x10155e15*/
v22 = dword_104FD1B8[4 * v7 + v7 + v8]; /*0x10155e27*/
v35 = sub_10155690; /*0x10155e28*/
v10 = sub_10164210(a1: v22, a2: (int)&v31); /*0x10155e30*/
v6 = a2; /*0x10155e35*/
v7 = v23; /*0x10155e39*/
v11 = v10; /*0x10155e40*/
break; /*0x10155e40*/
default:
v11 = -2; /*0x10155f1a*/
break; /*0x10155f1f*/
}
if ( v7 != 12 ) /*0x10155e45*/
goto LABEL_34; /*0x10155e45*/
if ( v11 < 0 ) /*0x10155e4d*/
{
LABEL_39:
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x10155fc8*/
return v11; /*0x10155fd6*/
}
dword_10780340 = 0; /*0x10155e53*/
while ( 1 ) /*0x10155e6e*/
{
v12 = sub_10167F20(a1: dword_10780330, a2: 8, a3: 0, a4: v26); /*0x10155e6e*/
if ( v12 < 0 ) /*0x10155e78*/
break; /*0x10155e78*/
if ( v12 == 0x7FFFFFFF ) /*0x10155e83*/
{
dword_10780380 = 0; /*0x10155f26*/
dword_10780384 = 0; /*0x10155f2b*/
while ( 1 ) /*0x10155f3f*/
{
v15 = sub_10167F20(a1: dword_10780330, a2: 9, a3: 0, a4: &unk_109DA8EC); /*0x10155f3f*/
if ( v15 > 0x7FFFFFFE ) /*0x10155f49*/
break; /*0x10155f49*/
v21 = dword_104FD2A8[v8]; /*0x10155f62*/
v24[0] = &unk_109DA8EC; /*0x10155f63*/
v24[1] = v15; /*0x10155f67*/
sub_10164260(a1: v21, a2: 65, a3: 0, a4: (int)v24); /*0x10155f6b*/
}
break; /*0x10155f49*/
}
v13 = 5 * dword_10780388 - 5; /*0x10155e8f*/
if ( dword_10780398[v13] != 0 ) /*0x10155e9c*/
{
v25[0] = byte_107803A8[20 * dword_10780388 - 20]; /*0x10155ea9*/
v14 = *(_BYTE *)dword_10780398[v13]; /*0x10155eb4*/
v27 = v12; /*0x10155ebd*/
v20 = dword_104FD2A8[v8]; /*0x10155eca*/
v25[1] = v14; /*0x10155ecb*/
sub_10164260(a1: v20, a2: 64, a3: 0, a4: (int)v25); /*0x10155ecf*/
}
}
}
LABEL_33:
v6 = a2; /*0x10155f8a*/
v7 = v23; /*0x10155f8e*/
LABEL_34:
if ( v11 >= 0 ) /*0x10155f94*/
{
if ( v7 == 1 || v7 == 15 ) /*0x10155f9e*/
{
sub_1014CBB0(a1: v6[4]); /*0x10155fa3*/
v6 = a2; /*0x10155fa8*/
}
dword_1077FAE4[11 * a1] = 2; /*0x10155fac*/
v7 = v6[2]; /*0x10155fb6*/
dword_1077FAE8[11 * a1] = v7; /*0x10155fb9*/
*(&off_1077FAEC + 11 * a1) = (int (*)())v6[1]; /*0x10155fc2*/
}
goto LABEL_39; /*0x10155fc2*/
}
v16 = a2[2]; /*0x10155fd9*/
v28[0] = *a2; /*0x10155fdc*/
v17 = a2[3]; /*0x10155fe0*/
v28[2] = v16; /*0x10155fe3*/
LOWORD(v16) = *((_WORD *)a2 + 8); /*0x10155fe7*/
v28[3] = v17; /*0x10155feb*/
v18 = a2[5]; /*0x10155fef*/
v29 = v16; /*0x10155ff6*/
v28[1] = sub_10155580; /*0x10156002*/
v30 = v18; /*0x1015600a*/
v11 = sub_101682F0(a1: dword_1077F9D0, a2: v28); /*0x10156013*/
if ( v11 != -26 ) /*0x1015601b*/
goto LABEL_33; /*0x1015601b*/
CWnd::UnlockRenderTarget(this: v19); /*0x10156021*/
return -26; /*0x10156029*/
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)1); /*0x10156030*/
return -2; /*0x10156036*/
}
}
