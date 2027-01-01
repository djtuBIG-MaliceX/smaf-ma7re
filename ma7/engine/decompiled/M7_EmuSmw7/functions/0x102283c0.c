// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102283C0
// address: 0x102283c0
// end: 0x1022852d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102283C0(int a1)
{
CWnd *v1; // ecx
int v3; // eax
int v4; // esi
int v5; // edi
int v6; // edx
int *v7; // edi
CWnd *v8; // ecx
int v9; // ebp
_DWORD *v10; // eax
int v11; // esi
_DWORD v12[3]; // [esp+4h] [ebp-Ch] BYREF

v12[0] = 0; /*0x102283c6*/
sub_10027E70(); /*0x102283ca*/
if ( byte_1078FF78 == 0 ) /*0x102283d6*/
goto LABEL_2; /*0x102283d6*/
if ( dword_1078FF7C == (CWnd *)1 ) /*0x102283ee*/
{
if ( a1 <= 0 || a1 > 9 ) /*0x1022840d*/
{
LABEL_23:
CWnd::UnlockRenderTarget(this: v1); /*0x1022851d*/
return -2; /*0x10228523*/
}
else
{
if ( dword_10790088[11 * a1] != 4 ) /*0x1022841d*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x102283d8*/
return -8; /*0x102283e6*/
}
v3 = dword_10790084[11 * a1]; /*0x1022842f*/
v4 = dword_10790080[11 * a1]; /*0x10228437*/
v12[1] = 0; /*0x10228440*/
v12[2] = 0; /*0x10228444*/
if ( v4 == 1 || v4 == 16 ) /*0x1022844d*/
{
v9 = sub_1023F120(a1: dword_1078FF80); /*0x102284df*/
v12[0] = sub_1023F1A0(a1: dword_1078FF80, a2: &loc_10100004, a3: 0); /*0x102284e9*/
}
else
{
v1 = (CWnd *)(unsigned __int8)byte_10228538[v4 - 4]; /*0x10228457*/
switch ( v4 ) /*0x1022845e*/
{
case 4: /*0x1022845e*/
case 5: /*0x1022845e*/
case 6: /*0x1022845e*/
case 7: /*0x1022845e*/
case 8: /*0x1022845e*/
case 12: /*0x1022845e*/
case 13: /*0x1022845e*/
case 14: /*0x1022845e*/
case 15: /*0x1022845e*/
v5 = v4 + v3 + 4 * v4; /*0x10228468*/
v6 = dword_10697DB8[v5]; /*0x1022846a*/
v7 = &dword_10697DB8[v5]; /*0x10228471*/
v9 = sub_1023B6B0(a1: v6); /*0x10228480*/
if ( v9 < 0 ) /*0x10228487*/
goto LABEL_22; /*0x10228487*/
sub_1023B630(a1: *v7, a2: 43, a3: 0, a4: (int)v12); /*0x10228499*/
v10 = (_DWORD *)dword_1079008C[11 * a1]; /*0x1022849e*/
if ( v10 != nullptr ) /*0x102284a9*/
*v10 = v12[0]; /*0x102284af*/
break; /*0x102284b1*/
case 9: /*0x1022845e*/
case 10: /*0x1022845e*/
case 11: /*0x1022845e*/
goto LABEL_23;
default:
v1 = (CWnd *)(v4 - 4); /*0xf1c00008*/
goto LABEL_23; /*0x102284b8*/
}
}
if ( v9 >= 0 ) /*0x102284ef*/
{
v11 = v4 - 1; /*0x102284f1*/
if ( (v11 == 0 || v11 == 14) && byte_10A75470 == 1 ) /*0x10228500*/
v9 = 0; /*0x10228502*/
dword_10790088[11 * a1] = 3; /*0x10228504*/
}
LABEL_22:
CWnd::UnlockRenderTarget(this: v8); /*0x1022850e*/
return v9; /*0x10228514*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x102283f0*/
return -1; /*0x102283f5*/
}
}
