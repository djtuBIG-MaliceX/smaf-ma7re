// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A7050
// address: 0x100a7050
// end: 0x100a71f0
// pseudocode: provider-specific Hex-Rays C (not original source)

bool __thiscall sub_100A7050(int this)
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

v2 = *(_DWORD *)(this + 52); /*0x100a705e*/
v3 = *(_DWORD *)(this + 48); /*0x100a7061*/
v4 = *(_DWORD *)(this + 44); /*0x100a7068*/
v22[2] = v2; /*0x100a706b*/
v22[0] = v4; /*0x100a706f*/
v5 = *(_DWORD *)(this + 56); /*0x100a7073*/
v22[1] = v3; /*0x100a7076*/
LOWORD(v6) = 0; /*0x100a7082*/
v20 = 0; /*0x100a708a*/
v7 = 0; /*0x100a708e*/
v22[3] = v5; /*0x100a7090*/
v23 = 255; /*0x100a7094*/
v24 = 76; /*0x100a709b*/
v25 = 50; /*0x100a70a0*/
v26 = &v19; /*0x100a70a5*/
v27 = 1; /*0x100a70a9*/
if ( sub_100CE8C0(a1: v22) == 1 ) /*0x100a70b7*/
{
v8 = v19 & 0xF; /*0x100a70c1*/
if ( (v19 & 0xFu) > 0xB ) /*0x100a70c5*/
{
switch ( v8 ) /*0x100a70d6*/
{
case 12: /*0x100a70d6*/
LOWORD(v6) = 15; /*0x100a70d8*/
v20 = 15; /*0x100a70dd*/
break;
case 13: /*0x100a70d6*/
LOWORD(v6) = 240; /*0x100a70e7*/
v20 = 240; /*0x100a70ec*/
break;
case 14: /*0x100a70d6*/
LOWORD(v6) = 3840; /*0x100a70f6*/
v20 = 3840; /*0x100a70fb*/
break;
default:
*(_BYTE *)(this + 9119) = 1; /*0x100a7101*/
break;
}
}
else
{
v6 = 1 << (v19 & 0xF); /*0x100a70cc*/
v20 = v6; /*0x100a70ce*/
}
}
if ( *(_DWORD *)(this + 24) == 1 ) /*0x100a710b*/
{
v9 = *(_DWORD *)(this + 60); /*0x100a710d*/
v19 = *(_BYTE *)(v9 + 4); /*0x100a7116*/
v10 = *(_BYTE *)(v9 + 5); /*0x100a711a*/
if ( (v19 & 0x40) != 0 ) /*0x100a711d*/
LOWORD(v7) = 1; /*0x100a711f*/
if ( (v19 & 4) != 0 ) /*0x100a7124*/
LOWORD(v7) = v7 | 2; /*0x100a7126*/
if ( (v10 & 0x40) != 0 ) /*0x100a712b*/
LOWORD(v7) = v7 | 4; /*0x100a712d*/
if ( (v10 & 4) != 0 ) /*0x100a7132*/
LOWORD(v7) = v7 | 8; /*0x100a7134*/
}
else
{
v11 = 0; /*0x100a7139*/
v12 = (int *)(this + 132); /*0x100a713b*/
for ( i = 4; i != 0; --i ) /*0x100a7141*/
{
v13 = *v12; /*0x100a7150*/
if ( *v12 != 0 ) /*0x100a7154*/
{
v19 = *(_BYTE *)(v13 + 4); /*0x100a715c*/
v14 = *(_BYTE *)(v13 + 5); /*0x100a7160*/
if ( (v19 & 0x40) != 0 ) /*0x100a7163*/
{
v7 |= 1 << v11; /*0x100a716c*/
LOWORD(v6) = v20; /*0x100a716e*/
}
if ( (v19 & 4) != 0 ) /*0x100a7175*/
v7 |= 2 << v11; /*0x100a717e*/
if ( (v14 & 0x40) != 0 ) /*0x100a7182*/
v7 |= 4 << v11; /*0x100a718b*/
if ( (v14 & 4) != 0 ) /*0x100a718f*/
v7 |= 8 << v11; /*0x100a7198*/
}
v12 += 18; /*0x100a719e*/
v11 += 4; /*0x100a71a1*/
}
}
v15 = (bool *)(this + 8608); /*0x100a71ab*/
v16 = 0; /*0x100a71b7*/
for ( j = 16; j != 0; --j ) /*0x100a71b9*/
{
result = ((1 << v16) & (unsigned __int16)v7) != 0; /*0x100a71d0*/
*(v15 - 1) = ((1 << v16) & (unsigned __int16)v6) != 0; /*0x100a71d3*/
*v15 = result; /*0x100a71d6*/
++v16; /*0x100a71d8*/
v15 += 32; /*0x100a71d9*/
}
return result; /*0x100a71df*/
}
