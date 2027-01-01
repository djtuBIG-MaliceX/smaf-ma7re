// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100579C0
// address: 0x100579c0
// end: 0x10057c90
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100579C0(char a1, unsigned int a2)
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
unsigned __int8 v26; // [esp+10h] [ebp-Ch]
char v27; // [esp+14h] [ebp-8h] BYREF
char v28; // [esp+15h] [ebp-7h]
char v29; // [esp+16h] [ebp-6h]
char v30; // [esp+17h] [ebp-5h]
char v31; // [esp+18h] [ebp-4h]
char v32; // [esp+19h] [ebp-3h]
int v33; // [esp+20h] [ebp+4h]

v33 = a1 & 3; /*0x100579d5*/
v2 = dword_107EB9B0 + 112 * v33; /*0x100579e0*/
if ( a2 > *(_DWORD *)(v2 + 28) ) /*0x100579e4*/
return -2; /*0x100579e6*/
v25 = *(_DWORD *)(v2 + 8); /*0x100579f4*/
v4 = 0; /*0x100579fd*/
v5 = -1; /*0x100579ff*/
v24 = 0; /*0x10057a05*/
switch ( *(_BYTE *)(v2 + 58) )
{
case 0:
case 0x40:
if ( a2 == 0 ) /*0x10057a39*/
goto LABEL_11; /*0x10057a39*/
return -2; /*0x10057a46*/
case 1:
case 0x42:
case 0x43:
v4 = 2 * *(_DWORD *)v2; /*0x10057a4d*/
v5 = -2; /*0x10057a4f*/
goto LABEL_11; /*0x10057a54*/
case 2:
case 3:
v4 = *(_DWORD *)v2; /*0x10057a47*/
goto LABEL_11; /*0x10057a49*/
case 0x10:
v4 = *(_DWORD *)v2 >> 1; /*0x10057a1f*/
v24 = 4; /*0x10057a21*/
goto LABEL_11; /*0x10057a29*/
case 0x41:
v4 = 4 * *(_DWORD *)v2; /*0x10057a58*/
v5 = -4; /*0x10057a5b*/
goto LABEL_11; /*0x10057a5b*/
case 0x50:
v4 = *(_DWORD *)v2; /*0x10057a2b*/
v24 = 8; /*0x10057a2d*/
LABEL_11:
v27 = -35; /*0x10057a60*/
v29 = -28; /*0x10057a71*/
v30 = -96; /*0x10057a76*/
v31 = -28; /*0x10057a7b*/
v32 = -80; /*0x10057a80*/
v6 = v5 /*0x10057a9b*/
& (v4 * (a2 / 0x3E8)
+ ((unsigned int)((v4 * (a2 % 0x3E8) * (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 6));
v28 = v33 | 0x80; /*0x10057aae*/
result = sub_10024530(a1: (int)&v27, a2: 6u); /*0x10057ab2*/
if ( result >= 0 )
{
result = sub_101661C0(a1: v33); /*0x10057ac3*/
if ( result >= 0 )
{
*(_DWORD *)(v2 + 12) = 0; /*0x10057add*/
v26 = 1 << v33; /*0x10057ae4*/
sub_10025610(a1: 1 << v33, a2: 0); /*0x10057ae9*/
v7 = (*(_BYTE *)(v2 + 58) & 0x40) != 0 ? 2048 : 1024;
if ( (*(_BYTE *)(v2 + 58) & 0x10) != 0 )
{
v8 = v25 - v24; /*0x10057b1b*/
v9 = v6 / (v25 - v24); /*0x10057b21*/
if ( v6 % (v25 - v24) <= (unsigned int)(v25 - v24) >> 1 ) /*0x10057b29*/
v10 = v8 * v9; /*0x10057b35*/
else
v10 = v8 * (v9 + 1); /*0x10057b2c*/
*(_DWORD *)(v2 + 36) = 1000 * (v10 / v4) + 1000 * (v10 % v4) / v4; /*0x10057b58*/
v11 = v25 * (v10 / v8); /*0x10057b63*/
v12 = *(_DWORD *)(v2 + 16); /*0x10057b68*/
if ( v11 > v12 ) /*0x10057b6d*/
v11 = *(_DWORD *)(v2 + 16); /*0x10057b6f*/
v13 = v11 + *(_DWORD *)(v2 + 48); /*0x10057b76*/
*(_DWORD *)(v2 + 20) = v12 - v11; /*0x10057b78*/
*(_DWORD *)(v2 + 52) = v13; /*0x10057b81*/
sub_10056D50(a1: v33, a2: 1); /*0x10057b84*/
v14 = sub_10056EA0(a1: v33, a2: v7, a3: v24); /*0x10057b94*/
v15 = v14; /*0x10057b99*/
if ( v14 >= v7 ) /*0x10057ba0*/
{
v16 = v14 + v11; /*0x10057bb9*/
sub_10025570(a1: v7, a2: v26, a3: 0); /*0x10057bbb*/
v17 = v16 + *(_DWORD *)(v2 + 48); /*0x10057bc6*/
*(_DWORD *)(v2 + 20) = *(_DWORD *)(v2 + 16) - v16; /*0x10057bcd*/
*(_DWORD *)(v2 + 52) = v17; /*0x10057bd0*/
}
else
{
*(_DWORD *)(v2 + 20) = 0; /*0x10057ba4*/
*(_DWORD *)(v2 + 52) = 0; /*0x10057ba7*/
}
*(_DWORD *)(v2 + 44) = v15; /*0x10057baa*/
}
else
{
v18 = *(_DWORD *)(v2 + 16); /*0x10057bd8*/
if ( v6 < v18 )
{
v20 = v18 - v6; /*0x10057bec*/
v21 = v6 + *(_DWORD *)(v2 + 48); /*0x10057bee*/
if ( v20 > v7 )
{
sub_10024E60(a1: v33, a2: v21, a3: (*(_BYTE *)(v2 + 58) & 0x40) != 0 ? 2048 : 1024);
sub_10025570(a1: v7, a2: v26, a3: 0); /*0x10057c25*/
v23 = *(_DWORD *)(v2 + 16) - v7; /*0x10057c34*/
*(_DWORD *)(v2 + 52) = v6 + v7 + *(_DWORD *)(v2 + 48); /*0x10057c39*/
v19 = v23 - v6; /*0x10057c3c*/
*(_DWORD *)(v2 + 44) = v7; /*0x10057c3e*/
}
else
{
sub_10024E60(a1: v33, a2: v21, a3: v20); /*0x10057bfb*/
v19 = 0; /*0x10057c03*/
v22 = *(_DWORD *)(v2 + 16) - v6; /*0x10057c08*/
*(_DWORD *)(v2 + 52) = 0; /*0x10057c0a*/
*(_DWORD *)(v2 + 44) = v22; /*0x10057c0d*/
}
}
else
{
v19 = 0; /*0x10057bdf*/
*(_DWORD *)(v2 + 52) = 0; /*0x10057be1*/
*(_DWORD *)(v2 + 44) = 0; /*0x10057be4*/
}
*(_DWORD *)(v2 + 20) = v19; /*0x10057c45*/
*(_DWORD *)(v2 + 36) = a2; /*0x10057c48*/
}
v27 = -35; /*0x10057c56*/
v28 = v33 | 0x80; /*0x10057c5b*/
v29 = -28; /*0x10057c5f*/
v30 = -32; /*0x10057c64*/
result = sub_10024530(a1: (int)&v27, a2: 4u); /*0x10057c69*/
if ( result >= 0 ) /*0x10057c73*/
{
*(_DWORD *)(v2 + 68) = 1; /*0x10057c75*/
result = 0; /*0x10057c7c*/
}
}
}
break; /*0x10057c7c*/
default:
result = -1; /*0x10057c88*/
break; /*0x10057c88*/
}
return result; /*0x100579eb*/
}
