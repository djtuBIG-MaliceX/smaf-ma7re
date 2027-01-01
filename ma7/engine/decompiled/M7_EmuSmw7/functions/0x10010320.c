// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10010320
// address: 0x10010320
// end: 0x100105a1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10010320(int a1, unsigned int a2)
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

v2 = dword_10767238; /*0x10010324*/
v3 = dword_10767230; /*0x1001032e*/
v22 = 0; /*0x10010334*/
v23[0] = 0; /*0x10010338*/
sub_10027E70(); /*0x1001033c*/
if ( byte_10767140 == 0 ) /*0x10010348*/
goto LABEL_2; /*0x10010348*/
if ( dword_10767144 != (CWnd *)1 ) /*0x10010362*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x10010364*/
return -1; /*0x10010372*/
}
if ( a1 > 0 && a1 <= 9 ) /*0x10010382*/
{
if ( dword_1076725C[11 * a1] != 3 ) /*0x10010395*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v4); /*0x1001034a*/
return -8; /*0x1001035a*/
}
v6 = dword_10767254[11 * a1]; /*0x100103a9*/
v4 = (CWnd *)dword_10767258[11 * a1]; /*0x100103b2*/
switch ( v6 ) /*0x100103c1*/
{
case 1: /*0x100103c1*/
case 16: /*0x100103c1*/
v19 = sub_10027C10(a1: dword_10767148, a2: (char *)&loc_10100004 + 1, a3: 0); /*0x1001052b*/
v20 = a2; /*0x10010530*/
v22 = v19; /*0x10010539*/
if ( v19 <= a2 ) /*0x1001053d*/
v20 = v19 - 1; /*0x1001053f*/
if ( v6 == 1 ) /*0x10010545*/
{
v21 = sub_1000BCE0(a1: v20); /*0x10010549*/
if ( v21 < 0 ) /*0x10010550*/
{
LABEL_24:
CWnd::UnlockRenderTarget(this: v12); /*0x1001049e*/
return -1; /*0x100104ad*/
}
if ( v22 > v21 ) /*0x1001055c*/
{
if ( v20 < v21 ) /*0x10010565*/
v20 = v21; /*0x10010567*/
}
else
{
v20 = v22 - 1; /*0x1001055e*/
}
}
v15 = sub_10027A90(a1: dword_10767148, a2: v20); /*0x10010579*/
break;
case 4: /*0x100103c1*/
case 5: /*0x100103c1*/
case 6: /*0x100103c1*/
case 7: /*0x100103c1*/
case 8: /*0x100103c1*/
case 12: /*0x100103c1*/
case 13: /*0x100103c1*/
case 14: /*0x100103c1*/
case 15: /*0x100103c1*/
v7 = (char *)v4 + 4 * v6 + v6; /*0x100103fb*/
v8 = dword_102957B8[(_DWORD)v7]; /*0x100103fd*/
v9 = &dword_102957B8[(_DWORD)v7]; /*0x10010406*/
sub_10023610(a1: v8, a2: 5, a3: 0, a4: (int)&v22); /*0x10010410*/
v10 = a2; /*0x10010419*/
if ( v22 <= a2 ) /*0x10010422*/
v10 = v22 - 1; /*0x10010424*/
if ( v6 == 15 ) /*0x1001042a*/
{
v11 = sub_1000BCE0(a1: v10); /*0x1001042e*/
if ( v11 < 0 ) /*0x10010435*/
goto LABEL_24; /*0x10010435*/
if ( v22 > v11 ) /*0x1001043d*/
{
if ( v10 < v11 ) /*0x10010498*/
v10 = v11; /*0x1001049a*/
}
else
{
v10 = v22 - 1; /*0x1001043f*/
}
}
v13 = *v9; /*0x10010442*/
v23[1] = 0; /*0x10010447*/
v23[2] = 0; /*0x1001044b*/
v15 = sub_10023640(a1: v13, a2: v10); /*0x1001045b*/
if ( v15 < 0 ) /*0x10010462*/
goto LABEL_41; /*0x10010462*/
sub_10023610(a1: *v9, a2: 43, a3: 0, a4: (int)v23); /*0x10010475*/
v16 = (_DWORD *)dword_10767260[11 * a1]; /*0x1001047a*/
if ( v16 != nullptr ) /*0x10010485*/
{
v14 = (CWnd *)v23[0]; /*0x1001048b*/
*v16 = v23[0]; /*0x1001048f*/
}
break; /*0x10010491*/
case 10: /*0x100103c1*/
case 11: /*0x100103c1*/
v17 = sub_10028940(a1: v3, a2: v2, a3: (char *)&loc_10100004 + 1, a4: 0); /*0x100104cb*/
v18 = a2; /*0x100104d0*/
v22 = v17; /*0x100104d9*/
if ( v17 <= a2 ) /*0x100104dd*/
v18 = v17 - 1; /*0x100104df*/
v15 = sub_100286C0(a1: v3, a2: v2, a3: v18); /*0x100104ec*/
if ( v15 < 0 ) /*0x100104f3*/
goto LABEL_41; /*0x100104f3*/
if ( dword_10767260[11 * a1] != 0 ) /*0x10010501*/
*(_DWORD *)dword_10767260[11 * a1] = sub_10028940(a1: v3, a2: v2, a3: 286326827, a4: 0); /*0x1001051a*/
break;
default:
goto LABEL_42;
}
if ( v15 >= 0 ) /*0x1001057d*/
v15 = 0; /*0x1001057f*/
LABEL_41:
CWnd::UnlockRenderTarget(this: v14); /*0x10010581*/
return v15; /*0x1001058f*/
}
LABEL_42:
CWnd::UnlockRenderTarget(this: v4); /*0x10010590*/
return -2; /*0x1001034f*/
}
