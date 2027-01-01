// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EED70
// address: 0x100eed70
// end: 0x100eef18
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EED70(int a1, __int16 a2, int (*a3)())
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

v16 = 0; /*0x100eed73*/
sub_10027E70(); /*0x100eed7a*/
if ( byte_107776F0 == 0 ) /*0x100eed86*/
goto LABEL_2; /*0x100eed86*/
if ( a1 <= 0 || a1 > 5 ) /*0x100eeda6*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x100eef09*/
return -2; /*0x100eef0e*/
}
else
{
if ( dword_10777AE4[11 * a1] != 1 ) /*0x100eedb6*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x100eed88*/
return -8; /*0x100eed95*/
}
switch ( dword_10777AF4[11 * a1] ) /*0x100eedd7*/
{
case 5: /*0x100eedd7*/
v5 = 9; /*0x100eedde*/
v6 = 10; /*0x100eede3*/
break; /*0x100eede8*/
case 6: /*0x100eedd7*/
v5 = 9; /*0x100eedea*/
v6 = 11; /*0x100eedef*/
break; /*0x100eedf4*/
case 7: /*0x100eedd7*/
case 8: /*0x100eedd7*/
case 9: /*0x100eedd7*/
case 10: /*0x100eedd7*/
v5 = 9; /*0x100eedf6*/
v6 = 21; /*0x100eedfb*/
break; /*0x100eee00*/
default:
v5 = 7; /*0x100eee02*/
v6 = 17; /*0x100eee07*/
break; /*0x100eee07*/
}
v7 = dword_104307A8[v5]; /*0x100eee0c*/
v8 = 1; /*0x100eee13*/
v9 = 0; /*0x100eee18*/
if ( v7 < 1 ) /*0x100eee1d*/
goto LABEL_18; /*0x100eee1d*/
v10 = &dword_1077771C[5 * v5]; /*0x100eee22*/
do /*0x100eee49*/
{
if ( *v10 == 0 && v9 == 0 ) /*0x100eee38*/
{
v16 = v8; /*0x100eee3a*/
v9 = 1; /*0x100eee3e*/
}
++v8; /*0x100eee43*/
++v10; /*0x100eee44*/
}
while ( v8 <= v7 ); /*0x100eee49*/
if ( v9 == 1 ) /*0x100eee4e*/
{
v11 = dword_10777AEC[11 * a1]; /*0x100eee66*/
v17[1] = 0; /*0x100eee74*/
v17[5] = 0; /*0x100eee78*/
v17[0] = a2 & 0xFF00; /*0x100eee7c*/
v12 = dword_10777AF0[11 * a1]; /*0x100eee80*/
v17[6] = &dword_10777AF4[11 * a1]; /*0x100eee8c*/
v17[3] = v12; /*0x100eee94*/
v17[2] = v11; /*0x100eee98*/
v15 = dword_104305F0[4 * v6 + v6 + v16]; /*0x100eeead*/
v17[4] = sub_100EE010; /*0x100eeeae*/
v14 = sub_100FD030(a1: v15, a2: (int)v17); /*0x100eeebb*/
if ( v14 >= 0 ) /*0x100eeec2*/
{
*(&off_10777AE8 + 11 * a1) = a3; /*0x100eeec8*/
dword_10777AE4[11 * a1] = 2; /*0x100eeed2*/
dword_10777ADC[11 * a1] = v6; /*0x100eeedc*/
dword_10777AE0[11 * a1] = v16; /*0x100eeee2*/
++*((_BYTE *)&dword_1077770C + v5); /*0x100eeee8*/
v13 = (CWnd *)(v5 + v16 + 4 * v5); /*0x100eeef1*/
dword_10777718[(_DWORD)v13] = v6; /*0x100eeef3*/
}
CWnd::UnlockRenderTarget(this: v13); /*0x100eeefa*/
return v14; /*0x100eeeff*/
}
else
{
LABEL_18:
CWnd::UnlockRenderTarget(this: (CWnd *)v9); /*0x100eee50*/
return -3; /*0x100eee58*/
}
}
}
