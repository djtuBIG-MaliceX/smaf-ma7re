// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10126A60
// address: 0x10126a60
// end: 0x10126d5d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10126A60(char a1, unsigned int a2)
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
int v24; // [esp+8h] [ebp-18h]
int v25; // [esp+Ch] [ebp-14h]
char v26; // [esp+14h] [ebp-Ch] BYREF
char v27; // [esp+15h] [ebp-Bh]
char v28; // [esp+16h] [ebp-Ah]
char v29; // [esp+17h] [ebp-9h]
char v30; // [esp+18h] [ebp-8h]
char v31; // [esp+19h] [ebp-7h]
int v32; // [esp+24h] [ebp+4h]

v32 = a1 & 3; /*0x10126a76*/
v2 = dword_109D1768 + 112 * v32; /*0x10126a81*/
if ( a2 > *(_DWORD *)(v2 + 28) ) /*0x10126a8d*/
return -2; /*0x10126a8f*/
v25 = *(_DWORD *)(v2 + 8); /*0x10126aa6*/
v4 = 0; /*0x10126aaf*/
v5 = -1; /*0x10126ab1*/
v24 = 0; /*0x10126ab7*/
switch ( *(_BYTE *)(v2 + 58) )
{
case 0:
case 0x40:
if ( a2 == 0 ) /*0x10126aeb*/
goto LABEL_11; /*0x10126aeb*/
return -2; /*0x10126b01*/
case 1:
case 0x42:
case 0x43:
v4 = 2 * *(_DWORD *)v2; /*0x10126b08*/
v5 = -2; /*0x10126b0a*/
goto LABEL_11; /*0x10126b0f*/
case 2:
case 3:
v4 = *(_DWORD *)v2; /*0x10126b02*/
goto LABEL_11; /*0x10126b04*/
case 0x10:
v4 = *(_DWORD *)v2 >> 1; /*0x10126ad1*/
v24 = 4; /*0x10126ad3*/
goto LABEL_11; /*0x10126adb*/
case 0x41:
v4 = 4 * *(_DWORD *)v2; /*0x10126b13*/
v5 = -4; /*0x10126b16*/
goto LABEL_11; /*0x10126b16*/
case 0x50:
v4 = *(_DWORD *)v2; /*0x10126add*/
v24 = 8; /*0x10126adf*/
LABEL_11:
v26 = -35; /*0x10126b1b*/
v28 = -28; /*0x10126b2c*/
v29 = -96; /*0x10126b31*/
v30 = -28; /*0x10126b36*/
v31 = -80; /*0x10126b3b*/
v6 = v5 /*0x10126b56*/
& (v4 * (a2 / 0x3E8)
+ ((unsigned int)((v4 * (a2 % 0x3E8) * (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 6));
v27 = v32 | 0x80; /*0x10126b69*/
result = sub_100FDFA0(a1: (int)&v26, a2: 6u); /*0x10126b6d*/
if ( result >= 0 )
{
result = sub_101661C0(a1: v32); /*0x10126b7e*/
if ( result >= 0 )
{
*(_DWORD *)(v2 + 12) = 0; /*0x10126b98*/
sub_100FF210(); /*0x10126ba4*/
v7 = (*(_BYTE *)(v2 + 58) & 0x40) != 0 ? 2048 : 1024;
if ( (*(_BYTE *)(v2 + 58) & 0x10) != 0 )
{
v8 = v25 - v24; /*0x10126bd6*/
v9 = v6 / (v25 - v24); /*0x10126bdc*/
if ( v6 % (v25 - v24) <= (unsigned int)(v25 - v24) >> 1 ) /*0x10126be4*/
v10 = v8 * v9; /*0x10126bf0*/
else
v10 = v8 * (v9 + 1); /*0x10126be7*/
*(_DWORD *)(v2 + 36) = 1000 * (v10 / v4) + 1000 * (v10 % v4) / v4; /*0x10126c13*/
v11 = v25 * (v10 / v8); /*0x10126c1e*/
v12 = *(_DWORD *)(v2 + 16); /*0x10126c23*/
if ( v11 > v12 ) /*0x10126c28*/
v11 = *(_DWORD *)(v2 + 16); /*0x10126c2a*/
v13 = v11 + *(_DWORD *)(v2 + 48); /*0x10126c31*/
*(_DWORD *)(v2 + 20) = v12 - v11; /*0x10126c33*/
*(_DWORD *)(v2 + 52) = v13; /*0x10126c3c*/
sub_10125E50(a1: v32, a2: 1); /*0x10126c3f*/
v14 = sub_10125FA0(a1: v32, a2: v7, a3: v24); /*0x10126c4f*/
v15 = v14; /*0x10126c54*/
if ( v14 >= v7 ) /*0x10126c5b*/
{
v16 = v14 + v11; /*0x10126c74*/
sub_100FF170(); /*0x10126c76*/
v17 = v16 + *(_DWORD *)(v2 + 48); /*0x10126c81*/
*(_DWORD *)(v2 + 20) = *(_DWORD *)(v2 + 16) - v16; /*0x10126c88*/
*(_DWORD *)(v2 + 52) = v17; /*0x10126c8b*/
}
else
{
*(_DWORD *)(v2 + 20) = 0; /*0x10126c5f*/
*(_DWORD *)(v2 + 52) = 0; /*0x10126c62*/
}
*(_DWORD *)(v2 + 44) = v15; /*0x10126c65*/
}
else
{
v18 = *(_DWORD *)(v2 + 16); /*0x10126c93*/
if ( v6 < v18 )
{
v20 = v18 - v6; /*0x10126ca7*/
v21 = v6 + *(_DWORD *)(v2 + 48); /*0x10126ca9*/
if ( v20 > v7 )
{
sub_100FE9E0(a1: v32, a2: v21, a3: (*(_BYTE *)(v2 + 58) & 0x40) != 0 ? 2048 : 1024);
sub_100FF170(); /*0x10126ce0*/
v23 = *(_DWORD *)(v2 + 16) - v7; /*0x10126cef*/
*(_DWORD *)(v2 + 52) = v6 + v7 + *(_DWORD *)(v2 + 48); /*0x10126cf4*/
v19 = v23 - v6; /*0x10126cf7*/
*(_DWORD *)(v2 + 44) = v7; /*0x10126cf9*/
}
else
{
sub_100FE9E0(a1: v32, a2: v21, a3: v20); /*0x10126cb6*/
v19 = 0; /*0x10126cbe*/
v22 = *(_DWORD *)(v2 + 16) - v6; /*0x10126cc3*/
*(_DWORD *)(v2 + 52) = 0; /*0x10126cc5*/
*(_DWORD *)(v2 + 44) = v22; /*0x10126cc8*/
}
}
else
{
v19 = 0; /*0x10126c9a*/
*(_DWORD *)(v2 + 52) = 0; /*0x10126c9c*/
*(_DWORD *)(v2 + 44) = 0; /*0x10126c9f*/
}
*(_DWORD *)(v2 + 20) = v19; /*0x10126d00*/
*(_DWORD *)(v2 + 36) = a2; /*0x10126d03*/
}
v26 = -35; /*0x10126d11*/
v27 = v32 | 0x80; /*0x10126d16*/
v28 = -28; /*0x10126d1a*/
v29 = -32; /*0x10126d1f*/
result = sub_100FDFA0(a1: (int)&v26, a2: 4u); /*0x10126d24*/
if ( result >= 0 ) /*0x10126d2e*/
{
*(_DWORD *)(v2 + 68) = 1; /*0x10126d30*/
result = 0; /*0x10126d37*/
}
}
}
break; /*0x10126d37*/
default:
result = -1; /*0x10126d50*/
break; /*0x10126d50*/
}
return result; /*0x10126a94*/
}
