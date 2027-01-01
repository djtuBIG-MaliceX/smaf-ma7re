// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010E740
// address: 0x1010e740
// end: 0x1010e8e0
// pseudocode: provider-specific Hex-Rays C (not original source)

bool __thiscall sub_1010E740(int this)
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

v2 = *(_DWORD *)(this + 52); /*0x1010e74e*/
v3 = *(_DWORD *)(this + 48); /*0x1010e751*/
v4 = *(_DWORD *)(this + 44); /*0x1010e758*/
v22[2] = v2; /*0x1010e75b*/
v22[0] = v4; /*0x1010e75f*/
v5 = *(_DWORD *)(this + 56); /*0x1010e763*/
v22[1] = v3; /*0x1010e766*/
LOWORD(v6) = 0; /*0x1010e772*/
v20 = 0; /*0x1010e77a*/
v7 = 0; /*0x1010e77e*/
v22[3] = v5; /*0x1010e780*/
v23 = 255; /*0x1010e784*/
v24 = 76; /*0x1010e78b*/
v25 = 50; /*0x1010e790*/
v26 = &v19; /*0x1010e795*/
v27 = 1; /*0x1010e799*/
if ( sub_10135D90(a1: v22) == 1 ) /*0x1010e7a7*/
{
v8 = v19 & 0xF; /*0x1010e7b1*/
if ( (v19 & 0xFu) > 0xB ) /*0x1010e7b5*/
{
switch ( v8 ) /*0x1010e7c6*/
{
case 12: /*0x1010e7c6*/
LOWORD(v6) = 15; /*0x1010e7c8*/
v20 = 15; /*0x1010e7cd*/
break;
case 13: /*0x1010e7c6*/
LOWORD(v6) = 240; /*0x1010e7d7*/
v20 = 240; /*0x1010e7dc*/
break;
case 14: /*0x1010e7c6*/
LOWORD(v6) = 3840; /*0x1010e7e6*/
v20 = 3840; /*0x1010e7eb*/
break;
default:
*(_BYTE *)(this + 9119) = 1; /*0x1010e7f1*/
break;
}
}
else
{
v6 = 1 << (v19 & 0xF); /*0x1010e7bc*/
v20 = v6; /*0x1010e7be*/
}
}
if ( *(_DWORD *)(this + 24) == 1 ) /*0x1010e7fb*/
{
v9 = *(_DWORD *)(this + 60); /*0x1010e7fd*/
v19 = *(_BYTE *)(v9 + 4); /*0x1010e806*/
v10 = *(_BYTE *)(v9 + 5); /*0x1010e80a*/
if ( (v19 & 0x40) != 0 ) /*0x1010e80d*/
LOWORD(v7) = 1; /*0x1010e80f*/
if ( (v19 & 4) != 0 ) /*0x1010e814*/
LOWORD(v7) = v7 | 2; /*0x1010e816*/
if ( (v10 & 0x40) != 0 ) /*0x1010e81b*/
LOWORD(v7) = v7 | 4; /*0x1010e81d*/
if ( (v10 & 4) != 0 ) /*0x1010e822*/
LOWORD(v7) = v7 | 8; /*0x1010e824*/
}
else
{
v11 = 0; /*0x1010e829*/
v12 = (int *)(this + 132); /*0x1010e82b*/
for ( i = 4; i != 0; --i ) /*0x1010e831*/
{
v13 = *v12; /*0x1010e840*/
if ( *v12 != 0 ) /*0x1010e844*/
{
v19 = *(_BYTE *)(v13 + 4); /*0x1010e84c*/
v14 = *(_BYTE *)(v13 + 5); /*0x1010e850*/
if ( (v19 & 0x40) != 0 ) /*0x1010e853*/
{
v7 |= 1 << v11; /*0x1010e85c*/
LOWORD(v6) = v20; /*0x1010e85e*/
}
if ( (v19 & 4) != 0 ) /*0x1010e865*/
v7 |= 2 << v11; /*0x1010e86e*/
if ( (v14 & 0x40) != 0 ) /*0x1010e872*/
v7 |= 4 << v11; /*0x1010e87b*/
if ( (v14 & 4) != 0 ) /*0x1010e87f*/
v7 |= 8 << v11; /*0x1010e888*/
}
v12 += 18; /*0x1010e88e*/
v11 += 4; /*0x1010e891*/
}
}
v15 = (bool *)(this + 8608); /*0x1010e89b*/
v16 = 0; /*0x1010e8a7*/
for ( j = 16; j != 0; --j ) /*0x1010e8a9*/
{
result = ((1 << v16) & (unsigned __int16)v7) != 0; /*0x1010e8c0*/
*(v15 - 1) = ((1 << v16) & (unsigned __int16)v6) != 0; /*0x1010e8c3*/
*v15 = result; /*0x1010e8c6*/
++v16; /*0x1010e8c8*/
v15 += 32; /*0x1010e8c9*/
}
return result; /*0x1010e8cf*/
}
