// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10126DD0
// address: 0x10126dd0
// end: 0x101270ec
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_10126DD0(unsigned int a1, char a2)
{
unsigned int v2; // ebx
int v4; // esi
int result; // eax
unsigned int v6; // ebp
unsigned int v7; // edx
unsigned int v8; // ebp
int v9; // edx
unsigned int v10; // eax
int v11; // eax
int v12; // ebx
unsigned int v13; // eax
int v14; // edx
unsigned int v15; // eax
int v16; // ecx
unsigned int v17; // edi
unsigned int v18; // eax
int v19; // ecx
char v20; // al
char v21; // [esp+Fh] [ebp-15h]
int v22; // [esp+14h] [ebp-10h]
char v23; // [esp+18h] [ebp-Ch] BYREF
char v24; // [esp+19h] [ebp-Bh]
char v25; // [esp+1Ah] [ebp-Ah]
char v26; // [esp+1Bh] [ebp-9h]
char v27; // [esp+1Ch] [ebp-8h]
char v28; // [esp+1Dh] [ebp-7h]

v2 = a2 & 3; /*0x10126ddc*/
v4 = dword_109D1768 + 112 * v2; /*0x10126de7*/
if ( *(_BYTE *)(v4 + 108) != 0 ) /*0x10126df6*/
{
if ( a1 > *(_DWORD *)(v4 + 104) ) /*0x10126dfb*/
return -2; /*0x10126e11*/
}
else if ( a1 > *(_DWORD *)(v4 + 16) ) /*0x10126e15*/
{
return -2; /*0x10126e2b*/
}
switch ( *(_BYTE *)(v4 + 58) )
{
case 0:
v6 = *(_DWORD *)v4 >> 1; /*0x10126e4a*/
goto LABEL_11; /*0x10126e4c*/
case 1:
case 0x42:
case 0x43:
v6 = 2 * *(_DWORD *)v4; /*0x10126e54*/
goto LABEL_11; /*0x10126e56*/
case 2:
case 3:
case 0x40:
v6 = *(_DWORD *)v4; /*0x10126e4e*/
goto LABEL_11; /*0x10126e50*/
case 0x41:
v6 = 4 * *(_DWORD *)v4; /*0x10126e5a*/
LABEL_11:
v23 = -35; /*0x10126e5d*/
v25 = -28; /*0x10126e6a*/
v26 = -96; /*0x10126e6f*/
v27 = -28; /*0x10126e74*/
v28 = -80; /*0x10126e79*/
*(_DWORD *)(v4 + 36) = 1000 * (a1 / v6) + 1000 * (a1 % v6) / v6; /*0x10126e94*/
v21 = v2 | 0x80; /*0x10126ea0*/
v24 = v2 | 0x80; /*0x10126ea4*/
result = sub_100FDFA0(a1: (int)&v23, a2: 6u); /*0x10126ea8*/
if ( result < 0 ) /*0x10126eb2*/
return result; /*0x10126eb2*/
result = sub_101661C0(a1: v2); /*0x10126eb9*/
if ( result < 0 ) /*0x10126ec3*/
return result; /*0x10126ec3*/
*(_DWORD *)(v4 + 12) = a1; /*0x10126ed3*/
sub_100FF210(); /*0x10126edb*/
v22 = 0; /*0x10126eee*/
v7 = (*(_BYTE *)(v4 + 58) & 0x40) != 0 ? 2048 : 1024;
v8 = v7; /*0x10126f06*/
if ( *(_BYTE *)(v4 + 108) != 0 ) /*0x10126f08*/
{
if ( *(_DWORD *)(v4 + 104) - a1 <= v7 ) /*0x10126f11*/
{
sub_100FE9E0(a1: v2, a2: a1 + *(_DWORD *)(v4 + 48), a3: *(_DWORD *)(v4 + 104) - a1); /*0x10126f45*/
v11 = *(_DWORD *)(v4 + 104); /*0x10126f4a*/
*(_DWORD *)(v4 + 12) = v11; /*0x10126f50*/
*(_DWORD *)(v4 + 20) = 0; /*0x10126f55*/
*(_DWORD *)(v4 + 44) = v11 - a1; /*0x10126f5c*/
goto LABEL_22; /*0x10126f5f*/
}
sub_100FE9E0(a1: v2, a2: a1 + *(_DWORD *)(v4 + 48), a3: v7); /*0x10126f1b*/
sub_100FF170(); /*0x10126f27*/
v9 = *(_DWORD *)(v4 + 104); /*0x10126f2c*/
v10 = a1 + v8; /*0x10126f2f*/
*(_DWORD *)(v4 + 12) = a1 + v8; /*0x10126f35*/
}
else
{
if ( *(_DWORD *)(v4 + 16) - a1 <= v7 ) /*0x10126f68*/
{
sub_100FE9E0(a1: v2, a2: a1 + *(_DWORD *)(v4 + 48), a3: *(_DWORD *)(v4 + 16) - a1); /*0x10126f8a*/
sub_100FE9E0(a1: v2, a2: *(_DWORD *)(v4 + 48), a3: a1 + v8 - *(_DWORD *)(v4 + 16)); /*0x10126f9e*/
*(_DWORD *)(v4 + 12) = a1 + v8 - *(_DWORD *)(v4 + 16); /*0x10126faf*/
v22 = 1; /*0x10126fb2*/
}
else
{
sub_100FE9E0(a1: v2, a2: a1 + *(_DWORD *)(v4 + 48), a3: v7); /*0x10126f72*/
*(_DWORD *)(v4 + 12) = a1 + v8; /*0x10126f7d*/
}
sub_100FF170(); /*0x10126fc1*/
v9 = *(_DWORD *)(v4 + 16); /*0x10126fc6*/
v10 = *(_DWORD *)(v4 + 12); /*0x10126fc9*/
}
*(_DWORD *)(v4 + 20) = v9 - v10; /*0x10126fd1*/
*(_DWORD *)(v4 + 44) = v8; /*0x10126fd4*/
LABEL_22:
v12 = 0; /*0x10126fd7*/
v13 = 0; /*0x10126fdc*/
v14 = v4 + 72; /*0x10126fde*/
do /*0x10126ff9*/
{
if ( *(_BYTE *)(v14 + 4) == 0 ) /*0x10126fe5*/
break; /*0x10126fe5*/
if ( a1 > *(_DWORD *)v14 ) /*0x10126fe9*/
*(_BYTE *)(v4 + 62) = v13 + 1; /*0x10126fef*/
++v13; /*0x10126ff2*/
v14 += 8; /*0x10126ff3*/
}
while ( v13 < 4 ); /*0x10126ff9*/
if ( v22 == 0 ) /*0x10127001*/
{
v15 = *(unsigned __int8 *)(v4 + 62); /*0x10127003*/
if ( v15 < 4 ) /*0x1012700a*/
{
v16 = v4 + 8 * v15 + 72; /*0x1012700c*/
do /*0x10127031*/
{
if ( *(_BYTE *)(v16 + 4) == 0 ) /*0x10127015*/
break; /*0x10127015*/
if ( *(_DWORD *)(v4 + 12) > *(_DWORD *)v16 ) /*0x1012701c*/
{
*(_BYTE *)(v4 + 62) = v15 + 1; /*0x10127022*/
v12 = 1; /*0x10127025*/
}
++v15; /*0x1012702a*/
v16 += 8; /*0x1012702b*/
}
while ( v15 < 4 ); /*0x10127031*/
}
goto LABEL_46; /*0x10127031*/
}
v17 = *(unsigned __int8 *)(v4 + 62); /*0x10127035*/
*(_BYTE *)(v4 + 62) = 0; /*0x10127039*/
v18 = 0; /*0x1012703d*/
v19 = v4 + 72; /*0x1012703f*/
do /*0x1012705d*/
{
if ( *(_BYTE *)(v19 + 4) == 0 ) /*0x10127046*/
break; /*0x10127046*/
if ( *(_DWORD *)(v4 + 12) > *(_DWORD *)v19 ) /*0x1012704d*/
*(_BYTE *)(v4 + 62) = v18 + 1; /*0x10127053*/
++v18; /*0x10127056*/
v19 += 8; /*0x10127057*/
}
while ( v18 < 4 ); /*0x1012705d*/
v20 = *(_BYTE *)(v4 + 62); /*0x10127062*/
if ( v17 >= 4 ) /*0x10127065*/
{
if ( v20 == 0 ) /*0x10127076*/
goto LABEL_46; /*0x10127076*/
}
else if ( v20 == 0 && *(_BYTE *)(v4 + 8 * v17 + 76) != 1 ) /*0x10127070*/
{
LABEL_46:
v23 = -35; /*0x1012707d*/
v24 = v21; /*0x1012708d*/
v25 = -28; /*0x10127091*/
v26 = -32; /*0x10127096*/
result = sub_100FDFA0(a1: (int)&v23, a2: 4u); /*0x1012709b*/
if ( result >= 0 ) /*0x101270a5*/
{
*(_DWORD *)(v4 + 68) = 1; /*0x101270a9*/
if ( v12 != 0 ) /*0x101270b0*/
sub_100FD1F0(a1: 6, a2: *(unsigned __int8 *)(v4 + 56), a3: (CWnd *)5, a4: 0); /*0x101270bd*/
return 0; /*0x101270c8*/
}
return result; /*0x10126dfd*/
}
v12 = 1; /*0x10127078*/
goto LABEL_46; /*0x10127078*/
default:
return -1; /*0x101270d8*/
}
}
