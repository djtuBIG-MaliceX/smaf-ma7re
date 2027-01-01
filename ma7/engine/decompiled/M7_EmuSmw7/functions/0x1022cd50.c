// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022CD50
// address: 0x1022cd50
// end: 0x1022cef8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022CD50(int a1, __int16 a2, int (*a3)())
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

v16 = 0; /*0x1022cd53*/
sub_10027E70(); /*0x1022cd5a*/
if ( byte_1078FF78 == 0 ) /*0x1022cd66*/
goto LABEL_2; /*0x1022cd66*/
if ( a1 <= 0 || a1 > 5 ) /*0x1022cd86*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x1022cee9*/
return -2; /*0x1022ceee*/
}
else
{
if ( dword_10790360[11 * a1] != 1 ) /*0x1022cd96*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x1022cd68*/
return -8; /*0x1022cd75*/
}
switch ( dword_10790370[11 * a1] ) /*0x1022cdb7*/
{
case 5: /*0x1022cdb7*/
v5 = 9; /*0x1022cdbe*/
v6 = 10; /*0x1022cdc3*/
break; /*0x1022cdc8*/
case 6: /*0x1022cdb7*/
v5 = 9; /*0x1022cdca*/
v6 = 11; /*0x1022cdcf*/
break; /*0x1022cdd4*/
case 7: /*0x1022cdb7*/
case 8: /*0x1022cdb7*/
case 9: /*0x1022cdb7*/
case 10: /*0x1022cdb7*/
v5 = 9; /*0x1022cdd6*/
v6 = 21; /*0x1022cddb*/
break; /*0x1022cde0*/
default:
v5 = 7; /*0x1022cde2*/
v6 = 17; /*0x1022cde7*/
break; /*0x1022cde7*/
}
v7 = dword_10697F70[v5]; /*0x1022cdec*/
v8 = 1; /*0x1022cdf3*/
v9 = 0; /*0x1022cdf8*/
if ( v7 < 1 ) /*0x1022cdfd*/
goto LABEL_18; /*0x1022cdfd*/
v10 = &dword_1078FFA4[5 * v5]; /*0x1022ce02*/
do /*0x1022ce29*/
{
if ( *v10 == 0 && v9 == 0 ) /*0x1022ce18*/
{
v16 = v8; /*0x1022ce1a*/
v9 = 1; /*0x1022ce1e*/
}
++v8; /*0x1022ce23*/
++v10; /*0x1022ce24*/
}
while ( v8 <= v7 ); /*0x1022ce29*/
if ( v9 == 1 ) /*0x1022ce2e*/
{
v11 = dword_10790368[11 * a1]; /*0x1022ce46*/
v17[1] = 0; /*0x1022ce54*/
v17[5] = 0; /*0x1022ce58*/
v17[0] = a2 & 0xFF00; /*0x1022ce5c*/
v12 = dword_1079036C[11 * a1]; /*0x1022ce60*/
v17[6] = &dword_10790370[11 * a1]; /*0x1022ce6c*/
v17[3] = v12; /*0x1022ce74*/
v17[2] = v11; /*0x1022ce78*/
v15 = dword_10697DB8[4 * v6 + v6 + v16]; /*0x1022ce8d*/
v17[4] = sub_1022C070; /*0x1022ce8e*/
v14 = sub_1023B5E0(a1: v15, a2: (int)v17); /*0x1022ce9b*/
if ( v14 >= 0 ) /*0x1022cea2*/
{
*(&off_10790364 + 11 * a1) = a3; /*0x1022cea8*/
dword_10790360[11 * a1] = 2; /*0x1022ceb2*/
dword_10790358[11 * a1] = v6; /*0x1022cebc*/
dword_1079035C[11 * a1] = v16; /*0x1022cec2*/
++*((_BYTE *)&dword_1078FF94 + v5); /*0x1022cec8*/
v13 = (CWnd *)(v5 + v16 + 4 * v5); /*0x1022ced1*/
dword_1078FFA0[(_DWORD)v13] = v6; /*0x1022ced3*/
}
CWnd::UnlockRenderTarget(this: v13); /*0x1022ceda*/
return v14; /*0x1022cedf*/
}
else
{
LABEL_18:
CWnd::UnlockRenderTarget(this: (CWnd *)v9); /*0x1022ce30*/
return -3; /*0x1022ce38*/
}
}
}
