// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10015330
// address: 0x10015330
// end: 0x100154d8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10015330(int a1, __int16 a2, int (*a3)())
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

v16 = 0; /*0x10015333*/
sub_10027E70(); /*0x1001533a*/
if ( byte_10767140 == 0 ) /*0x10015346*/
goto LABEL_2; /*0x10015346*/
if ( a1 <= 0 || a1 > 5 ) /*0x10015366*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x100154c9*/
return -2; /*0x100154ce*/
}
else
{
if ( dword_10767534[11 * a1] != 1 ) /*0x10015376*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x10015348*/
return -8; /*0x10015355*/
}
switch ( dword_10767544[11 * a1] ) /*0x10015397*/
{
case 5: /*0x10015397*/
v5 = 9; /*0x1001539e*/
v6 = 10; /*0x100153a3*/
break; /*0x100153a8*/
case 6: /*0x10015397*/
v5 = 9; /*0x100153aa*/
v6 = 11; /*0x100153af*/
break; /*0x100153b4*/
case 7: /*0x10015397*/
case 8: /*0x10015397*/
case 9: /*0x10015397*/
case 10: /*0x10015397*/
v5 = 9; /*0x100153b6*/
v6 = 21; /*0x100153bb*/
break; /*0x100153c0*/
default:
v5 = 7; /*0x100153c2*/
v6 = 17; /*0x100153c7*/
break; /*0x100153c7*/
}
v7 = dword_10295970[v5]; /*0x100153cc*/
v8 = 1; /*0x100153d3*/
v9 = 0; /*0x100153d8*/
if ( v7 < 1 ) /*0x100153dd*/
goto LABEL_18; /*0x100153dd*/
v10 = &dword_1076716C[5 * v5]; /*0x100153e2*/
do /*0x10015409*/
{
if ( *v10 == 0 && v9 == 0 ) /*0x100153f8*/
{
v16 = v8; /*0x100153fa*/
v9 = 1; /*0x100153fe*/
}
++v8; /*0x10015403*/
++v10; /*0x10015404*/
}
while ( v8 <= v7 ); /*0x10015409*/
if ( v9 == 1 ) /*0x1001540e*/
{
v11 = dword_1076753C[11 * a1]; /*0x10015426*/
v17[1] = 0; /*0x10015434*/
v17[5] = 0; /*0x10015438*/
v17[0] = a2 & 0xFF00; /*0x1001543c*/
v12 = dword_10767540[11 * a1]; /*0x10015440*/
v17[6] = &dword_10767544[11 * a1]; /*0x1001544c*/
v17[3] = v12; /*0x10015454*/
v17[2] = v11; /*0x10015458*/
v15 = dword_102957B8[4 * v6 + v6 + v16]; /*0x1001546d*/
v17[4] = sub_100145D0; /*0x1001546e*/
v14 = sub_100235C0(a1: v15, a2: (int)v17); /*0x1001547b*/
if ( v14 >= 0 ) /*0x10015482*/
{
*(&off_10767538 + 11 * a1) = a3; /*0x10015488*/
dword_10767534[11 * a1] = 2; /*0x10015492*/
dword_1076752C[11 * a1] = v6; /*0x1001549c*/
dword_10767530[11 * a1] = v16; /*0x100154a2*/
++*((_BYTE *)&dword_1076715C + v5); /*0x100154a8*/
v13 = (CWnd *)(v5 + v16 + 4 * v5); /*0x100154b1*/
dword_10767168[(_DWORD)v13] = v6; /*0x100154b3*/
}
CWnd::UnlockRenderTarget(this: v13); /*0x100154ba*/
return v14; /*0x100154bf*/
}
else
{
LABEL_18:
CWnd::UnlockRenderTarget(this: (CWnd *)v9); /*0x10015410*/
return -3; /*0x10015418*/
}
}
}
