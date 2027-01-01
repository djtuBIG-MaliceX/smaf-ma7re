// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018DCE0
// address: 0x1018dce0
// end: 0x1018dfb0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1018DCE0(char a1, unsigned int a2)
{
int v2; // esi
int result; // eax
unsigned int v4; // ebp
int v5; // ebx
unsigned int v6; // edi
unsigned int v7; // ebx
unsigned int v8; // ecx
unsigned int v9; // eax
unsigned int v10; // eax
unsigned int v11; // edi
unsigned int v12; // eax
unsigned int v13; // edx
unsigned int v14; // eax
unsigned int v15; // ebp
unsigned int v16; // edi
unsigned int v17; // eax
unsigned int v18; // eax
unsigned int v19; // eax
unsigned int v20; // eax
int v21; // edx
unsigned int v22; // ecx
unsigned int v23; // eax
int v24; // [esp+8h] [ebp-14h]
int v25; // [esp+Ch] [ebp-10h]
char v26; // [esp+14h] [ebp-8h] BYREF
char v27; // [esp+15h] [ebp-7h]
char v28; // [esp+16h] [ebp-6h]
char v29; // [esp+17h] [ebp-5h]
char v30; // [esp+18h] [ebp-4h]
char v31; // [esp+19h] [ebp-3h]
int v32; // [esp+20h] [ebp+4h]

v32 = a1 & 3; /*0x1018dcf5*/
v2 = dword_10A119D0 + 112 * v32; /*0x1018dd00*/
if ( a2 > *(_DWORD *)(v2 + 28) ) /*0x1018dd04*/
return -2; /*0x1018dd06*/
v25 = *(_DWORD *)(v2 + 8); /*0x1018dd14*/
v4 = 0; /*0x1018dd1d*/
v5 = -1; /*0x1018dd1f*/
v24 = 0; /*0x1018dd25*/
switch ( *(_BYTE *)(v2 + 58) )
{
case 0:
case 0x40:
if ( a2 == 0 ) /*0x1018dd59*/
goto LABEL_11; /*0x1018dd59*/
return -2; /*0x1018dd66*/
case 1:
case 0x42:
case 0x43:
v4 = 2 * *(_DWORD *)v2; /*0x1018dd6d*/
v5 = -2; /*0x1018dd6f*/
goto LABEL_11; /*0x1018dd74*/
case 2:
case 3:
v4 = *(_DWORD *)v2; /*0x1018dd67*/
goto LABEL_11; /*0x1018dd69*/
case 0x10:
v4 = *(_DWORD *)v2 >> 1; /*0x1018dd3f*/
v24 = 4; /*0x1018dd41*/
goto LABEL_11; /*0x1018dd49*/
case 0x41:
v4 = 4 * *(_DWORD *)v2; /*0x1018dd78*/
v5 = -4; /*0x1018dd7b*/
goto LABEL_11; /*0x1018dd7b*/
case 0x50:
v4 = *(_DWORD *)v2; /*0x1018dd4b*/
v24 = 8; /*0x1018dd4d*/
LABEL_11:
v26 = -35; /*0x1018dd80*/
v28 = -28; /*0x1018dd91*/
v29 = -96; /*0x1018dd96*/
v30 = -28; /*0x1018dd9b*/
v31 = -80; /*0x1018dda0*/
v6 = v5 /*0x1018ddbb*/
& (v4 * (a2 / 0x3E8)
+ ((unsigned int)((v4 * (a2 % 0x3E8) * (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 6));
v27 = v32 | 0x80; /*0x1018ddce*/
result = sub_10165180(a1: (int)&v26, a2: 6u); /*0x1018ddd2*/
if ( result >= 0 )
{
result = sub_101661C0(a1: v32); /*0x1018dde3*/
if ( result >= 0 )
{
*(_DWORD *)(v2 + 12) = 0; /*0x1018ddfd*/
sub_10166280(); /*0x1018de09*/
v7 = (*(_BYTE *)(v2 + 58) & 0x40) != 0 ? 2048 : 1024;
if ( (*(_BYTE *)(v2 + 58) & 0x10) != 0 )
{
v8 = v25 - v24; /*0x1018de3b*/
v9 = v6 / (v25 - v24); /*0x1018de41*/
if ( v6 % (v25 - v24) <= (unsigned int)(v25 - v24) >> 1 ) /*0x1018de49*/
v10 = v8 * v9; /*0x1018de55*/
else
v10 = v8 * (v9 + 1); /*0x1018de4c*/
*(_DWORD *)(v2 + 36) = 1000 * (v10 / v4) + 1000 * (v10 % v4) / v4; /*0x1018de78*/
v11 = v25 * (v10 / v8); /*0x1018de83*/
v12 = *(_DWORD *)(v2 + 16); /*0x1018de88*/
if ( v11 > v12 ) /*0x1018de8d*/
v11 = *(_DWORD *)(v2 + 16); /*0x1018de8f*/
v13 = v11 + *(_DWORD *)(v2 + 48); /*0x1018de96*/
*(_DWORD *)(v2 + 20) = v12 - v11; /*0x1018de98*/
*(_DWORD *)(v2 + 52) = v13; /*0x1018dea1*/
sub_1018D150(a1: v32, a2: 1); /*0x1018dea4*/
v14 = sub_1018D2A0(a1: v32, a2: v7, a3: v24); /*0x1018deb4*/
v15 = v14; /*0x1018deb9*/
if ( v14 >= v7 ) /*0x1018dec0*/
{
v16 = v14 + v11; /*0x1018ded9*/
sub_101661E0(); /*0x1018dedb*/
v17 = v16 + *(_DWORD *)(v2 + 48); /*0x1018dee6*/
*(_DWORD *)(v2 + 20) = *(_DWORD *)(v2 + 16) - v16; /*0x1018deed*/
*(_DWORD *)(v2 + 52) = v17; /*0x1018def0*/
}
else
{
*(_DWORD *)(v2 + 20) = 0; /*0x1018dec4*/
*(_DWORD *)(v2 + 52) = 0; /*0x1018dec7*/
}
*(_DWORD *)(v2 + 44) = v15; /*0x1018deca*/
}
else
{
v18 = *(_DWORD *)(v2 + 16); /*0x1018def8*/
if ( v6 < v18 )
{
v20 = v18 - v6; /*0x1018df0c*/
v21 = v6 + *(_DWORD *)(v2 + 48); /*0x1018df0e*/
if ( v20 > v7 )
{
sub_10165AB0(a1: v32, a2: v21, a3: (*(_BYTE *)(v2 + 58) & 0x40) != 0 ? 2048 : 1024);
sub_101661E0(); /*0x1018df45*/
v23 = *(_DWORD *)(v2 + 16) - v7; /*0x1018df54*/
*(_DWORD *)(v2 + 52) = v6 + v7 + *(_DWORD *)(v2 + 48); /*0x1018df59*/
v19 = v23 - v6; /*0x1018df5c*/
*(_DWORD *)(v2 + 44) = v7; /*0x1018df5e*/
}
else
{
sub_10165AB0(a1: v32, a2: v21, a3: v20); /*0x1018df1b*/
v19 = 0; /*0x1018df23*/
v22 = *(_DWORD *)(v2 + 16) - v6; /*0x1018df28*/
*(_DWORD *)(v2 + 52) = 0; /*0x1018df2a*/
*(_DWORD *)(v2 + 44) = v22; /*0x1018df2d*/
}
}
else
{
v19 = 0; /*0x1018deff*/
*(_DWORD *)(v2 + 52) = 0; /*0x1018df01*/
*(_DWORD *)(v2 + 44) = 0; /*0x1018df04*/
}
*(_DWORD *)(v2 + 20) = v19; /*0x1018df65*/
*(_DWORD *)(v2 + 36) = a2; /*0x1018df68*/
}
v26 = -35; /*0x1018df76*/
v27 = v32 | 0x80; /*0x1018df7b*/
v28 = -28; /*0x1018df7f*/
v29 = -32; /*0x1018df84*/
result = sub_10165180(a1: (int)&v26, a2: 4u); /*0x1018df89*/
if ( result >= 0 ) /*0x1018df93*/
{
*(_DWORD *)(v2 + 68) = 1; /*0x1018df95*/
result = 0; /*0x1018df9c*/
}
}
}
break; /*0x1018df9c*/
default:
result = -1; /*0x1018dfa8*/
break; /*0x1018dfa8*/
}
return result; /*0x1018dd0b*/
}
