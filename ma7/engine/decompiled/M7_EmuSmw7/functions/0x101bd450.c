// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BD450
// address: 0x101bd450
// end: 0x101bd5f8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BD450(int a1, __int16 a2, int (*a3)())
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

v16 = 0; /*0x101bd453*/
sub_10027E70(); /*0x101bd45a*/
if ( byte_10787CA0 == 0 ) /*0x101bd466*/
goto LABEL_2; /*0x101bd466*/
if ( a1 <= 0 || a1 > 5 ) /*0x101bd486*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x101bd5e9*/
return -2; /*0x101bd5ee*/
}
else
{
if ( dword_10788094[11 * a1] != 1 ) /*0x101bd496*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x101bd468*/
return -8; /*0x101bd475*/
}
switch ( dword_107880A4[11 * a1] ) /*0x101bd4b7*/
{
case 5: /*0x101bd4b7*/
v5 = 9; /*0x101bd4be*/
v6 = 10; /*0x101bd4c3*/
break; /*0x101bd4c8*/
case 6: /*0x101bd4b7*/
v5 = 9; /*0x101bd4ca*/
v6 = 11; /*0x101bd4cf*/
break; /*0x101bd4d4*/
case 7: /*0x101bd4b7*/
case 8: /*0x101bd4b7*/
case 9: /*0x101bd4b7*/
case 10: /*0x101bd4b7*/
v5 = 9; /*0x101bd4d6*/
v6 = 21; /*0x101bd4db*/
break; /*0x101bd4e0*/
default:
v5 = 7; /*0x101bd4e2*/
v6 = 17; /*0x101bd4e7*/
break; /*0x101bd4e7*/
}
v7 = dword_105C9F38[v5]; /*0x101bd4ec*/
v8 = 1; /*0x101bd4f3*/
v9 = 0; /*0x101bd4f8*/
if ( v7 < 1 ) /*0x101bd4fd*/
goto LABEL_18; /*0x101bd4fd*/
v10 = &dword_10787CCC[5 * v5]; /*0x101bd502*/
do /*0x101bd529*/
{
if ( *v10 == 0 && v9 == 0 ) /*0x101bd518*/
{
v16 = v8; /*0x101bd51a*/
v9 = 1; /*0x101bd51e*/
}
++v8; /*0x101bd523*/
++v10; /*0x101bd524*/
}
while ( v8 <= v7 ); /*0x101bd529*/
if ( v9 == 1 ) /*0x101bd52e*/
{
v11 = dword_1078809C[11 * a1]; /*0x101bd546*/
v17[1] = 0; /*0x101bd554*/
v17[5] = 0; /*0x101bd558*/
v17[0] = a2 & 0xFF00; /*0x101bd55c*/
v12 = dword_107880A0[11 * a1]; /*0x101bd560*/
v17[6] = &dword_107880A4[11 * a1]; /*0x101bd56c*/
v17[3] = v12; /*0x101bd574*/
v17[2] = v11; /*0x101bd578*/
v15 = dword_105C9D80[4 * v6 + v6 + v16]; /*0x101bd58d*/
v17[4] = sub_101BC6F0; /*0x101bd58e*/
v14 = sub_101CB950(a1: v15, a2: (int)v17); /*0x101bd59b*/
if ( v14 >= 0 ) /*0x101bd5a2*/
{
*(&off_10788098 + 11 * a1) = a3; /*0x101bd5a8*/
dword_10788094[11 * a1] = 2; /*0x101bd5b2*/
dword_1078808C[11 * a1] = v6; /*0x101bd5bc*/
dword_10788090[11 * a1] = v16; /*0x101bd5c2*/
++*((_BYTE *)&dword_10787CBC + v5); /*0x101bd5c8*/
v13 = (CWnd *)(v5 + v16 + 4 * v5); /*0x101bd5d1*/
dword_10787CC8[(_DWORD)v13] = v6; /*0x101bd5d3*/
}
CWnd::UnlockRenderTarget(this: v13); /*0x101bd5da*/
return v14; /*0x101bd5df*/
}
else
{
LABEL_18:
CWnd::UnlockRenderTarget(this: (CWnd *)v9); /*0x101bd530*/
return -3; /*0x101bd538*/
}
}
}
