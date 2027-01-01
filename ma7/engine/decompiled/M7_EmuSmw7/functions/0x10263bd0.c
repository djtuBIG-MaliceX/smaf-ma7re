// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10263BD0
// address: 0x10263bd0
// end: 0x10263eec
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_10263BD0(unsigned int a1, char a2)
{
int v2; // ebx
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

v2 = a2 & 3; /*0x10263bdc*/
v4 = dword_10AAC4A8 + 112 * v2; /*0x10263be7*/
if ( *(_BYTE *)(v4 + 108) != 0 ) /*0x10263bf6*/
{
if ( a1 > *(_DWORD *)(v4 + 104) ) /*0x10263bfb*/
return -2; /*0x10263c11*/
}
else if ( a1 > *(_DWORD *)(v4 + 16) ) /*0x10263c15*/
{
return -2; /*0x10263c2b*/
}
switch ( *(_BYTE *)(v4 + 58) )
{
case 0:
v6 = *(_DWORD *)v4 >> 1; /*0x10263c4a*/
goto LABEL_11; /*0x10263c4c*/
case 1:
case 0x42:
case 0x43:
v6 = 2 * *(_DWORD *)v4; /*0x10263c54*/
goto LABEL_11; /*0x10263c56*/
case 2:
case 3:
case 0x40:
v6 = *(_DWORD *)v4; /*0x10263c4e*/
goto LABEL_11; /*0x10263c50*/
case 0x41:
v6 = 4 * *(_DWORD *)v4; /*0x10263c5a*/
LABEL_11:
v23 = -35; /*0x10263c5d*/
v25 = -28; /*0x10263c6a*/
v26 = -96; /*0x10263c6f*/
v27 = -28; /*0x10263c74*/
v28 = -80; /*0x10263c79*/
*(_DWORD *)(v4 + 36) = 1000 * (a1 / v6) + 1000 * (a1 % v6) / v6; /*0x10263c94*/
v21 = v2 | 0x80; /*0x10263ca0*/
v24 = v2 | 0x80; /*0x10263ca4*/
result = sub_1023B900(a1: (int)&v23, a2: 6u); /*0x10263ca8*/
if ( result < 0 ) /*0x10263cb2*/
return result; /*0x10263cb2*/
result = sub_101661C0(a1: v2); /*0x10263cb9*/
if ( result < 0 ) /*0x10263cc3*/
return result; /*0x10263cc3*/
*(_DWORD *)(v4 + 12) = a1; /*0x10263cd3*/
sub_1023CAF0(); /*0x10263cdb*/
v22 = 0; /*0x10263cee*/
v7 = (*(_BYTE *)(v4 + 58) & 0x40) != 0 ? 2048 : 1024;
v8 = v7; /*0x10263d06*/
if ( *(_BYTE *)(v4 + 108) != 0 ) /*0x10263d08*/
{
if ( *(_DWORD *)(v4 + 104) - a1 <= v7 ) /*0x10263d11*/
{
sub_1023C340(a1: v2, a2: a1 + *(_DWORD *)(v4 + 48), a3: *(_DWORD *)(v4 + 104) - a1); /*0x10263d45*/
v11 = *(_DWORD *)(v4 + 104); /*0x10263d4a*/
*(_DWORD *)(v4 + 12) = v11; /*0x10263d50*/
*(_DWORD *)(v4 + 20) = 0; /*0x10263d55*/
*(_DWORD *)(v4 + 44) = v11 - a1; /*0x10263d5c*/
goto LABEL_22; /*0x10263d5f*/
}
sub_1023C340(a1: v2, a2: a1 + *(_DWORD *)(v4 + 48), a3: v7); /*0x10263d1b*/
sub_1023CA50(); /*0x10263d27*/
v9 = *(_DWORD *)(v4 + 104); /*0x10263d2c*/
v10 = a1 + v8; /*0x10263d2f*/
*(_DWORD *)(v4 + 12) = a1 + v8; /*0x10263d35*/
}
else
{
if ( *(_DWORD *)(v4 + 16) - a1 <= v7 ) /*0x10263d68*/
{
sub_1023C340(a1: v2, a2: a1 + *(_DWORD *)(v4 + 48), a3: *(_DWORD *)(v4 + 16) - a1); /*0x10263d8a*/
sub_1023C340(a1: v2, a2: *(_DWORD *)(v4 + 48), a3: a1 + v8 - *(_DWORD *)(v4 + 16)); /*0x10263d9e*/
*(_DWORD *)(v4 + 12) = a1 + v8 - *(_DWORD *)(v4 + 16); /*0x10263daf*/
v22 = 1; /*0x10263db2*/
}
else
{
sub_1023C340(a1: v2, a2: a1 + *(_DWORD *)(v4 + 48), a3: v7); /*0x10263d72*/
*(_DWORD *)(v4 + 12) = a1 + v8; /*0x10263d7d*/
}
sub_1023CA50(); /*0x10263dc1*/
v9 = *(_DWORD *)(v4 + 16); /*0x10263dc6*/
v10 = *(_DWORD *)(v4 + 12); /*0x10263dc9*/
}
*(_DWORD *)(v4 + 20) = v9 - v10; /*0x10263dd1*/
*(_DWORD *)(v4 + 44) = v8; /*0x10263dd4*/
LABEL_22:
v12 = 0; /*0x10263dd7*/
v13 = 0; /*0x10263ddc*/
v14 = v4 + 72; /*0x10263dde*/
do /*0x10263df9*/
{
if ( *(_BYTE *)(v14 + 4) == 0 ) /*0x10263de5*/
break; /*0x10263de5*/
if ( a1 > *(_DWORD *)v14 ) /*0x10263de9*/
*(_BYTE *)(v4 + 62) = v13 + 1; /*0x10263def*/
++v13; /*0x10263df2*/
v14 += 8; /*0x10263df3*/
}
while ( v13 < 4 ); /*0x10263df9*/
if ( v22 == 0 ) /*0x10263e01*/
{
v15 = *(unsigned __int8 *)(v4 + 62); /*0x10263e03*/
if ( v15 < 4 ) /*0x10263e0a*/
{
v16 = v4 + 8 * v15 + 72; /*0x10263e0c*/
do /*0x10263e31*/
{
if ( *(_BYTE *)(v16 + 4) == 0 ) /*0x10263e15*/
break; /*0x10263e15*/
if ( *(_DWORD *)(v4 + 12) > *(_DWORD *)v16 ) /*0x10263e1c*/
{
*(_BYTE *)(v4 + 62) = v15 + 1; /*0x10263e22*/
v12 = 1; /*0x10263e25*/
}
++v15; /*0x10263e2a*/
v16 += 8; /*0x10263e2b*/
}
while ( v15 < 4 ); /*0x10263e31*/
}
goto LABEL_46; /*0x10263e31*/
}
v17 = *(unsigned __int8 *)(v4 + 62); /*0x10263e35*/
*(_BYTE *)(v4 + 62) = 0; /*0x10263e39*/
v18 = 0; /*0x10263e3d*/
v19 = v4 + 72; /*0x10263e3f*/
do /*0x10263e5d*/
{
if ( *(_BYTE *)(v19 + 4) == 0 ) /*0x10263e46*/
break; /*0x10263e46*/
if ( *(_DWORD *)(v4 + 12) > *(_DWORD *)v19 ) /*0x10263e4d*/
*(_BYTE *)(v4 + 62) = v18 + 1; /*0x10263e53*/
++v18; /*0x10263e56*/
v19 += 8; /*0x10263e57*/
}
while ( v18 < 4 ); /*0x10263e5d*/
v20 = *(_BYTE *)(v4 + 62); /*0x10263e62*/
if ( v17 >= 4 ) /*0x10263e65*/
{
if ( v20 == 0 ) /*0x10263e76*/
goto LABEL_46; /*0x10263e76*/
}
else if ( v20 == 0 && *(_BYTE *)(v4 + 8 * v17 + 76) != 1 ) /*0x10263e70*/
{
LABEL_46:
v23 = -35; /*0x10263e7d*/
v24 = v21; /*0x10263e8d*/
v25 = -28; /*0x10263e91*/
v26 = -32; /*0x10263e96*/
result = sub_1023B900(a1: (int)&v23, a2: 4u); /*0x10263e9b*/
if ( result >= 0 ) /*0x10263ea5*/
{
*(_DWORD *)(v4 + 68) = 1; /*0x10263ea9*/
if ( v12 != 0 ) /*0x10263eb0*/
sub_10230950(a1: 6, a2: *(unsigned __int8 *)(v4 + 56), a3: (CWnd *)5, a4: 0); /*0x10263ebd*/
return 0; /*0x10263ec8*/
}
return result; /*0x10263bfd*/
}
v12 = 1; /*0x10263e78*/
goto LABEL_46; /*0x10263e78*/
default:
return -1; /*0x10263ed8*/
}
}
