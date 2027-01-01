// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10087AF0
// address: 0x10087af0
// end: 0x10087c98
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10087AF0(int a1, __int16 a2, int (*a3)())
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

v16 = 0; /*0x10087af3*/
sub_10027E70(); /*0x10087afa*/
if ( byte_1076F418 == 0 ) /*0x10087b06*/
goto LABEL_2; /*0x10087b06*/
if ( a1 <= 0 || a1 > 5 ) /*0x10087b26*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x10087c89*/
return -2; /*0x10087c8e*/
}
else
{
if ( dword_1076F80C[11 * a1] != 1 ) /*0x10087b36*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x10087b08*/
return -8; /*0x10087b15*/
}
switch ( dword_1076F81C[11 * a1] ) /*0x10087b57*/
{
case 5: /*0x10087b57*/
v5 = 9; /*0x10087b5e*/
v6 = 10; /*0x10087b63*/
break; /*0x10087b68*/
case 6: /*0x10087b57*/
v5 = 9; /*0x10087b6a*/
v6 = 11; /*0x10087b6f*/
break; /*0x10087b74*/
case 7: /*0x10087b57*/
case 8: /*0x10087b57*/
case 9: /*0x10087b57*/
case 10: /*0x10087b57*/
v5 = 9; /*0x10087b76*/
v6 = 21; /*0x10087b7b*/
break; /*0x10087b80*/
default:
v5 = 7; /*0x10087b82*/
v6 = 17; /*0x10087b87*/
break; /*0x10087b87*/
}
v7 = dword_10363BE0[v5]; /*0x10087b8c*/
v8 = 1; /*0x10087b93*/
v9 = 0; /*0x10087b98*/
if ( v7 < 1 ) /*0x10087b9d*/
goto LABEL_18; /*0x10087b9d*/
v10 = &dword_1076F444[5 * v5]; /*0x10087ba2*/
do /*0x10087bc9*/
{
if ( *v10 == 0 && v9 == 0 ) /*0x10087bb8*/
{
v16 = v8; /*0x10087bba*/
v9 = 1; /*0x10087bbe*/
}
++v8; /*0x10087bc3*/
++v10; /*0x10087bc4*/
}
while ( v8 <= v7 ); /*0x10087bc9*/
if ( v9 == 1 ) /*0x10087bce*/
{
v11 = dword_1076F814[11 * a1]; /*0x10087be6*/
v17[1] = 0; /*0x10087bf4*/
v17[5] = 0; /*0x10087bf8*/
v17[0] = a2 & 0xFF00; /*0x10087bfc*/
v12 = dword_1076F818[11 * a1]; /*0x10087c00*/
v17[6] = &dword_1076F81C[11 * a1]; /*0x10087c0c*/
v17[3] = v12; /*0x10087c14*/
v17[2] = v11; /*0x10087c18*/
v15 = dword_10363A28[4 * v6 + v6 + v16]; /*0x10087c2d*/
v17[4] = sub_10086D90; /*0x10087c2e*/
v14 = sub_10095D90(a1: v15, a2: (int)v17); /*0x10087c3b*/
if ( v14 >= 0 ) /*0x10087c42*/
{
*(&off_1076F810 + 11 * a1) = a3; /*0x10087c48*/
dword_1076F80C[11 * a1] = 2; /*0x10087c52*/
dword_1076F804[11 * a1] = v6; /*0x10087c5c*/
dword_1076F808[11 * a1] = v16; /*0x10087c62*/
++*((_BYTE *)&dword_1076F434 + v5); /*0x10087c68*/
v13 = (CWnd *)(v5 + v16 + 4 * v5); /*0x10087c71*/
dword_1076F440[(_DWORD)v13] = v6; /*0x10087c73*/
}
CWnd::UnlockRenderTarget(this: v13); /*0x10087c7a*/
return v14; /*0x10087c7f*/
}
else
{
LABEL_18:
CWnd::UnlockRenderTarget(this: (CWnd *)v9); /*0x10087bd0*/
return -3; /*0x10087bd8*/
}
}
}
