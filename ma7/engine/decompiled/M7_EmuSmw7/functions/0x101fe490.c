// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FE490
// address: 0x101fe490
// end: 0x101fe78d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101FE490(char a1, unsigned int a2)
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

v32 = a1 & 3; /*0x101fe4a6*/
v2 = dword_10A6C2F0 + 112 * v32; /*0x101fe4b1*/
if ( a2 > *(_DWORD *)(v2 + 28) ) /*0x101fe4bd*/
return -2; /*0x101fe4bf*/
v25 = *(_DWORD *)(v2 + 8); /*0x101fe4d6*/
v4 = 0; /*0x101fe4df*/
v5 = -1; /*0x101fe4e1*/
v24 = 0; /*0x101fe4e7*/
switch ( *(_BYTE *)(v2 + 58) )
{
case 0:
case 0x40:
if ( a2 == 0 ) /*0x101fe51b*/
goto LABEL_11; /*0x101fe51b*/
return -2; /*0x101fe531*/
case 1:
case 0x42:
case 0x43:
v4 = 2 * *(_DWORD *)v2; /*0x101fe538*/
v5 = -2; /*0x101fe53a*/
goto LABEL_11; /*0x101fe53f*/
case 2:
case 3:
v4 = *(_DWORD *)v2; /*0x101fe532*/
goto LABEL_11; /*0x101fe534*/
case 0x10:
v4 = *(_DWORD *)v2 >> 1; /*0x101fe501*/
v24 = 4; /*0x101fe503*/
goto LABEL_11; /*0x101fe50b*/
case 0x41:
v4 = 4 * *(_DWORD *)v2; /*0x101fe543*/
v5 = -4; /*0x101fe546*/
goto LABEL_11; /*0x101fe546*/
case 0x50:
v4 = *(_DWORD *)v2; /*0x101fe50d*/
v24 = 8; /*0x101fe50f*/
LABEL_11:
v26 = -35; /*0x101fe54b*/
v28 = -28; /*0x101fe55c*/
v29 = -96; /*0x101fe561*/
v30 = -28; /*0x101fe566*/
v31 = -80; /*0x101fe56b*/
v6 = v5 /*0x101fe586*/
& (v4 * (a2 / 0x3E8)
+ ((unsigned int)((v4 * (a2 % 0x3E8) * (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 6));
v27 = v32 | 0x80; /*0x101fe599*/
result = sub_101CC8D0(a1: (int)&v26, a2: 6u); /*0x101fe59d*/
if ( result >= 0 )
{
result = sub_101661C0(a1: v32); /*0x101fe5ae*/
if ( result >= 0 )
{
*(_DWORD *)(v2 + 12) = 0; /*0x101fe5c8*/
sub_101CDAD0(); /*0x101fe5d4*/
v7 = (*(_BYTE *)(v2 + 58) & 0x40) != 0 ? 2048 : 1024;
if ( (*(_BYTE *)(v2 + 58) & 0x10) != 0 )
{
v8 = v25 - v24; /*0x101fe606*/
v9 = v6 / (v25 - v24); /*0x101fe60c*/
if ( v6 % (v25 - v24) <= (unsigned int)(v25 - v24) >> 1 ) /*0x101fe614*/
v10 = v8 * v9; /*0x101fe620*/
else
v10 = v8 * (v9 + 1); /*0x101fe617*/
*(_DWORD *)(v2 + 36) = 1000 * (v10 / v4) + 1000 * (v10 % v4) / v4; /*0x101fe643*/
v11 = v25 * (v10 / v8); /*0x101fe64e*/
v12 = *(_DWORD *)(v2 + 16); /*0x101fe653*/
if ( v11 > v12 ) /*0x101fe658*/
v11 = *(_DWORD *)(v2 + 16); /*0x101fe65a*/
v13 = v11 + *(_DWORD *)(v2 + 48); /*0x101fe661*/
*(_DWORD *)(v2 + 20) = v12 - v11; /*0x101fe663*/
*(_DWORD *)(v2 + 52) = v13; /*0x101fe66c*/
sub_101FD7A0(a1: v32, a2: 1); /*0x101fe66f*/
v14 = sub_101FD8F0(a1: v32, a2: v7, a3: v24); /*0x101fe67f*/
v15 = v14; /*0x101fe684*/
if ( v14 >= v7 ) /*0x101fe68b*/
{
v16 = v14 + v11; /*0x101fe6a4*/
sub_101CDA30(); /*0x101fe6a6*/
v17 = v16 + *(_DWORD *)(v2 + 48); /*0x101fe6b1*/
*(_DWORD *)(v2 + 20) = *(_DWORD *)(v2 + 16) - v16; /*0x101fe6b8*/
*(_DWORD *)(v2 + 52) = v17; /*0x101fe6bb*/
}
else
{
*(_DWORD *)(v2 + 20) = 0; /*0x101fe68f*/
*(_DWORD *)(v2 + 52) = 0; /*0x101fe692*/
}
*(_DWORD *)(v2 + 44) = v15; /*0x101fe695*/
}
else
{
v18 = *(_DWORD *)(v2 + 16); /*0x101fe6c3*/
if ( v6 < v18 )
{
v20 = v18 - v6; /*0x101fe6d7*/
v21 = v6 + *(_DWORD *)(v2 + 48); /*0x101fe6d9*/
if ( v20 > v7 )
{
sub_101CD310(a1: v32, a2: v21, a3: (*(_BYTE *)(v2 + 58) & 0x40) != 0 ? 2048 : 1024);
sub_101CDA30(); /*0x101fe710*/
v23 = *(_DWORD *)(v2 + 16) - v7; /*0x101fe71f*/
*(_DWORD *)(v2 + 52) = v6 + v7 + *(_DWORD *)(v2 + 48); /*0x101fe724*/
v19 = v23 - v6; /*0x101fe727*/
*(_DWORD *)(v2 + 44) = v7; /*0x101fe729*/
}
else
{
sub_101CD310(a1: v32, a2: v21, a3: v20); /*0x101fe6e6*/
v19 = 0; /*0x101fe6ee*/
v22 = *(_DWORD *)(v2 + 16) - v6; /*0x101fe6f3*/
*(_DWORD *)(v2 + 52) = 0; /*0x101fe6f5*/
*(_DWORD *)(v2 + 44) = v22; /*0x101fe6f8*/
}
}
else
{
v19 = 0; /*0x101fe6ca*/
*(_DWORD *)(v2 + 52) = 0; /*0x101fe6cc*/
*(_DWORD *)(v2 + 44) = 0; /*0x101fe6cf*/
}
*(_DWORD *)(v2 + 20) = v19; /*0x101fe730*/
*(_DWORD *)(v2 + 36) = a2; /*0x101fe733*/
}
v26 = -35; /*0x101fe741*/
v27 = v32 | 0x80; /*0x101fe746*/
v28 = -28; /*0x101fe74a*/
v29 = -32; /*0x101fe74f*/
result = sub_101CC8D0(a1: (int)&v26, a2: 4u); /*0x101fe754*/
if ( result >= 0 ) /*0x101fe75e*/
{
*(_DWORD *)(v2 + 68) = 1; /*0x101fe760*/
result = 0; /*0x101fe767*/
}
}
}
break; /*0x101fe767*/
default:
result = -1; /*0x101fe780*/
break; /*0x101fe780*/
}
return result; /*0x101fe4c4*/
}
