// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1024B1A0
// address: 0x1024b1a0
// end: 0x1024b340
// pseudocode: provider-specific Hex-Rays C (not original source)

bool __thiscall sub_1024B1A0(int this)
{
int v2; // edx
int v3; // ecx
int v4; // eax
int v5; // eax
int v6; // ebp
int v7; // ebx
char v8; // al
int v9; // eax
char v10; // al
char v11; // cl
int *v12; // esi
int v13; // eax
char v14; // al
bool *v15; // edx
int v16; // esi
int j; // edi
bool result; // al
char v19; // [esp+13h] [ebp-29h] BYREF
int v20; // [esp+14h] [ebp-28h]
int i; // [esp+18h] [ebp-24h]
_DWORD v22[4]; // [esp+1Ch] [ebp-20h] BYREF
__int16 v23; // [esp+2Ch] [ebp-10h]
char v24; // [esp+2Eh] [ebp-Eh]
char v25; // [esp+2Fh] [ebp-Dh]
char *v26; // [esp+30h] [ebp-Ch]
int v27; // [esp+34h] [ebp-8h]

v2 = *(_DWORD *)(this + 52); /*0x1024b1ae*/
v3 = *(_DWORD *)(this + 48); /*0x1024b1b1*/
v4 = *(_DWORD *)(this + 44); /*0x1024b1b8*/
v22[2] = v2; /*0x1024b1bb*/
v22[0] = v4; /*0x1024b1bf*/
v5 = *(_DWORD *)(this + 56); /*0x1024b1c3*/
v22[1] = v3; /*0x1024b1c6*/
LOWORD(v6) = 0; /*0x1024b1d2*/
v20 = 0; /*0x1024b1da*/
v7 = 0; /*0x1024b1de*/
v22[3] = v5; /*0x1024b1e0*/
v23 = 255; /*0x1024b1e4*/
v24 = 76; /*0x1024b1eb*/
v25 = 50; /*0x1024b1f0*/
v26 = &v19; /*0x1024b1f5*/
v27 = 1; /*0x1024b1f9*/
if ( sub_10272280(a1: v22) == 1 ) /*0x1024b207*/
{
v8 = v19 & 0xF; /*0x1024b211*/
if ( (v19 & 0xFu) > 0xB ) /*0x1024b215*/
{
switch ( v8 ) /*0x1024b226*/
{
case 12: /*0x1024b226*/
LOWORD(v6) = 15; /*0x1024b228*/
v20 = 15; /*0x1024b22d*/
break;
case 13: /*0x1024b226*/
LOWORD(v6) = 240; /*0x1024b237*/
v20 = 240; /*0x1024b23c*/
break;
case 14: /*0x1024b226*/
LOWORD(v6) = 3840; /*0x1024b246*/
v20 = 3840; /*0x1024b24b*/
break;
default:
*(_BYTE *)(this + 9119) = 1; /*0x1024b251*/
break;
}
}
else
{
v6 = 1 << (v19 & 0xF); /*0x1024b21c*/
v20 = v6; /*0x1024b21e*/
}
}
if ( *(_DWORD *)(this + 24) == 1 ) /*0x1024b25b*/
{
v9 = *(_DWORD *)(this + 60); /*0x1024b25d*/
v19 = *(_BYTE *)(v9 + 4); /*0x1024b266*/
v10 = *(_BYTE *)(v9 + 5); /*0x1024b26a*/
if ( (v19 & 0x40) != 0 ) /*0x1024b26d*/
LOWORD(v7) = 1; /*0x1024b26f*/
if ( (v19 & 4) != 0 ) /*0x1024b274*/
LOWORD(v7) = v7 | 2; /*0x1024b276*/
if ( (v10 & 0x40) != 0 ) /*0x1024b27b*/
LOWORD(v7) = v7 | 4; /*0x1024b27d*/
if ( (v10 & 4) != 0 ) /*0x1024b282*/
LOWORD(v7) = v7 | 8; /*0x1024b284*/
}
else
{
v11 = 0; /*0x1024b289*/
v12 = (int *)(this + 132); /*0x1024b28b*/
for ( i = 4; i != 0; --i ) /*0x1024b291*/
{
v13 = *v12; /*0x1024b2a0*/
if ( *v12 != 0 ) /*0x1024b2a4*/
{
v19 = *(_BYTE *)(v13 + 4); /*0x1024b2ac*/
v14 = *(_BYTE *)(v13 + 5); /*0x1024b2b0*/
if ( (v19 & 0x40) != 0 ) /*0x1024b2b3*/
{
v7 |= 1 << v11; /*0x1024b2bc*/
LOWORD(v6) = v20; /*0x1024b2be*/
}
if ( (v19 & 4) != 0 ) /*0x1024b2c5*/
v7 |= 2 << v11; /*0x1024b2ce*/
if ( (v14 & 0x40) != 0 ) /*0x1024b2d2*/
v7 |= 4 << v11; /*0x1024b2db*/
if ( (v14 & 4) != 0 ) /*0x1024b2df*/
v7 |= 8 << v11; /*0x1024b2e8*/
}
v12 += 18; /*0x1024b2ee*/
v11 += 4; /*0x1024b2f1*/
}
}
v15 = (bool *)(this + 8608); /*0x1024b2fb*/
v16 = 0; /*0x1024b307*/
for ( j = 16; j != 0; --j ) /*0x1024b309*/
{
result = ((1 << v16) & (unsigned __int16)v7) != 0; /*0x1024b320*/
*(v15 - 1) = ((1 << v16) & (unsigned __int16)v6) != 0; /*0x1024b323*/
*v15 = result; /*0x1024b326*/
++v16; /*0x1024b328*/
v15 += 32; /*0x1024b329*/
}
return result; /*0x1024b32f*/
}
