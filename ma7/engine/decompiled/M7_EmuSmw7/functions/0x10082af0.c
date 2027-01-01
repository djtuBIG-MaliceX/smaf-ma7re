// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10082AF0
// address: 0x10082af0
// end: 0x10082d71
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10082AF0(int a1, unsigned int a2)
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

v2 = dword_1076F510; /*0x10082af4*/
v3 = dword_1076F508; /*0x10082afe*/
v22 = 0; /*0x10082b04*/
v23[0] = 0; /*0x10082b08*/
sub_10027E70(); /*0x10082b0c*/
if ( byte_1076F418 == 0 ) /*0x10082b18*/
goto LABEL_2; /*0x10082b18*/
if ( dword_1076F41C != (CWnd *)1 ) /*0x10082b32*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x10082b34*/
return -1; /*0x10082b42*/
}
if ( a1 > 0 && a1 <= 9 ) /*0x10082b52*/
{
if ( dword_1076F534[11 * a1] != 3 ) /*0x10082b65*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v4); /*0x10082b1a*/
return -8; /*0x10082b2a*/
}
v6 = dword_1076F52C[11 * a1]; /*0x10082b79*/
v4 = (CWnd *)dword_1076F530[11 * a1]; /*0x10082b82*/
switch ( v6 ) /*0x10082b91*/
{
case 1: /*0x10082b91*/
case 16: /*0x10082b91*/
v19 = sub_1009A3D0(a1: dword_1076F420, a2: (char *)&loc_10100004 + 1, a3: 0); /*0x10082cfb*/
v20 = a2; /*0x10082d00*/
v22 = v19; /*0x10082d09*/
if ( v19 <= a2 ) /*0x10082d0d*/
v20 = v19 - 1; /*0x10082d0f*/
if ( v6 == 1 ) /*0x10082d15*/
{
v21 = sub_1007E430(a1: v20); /*0x10082d19*/
if ( v21 < 0 ) /*0x10082d20*/
{
LABEL_24:
CWnd::UnlockRenderTarget(this: v12); /*0x10082c6e*/
return -1; /*0x10082c7d*/
}
if ( v22 > v21 ) /*0x10082d2c*/
{
if ( v20 < v21 ) /*0x10082d35*/
v20 = v21; /*0x10082d37*/
}
else
{
v20 = v22 - 1; /*0x10082d2e*/
}
}
v15 = sub_1009A270(a1: dword_1076F420, a2: v20); /*0x10082d49*/
break;
case 4: /*0x10082b91*/
case 5: /*0x10082b91*/
case 6: /*0x10082b91*/
case 7: /*0x10082b91*/
case 8: /*0x10082b91*/
case 12: /*0x10082b91*/
case 13: /*0x10082b91*/
case 14: /*0x10082b91*/
case 15: /*0x10082b91*/
v7 = (char *)v4 + 4 * v6 + v6; /*0x10082bcb*/
v8 = dword_10363A28[(_DWORD)v7]; /*0x10082bcd*/
v9 = &dword_10363A28[(_DWORD)v7]; /*0x10082bd6*/
sub_10095DE0(a1: v8, a2: 5, a3: 0, a4: (int)&v22); /*0x10082be0*/
v10 = a2; /*0x10082be9*/
if ( v22 <= a2 ) /*0x10082bf2*/
v10 = v22 - 1; /*0x10082bf4*/
if ( v6 == 15 ) /*0x10082bfa*/
{
v11 = sub_1007E430(a1: v10); /*0x10082bfe*/
if ( v11 < 0 ) /*0x10082c05*/
goto LABEL_24; /*0x10082c05*/
if ( v22 > v11 ) /*0x10082c0d*/
{
if ( v10 < v11 ) /*0x10082c68*/
v10 = v11; /*0x10082c6a*/
}
else
{
v10 = v22 - 1; /*0x10082c0f*/
}
}
v13 = *v9; /*0x10082c12*/
v23[1] = 0; /*0x10082c17*/
v23[2] = 0; /*0x10082c1b*/
v15 = sub_10095E10(a1: v13, a2: v10); /*0x10082c2b*/
if ( v15 < 0 ) /*0x10082c32*/
goto LABEL_41; /*0x10082c32*/
sub_10095DE0(a1: *v9, a2: 43, a3: 0, a4: (int)v23); /*0x10082c45*/
v16 = (_DWORD *)dword_1076F538[11 * a1]; /*0x10082c4a*/
if ( v16 != nullptr ) /*0x10082c55*/
{
v14 = (CWnd *)v23[0]; /*0x10082c5b*/
*v16 = v23[0]; /*0x10082c5f*/
}
break; /*0x10082c61*/
case 10: /*0x10082b91*/
case 11: /*0x10082b91*/
v17 = sub_1009B100(a1: v3, a2: v2, a3: (char *)&loc_10100004 + 1, a4: 0); /*0x10082c9b*/
v18 = a2; /*0x10082ca0*/
v22 = v17; /*0x10082ca9*/
if ( v17 <= a2 ) /*0x10082cad*/
v18 = v17 - 1; /*0x10082caf*/
v15 = sub_1009AE80(a1: v3, a2: v2, a3: v18); /*0x10082cbc*/
if ( v15 < 0 ) /*0x10082cc3*/
goto LABEL_41; /*0x10082cc3*/
if ( dword_1076F538[11 * a1] != 0 ) /*0x10082cd1*/
*(_DWORD *)dword_1076F538[11 * a1] = sub_1009B100(a1: v3, a2: v2, a3: 286326827, a4: 0); /*0x10082cea*/
break;
default:
goto LABEL_42;
}
if ( v15 >= 0 ) /*0x10082d4d*/
v15 = 0; /*0x10082d4f*/
LABEL_41:
CWnd::UnlockRenderTarget(this: v14); /*0x10082d51*/
return v15; /*0x10082d5f*/
}
LABEL_42:
CWnd::UnlockRenderTarget(this: v4); /*0x10082d60*/
return -2; /*0x10082b1f*/
}
