// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018E020
// address: 0x1018e020
// end: 0x1018e311
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1018E020@<eax>(unsigned int a1@<eax>, char a2@<cl>)
{
int v2; // ebx
int v3; // esi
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
char v21; // [esp+Fh] [ebp-11h]
int v22; // [esp+14h] [ebp-Ch]
char v23; // [esp+18h] [ebp-8h] BYREF
char v24; // [esp+19h] [ebp-7h]
char v25; // [esp+1Ah] [ebp-6h]
char v26; // [esp+1Bh] [ebp-5h]
char v27; // [esp+1Ch] [ebp-4h]
char v28; // [esp+1Dh] [ebp-3h]

v2 = a2 & 3; /*0x1018e02d*/
v3 = dword_10A119D0 + 112 * v2; /*0x1018e035*/
if ( *(_BYTE *)(v3 + 108) != 0 ) /*0x1018e03f*/
{
if ( a1 > *(_DWORD *)(v3 + 104) ) /*0x1018e044*/
return -2; /*0x1018e051*/
}
else if ( a1 > *(_DWORD *)(v3 + 16) ) /*0x1018e055*/
{
return -2; /*0x1018e062*/
}
switch ( *(_BYTE *)(v3 + 58) )
{
case 0:
v6 = *(_DWORD *)v3 >> 1; /*0x1018e081*/
goto LABEL_11; /*0x1018e083*/
case 1:
case 0x42:
case 0x43:
v6 = 2 * *(_DWORD *)v3; /*0x1018e08b*/
goto LABEL_11; /*0x1018e08d*/
case 2:
case 3:
case 0x40:
v6 = *(_DWORD *)v3; /*0x1018e085*/
goto LABEL_11; /*0x1018e087*/
case 0x41:
v6 = 4 * *(_DWORD *)v3; /*0x1018e091*/
LABEL_11:
v23 = -35; /*0x1018e094*/
v25 = -28; /*0x1018e0a1*/
v26 = -96; /*0x1018e0a6*/
v27 = -28; /*0x1018e0ab*/
v28 = -80; /*0x1018e0b0*/
*(_DWORD *)(v3 + 36) = 1000 * (a1 / v6) + 1000 * (a1 % v6) / v6; /*0x1018e0cb*/
v21 = v2 | 0x80; /*0x1018e0d7*/
v24 = v2 | 0x80; /*0x1018e0db*/
result = sub_10165180(a1: (int)&v23, a2: 6u); /*0x1018e0df*/
if ( result < 0 ) /*0x1018e0e9*/
return result; /*0x1018e0e9*/
result = sub_101661C0(a1: v2); /*0x1018e0f0*/
if ( result < 0 ) /*0x1018e0fa*/
return result; /*0x1018e0fa*/
*(_DWORD *)(v3 + 12) = a1; /*0x1018e10a*/
sub_10166280(); /*0x1018e112*/
v22 = 0; /*0x1018e125*/
v7 = (*(_BYTE *)(v3 + 58) & 0x40) != 0 ? 2048 : 1024;
v8 = v7; /*0x1018e13d*/
if ( *(_BYTE *)(v3 + 108) != 0 ) /*0x1018e13f*/
{
if ( *(_DWORD *)(v3 + 104) - a1 <= v7 ) /*0x1018e148*/
{
sub_10165AB0(a1: v2, a2: a1 + *(_DWORD *)(v3 + 48), a3: *(_DWORD *)(v3 + 104) - a1); /*0x1018e17c*/
v11 = *(_DWORD *)(v3 + 104); /*0x1018e181*/
*(_DWORD *)(v3 + 12) = v11; /*0x1018e187*/
*(_DWORD *)(v3 + 20) = 0; /*0x1018e18c*/
*(_DWORD *)(v3 + 44) = v11 - a1; /*0x1018e193*/
goto LABEL_22; /*0x1018e196*/
}
sub_10165AB0(a1: v2, a2: a1 + *(_DWORD *)(v3 + 48), a3: v7); /*0x1018e152*/
sub_101661E0(); /*0x1018e15e*/
v9 = *(_DWORD *)(v3 + 104); /*0x1018e163*/
v10 = a1 + v8; /*0x1018e166*/
*(_DWORD *)(v3 + 12) = a1 + v8; /*0x1018e16c*/
}
else
{
if ( *(_DWORD *)(v3 + 16) - a1 <= v7 ) /*0x1018e19f*/
{
sub_10165AB0(a1: v2, a2: a1 + *(_DWORD *)(v3 + 48), a3: *(_DWORD *)(v3 + 16) - a1); /*0x1018e1c1*/
sub_10165AB0(a1: v2, a2: *(_DWORD *)(v3 + 48), a3: a1 + v8 - *(_DWORD *)(v3 + 16)); /*0x1018e1d5*/
*(_DWORD *)(v3 + 12) = a1 + v8 - *(_DWORD *)(v3 + 16); /*0x1018e1e6*/
v22 = 1; /*0x1018e1e9*/
}
else
{
sub_10165AB0(a1: v2, a2: a1 + *(_DWORD *)(v3 + 48), a3: v7); /*0x1018e1a9*/
*(_DWORD *)(v3 + 12) = a1 + v8; /*0x1018e1b4*/
}
sub_101661E0(); /*0x1018e1f8*/
v9 = *(_DWORD *)(v3 + 16); /*0x1018e1fd*/
v10 = *(_DWORD *)(v3 + 12); /*0x1018e200*/
}
*(_DWORD *)(v3 + 20) = v9 - v10; /*0x1018e208*/
*(_DWORD *)(v3 + 44) = v8; /*0x1018e20b*/
LABEL_22:
v12 = 0; /*0x1018e20e*/
v13 = 0; /*0x1018e213*/
v14 = v3 + 72; /*0x1018e215*/
do /*0x1018e230*/
{
if ( *(_BYTE *)(v14 + 4) == 0 ) /*0x1018e21c*/
break; /*0x1018e21c*/
if ( a1 > *(_DWORD *)v14 ) /*0x1018e220*/
*(_BYTE *)(v3 + 62) = v13 + 1; /*0x1018e226*/
++v13; /*0x1018e229*/
v14 += 8; /*0x1018e22a*/
}
while ( v13 < 4 ); /*0x1018e230*/
if ( v22 == 0 ) /*0x1018e238*/
{
v15 = *(unsigned __int8 *)(v3 + 62); /*0x1018e23a*/
if ( v15 < 4 ) /*0x1018e241*/
{
v16 = v3 + 8 * v15 + 72; /*0x1018e243*/
do /*0x1018e268*/
{
if ( *(_BYTE *)(v16 + 4) == 0 ) /*0x1018e24c*/
break; /*0x1018e24c*/
if ( *(_DWORD *)(v3 + 12) > *(_DWORD *)v16 ) /*0x1018e253*/
{
*(_BYTE *)(v3 + 62) = v15 + 1; /*0x1018e259*/
v12 = 1; /*0x1018e25c*/
}
++v15; /*0x1018e261*/
v16 += 8; /*0x1018e262*/
}
while ( v15 < 4 ); /*0x1018e268*/
}
goto LABEL_46; /*0x1018e268*/
}
v17 = *(unsigned __int8 *)(v3 + 62); /*0x1018e26c*/
*(_BYTE *)(v3 + 62) = 0; /*0x1018e270*/
v18 = 0; /*0x1018e274*/
v19 = v3 + 72; /*0x1018e276*/
do /*0x1018e294*/
{
if ( *(_BYTE *)(v19 + 4) == 0 ) /*0x1018e27d*/
break; /*0x1018e27d*/
if ( *(_DWORD *)(v3 + 12) > *(_DWORD *)v19 ) /*0x1018e284*/
*(_BYTE *)(v3 + 62) = v18 + 1; /*0x1018e28a*/
++v18; /*0x1018e28d*/
v19 += 8; /*0x1018e28e*/
}
while ( v18 < 4 ); /*0x1018e294*/
v20 = *(_BYTE *)(v3 + 62); /*0x1018e299*/
if ( v17 >= 4 ) /*0x1018e29c*/
{
if ( v20 == 0 ) /*0x1018e2ad*/
goto LABEL_46; /*0x1018e2ad*/
}
else if ( v20 == 0 && *(_BYTE *)(v3 + 8 * v17 + 76) != 1 ) /*0x1018e2a7*/
{
LABEL_46:
v23 = -35; /*0x1018e2b4*/
v24 = v21; /*0x1018e2c4*/
v25 = -28; /*0x1018e2c8*/
v26 = -32; /*0x1018e2cd*/
result = sub_10165180(a1: (int)&v23, a2: 4u); /*0x1018e2d2*/
if ( result >= 0 ) /*0x1018e2dc*/
{
*(_DWORD *)(v3 + 68) = 1; /*0x1018e2e0*/
if ( v12 != 0 ) /*0x1018e2e7*/
sub_101643D0(a1: 6, a2: *(unsigned __int8 *)(v3 + 56), a3: (CWnd *)5, a4: 0); /*0x1018e2f4*/
return 0; /*0x1018e2ff*/
}
return result; /*0x1018e046*/
}
v12 = 1; /*0x1018e2af*/
goto LABEL_46; /*0x1018e2af*/
default:
return -1; /*0x1018e306*/
}
}
