// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100100B0
// address: 0x100100b0
// end: 0x100102fe
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100100B0(int a1, int a2, unsigned int a3)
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

v3 = dword_10767238; /*0x100100b4*/
v4 = dword_10767230; /*0x100100bb*/
v22 = 0; /*0x100100c1*/
sub_10027E70(); /*0x100100c9*/
if ( byte_10767140 == 0 ) /*0x100100d5*/
goto LABEL_7; /*0x100100d5*/
if ( dword_10767144 != (CWnd *)1 ) /*0x100100de*/
{
CWnd::UnlockRenderTarget(this: v5); /*0x100100e0*/
return -1; /*0x100100ed*/
}
if ( a1 > 0 && a1 <= 9 ) /*0x100100fd*/
{
v7 = dword_1076725C[11 * a1] == 2; /*0x10010106*/
v23 = 44 * a1; /*0x1001010d*/
if ( !v7 ) /*0x10010111*/
{
LABEL_7:
CWnd::UnlockRenderTarget(this: v5); /*0x10010113*/
return -8; /*0x10010122*/
}
v8 = dword_10767254[11 * a1]; /*0x10010124*/
if ( v8 == 1 || v8 == 16 ) /*0x1001013d*/
{
v18 = sub_10027C10(a1: dword_10767148, a2: (char *)&loc_10100004 + 1, a3: 0); /*0x10010262*/
v19 = a3; /*0x10010267*/
v22 = v18; /*0x10010270*/
if ( v18 <= a3 ) /*0x10010274*/
v19 = v18 - 1; /*0x10010276*/
if ( v8 == 1 ) /*0x1001027c*/
{
v20 = sub_1000BBB0(a1: v19); /*0x10010280*/
if ( v20 >= 0 ) /*0x10010287*/
{
if ( v22 > v20 ) /*0x1001028f*/
{
if ( v19 < v20 ) /*0x10010298*/
v19 = v20; /*0x1001029a*/
}
else
{
v19 = v22 - 1; /*0x10010291*/
}
}
}
v14 = sub_10027A00(a1: dword_10767148, a2, a3: v19); /*0x100102ae*/
if ( v14 < 0 ) /*0x100102b5*/
goto LABEL_38; /*0x100102b5*/
sub_10027C10(a1: dword_10767148, a2: (char *)&loc_10110015 + 6, a3: dword_10767150); /*0x100102c9*/
}
else
{
if ( v8 != 10 && v8 != 11 ) /*0x1001014f*/
{
v5 = (CWnd *)(unsigned __int8)byte_10010308[v8 - 4]; /*0x10010161*/
switch ( v8 ) /*0x10010168*/
{
case 4: /*0x10010168*/
case 5: /*0x10010168*/
case 6: /*0x10010168*/
case 7: /*0x10010168*/
case 8: /*0x10010168*/
case 12: /*0x10010168*/
case 13: /*0x10010168*/
case 14: /*0x10010168*/
case 15: /*0x10010168*/
v9 = v8 + dword_10767258[11 * a1] + 4 * v8; /*0x10010177*/
v10 = dword_102957B8[v9]; /*0x10010179*/
v11 = &dword_102957B8[v9]; /*0x10010182*/
sub_10023610(a1: v10, a2: 5, a3: 0, a4: (int)&v22); /*0x1001018c*/
v12 = a3; /*0x10010195*/
if ( v22 <= a3 ) /*0x1001019e*/
v12 = v22 - 1; /*0x100101a0*/
if ( v8 == 15 ) /*0x100101a6*/
{
v13 = sub_1000BBB0(a1: v12); /*0x100101aa*/
if ( v13 >= 0 ) /*0x100101b1*/
{
if ( v22 > v13 ) /*0x100101b9*/
{
if ( v12 < v13 ) /*0x100101c2*/
v12 = v13; /*0x100101c4*/
}
else
{
v12 = v22 - 1; /*0x100101bb*/
}
}
}
v14 = 0; /*0x100101ce*/
v21 = *v11; /*0x100101d1*/
v24 = 0; /*0x100101d2*/
v25 = 0; /*0x100101d6*/
sub_10023640(a1: v21, a2: v12); /*0x100101da*/
sub_10023610(a1: *v11, a2: 52, a3: dword_10767270[v23 / 4], a4: 0); /*0x100101f1*/
goto LABEL_37; /*0x100101f9*/
case 9: /*0x10010168*/
goto LABEL_39;
default:
v5 = (CWnd *)(v8 - 4); /*0xf1c00008*/
goto LABEL_39; /*0x10010203*/
}
}
v16 = sub_10028940(a1: v4, a2: v3, a3: (char *)&loc_10100004 + 1, a4: 0); /*0x1001021b*/
v17 = a3; /*0x10010220*/
v22 = v16; /*0x10010229*/
if ( v16 <= a3 ) /*0x1001022d*/
v17 = v16 - 1; /*0x1001022f*/
v14 = sub_10028610(a1: v4, a2: v3); /*0x10010239*/
if ( v14 < 0 ) /*0x10010240*/
goto LABEL_38; /*0x10010240*/
sub_100286C0(a1: v4, a2: v3, a3: v17); /*0x1001024b*/
}
LABEL_37:
dword_1076725C[v23 / 4] = 3; /*0x100102d1*/
LABEL_38:
CWnd::UnlockRenderTarget(this: v15); /*0x100102df*/
return v14; /*0x100102ed*/
}
LABEL_39:
CWnd::UnlockRenderTarget(this: v5); /*0x100102ee*/
return -2; /*0x100100e5*/
}
