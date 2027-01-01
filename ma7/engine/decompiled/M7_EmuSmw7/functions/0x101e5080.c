// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E5080
// address: 0x101e5080
// end: 0x101e5220
// pseudocode: provider-specific Hex-Rays C (not original source)

bool __thiscall sub_101E5080(int this)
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

v2 = *(_DWORD *)(this + 52); /*0x101e508e*/
v3 = *(_DWORD *)(this + 48); /*0x101e5091*/
v4 = *(_DWORD *)(this + 44); /*0x101e5098*/
v22[2] = v2; /*0x101e509b*/
v22[0] = v4; /*0x101e509f*/
v5 = *(_DWORD *)(this + 56); /*0x101e50a3*/
v22[1] = v3; /*0x101e50a6*/
LOWORD(v6) = 0; /*0x101e50b2*/
v20 = 0; /*0x101e50ba*/
v7 = 0; /*0x101e50be*/
v22[3] = v5; /*0x101e50c0*/
v23 = 255; /*0x101e50c4*/
v24 = 76; /*0x101e50cb*/
v25 = 50; /*0x101e50d0*/
v26 = &v19; /*0x101e50d5*/
v27 = 1; /*0x101e50d9*/
if ( sub_1020DA30(a1: v22) == 1 ) /*0x101e50e7*/
{
v8 = v19 & 0xF; /*0x101e50f1*/
if ( (v19 & 0xFu) > 0xB ) /*0x101e50f5*/
{
switch ( v8 ) /*0x101e5106*/
{
case 12: /*0x101e5106*/
LOWORD(v6) = 15; /*0x101e5108*/
v20 = 15; /*0x101e510d*/
break;
case 13: /*0x101e5106*/
LOWORD(v6) = 240; /*0x101e5117*/
v20 = 240; /*0x101e511c*/
break;
case 14: /*0x101e5106*/
LOWORD(v6) = 3840; /*0x101e5126*/
v20 = 3840; /*0x101e512b*/
break;
default:
*(_BYTE *)(this + 9119) = 1; /*0x101e5131*/
break;
}
}
else
{
v6 = 1 << (v19 & 0xF); /*0x101e50fc*/
v20 = v6; /*0x101e50fe*/
}
}
if ( *(_DWORD *)(this + 24) == 1 ) /*0x101e513b*/
{
v9 = *(_DWORD *)(this + 60); /*0x101e513d*/
v19 = *(_BYTE *)(v9 + 4); /*0x101e5146*/
v10 = *(_BYTE *)(v9 + 5); /*0x101e514a*/
if ( (v19 & 0x40) != 0 ) /*0x101e514d*/
LOWORD(v7) = 1; /*0x101e514f*/
if ( (v19 & 4) != 0 ) /*0x101e5154*/
LOWORD(v7) = v7 | 2; /*0x101e5156*/
if ( (v10 & 0x40) != 0 ) /*0x101e515b*/
LOWORD(v7) = v7 | 4; /*0x101e515d*/
if ( (v10 & 4) != 0 ) /*0x101e5162*/
LOWORD(v7) = v7 | 8; /*0x101e5164*/
}
else
{
v11 = 0; /*0x101e5169*/
v12 = (int *)(this + 132); /*0x101e516b*/
for ( i = 4; i != 0; --i ) /*0x101e5171*/
{
v13 = *v12; /*0x101e5180*/
if ( *v12 != 0 ) /*0x101e5184*/
{
v19 = *(_BYTE *)(v13 + 4); /*0x101e518c*/
v14 = *(_BYTE *)(v13 + 5); /*0x101e5190*/
if ( (v19 & 0x40) != 0 ) /*0x101e5193*/
{
v7 |= 1 << v11; /*0x101e519c*/
LOWORD(v6) = v20; /*0x101e519e*/
}
if ( (v19 & 4) != 0 ) /*0x101e51a5*/
v7 |= 2 << v11; /*0x101e51ae*/
if ( (v14 & 0x40) != 0 ) /*0x101e51b2*/
v7 |= 4 << v11; /*0x101e51bb*/
if ( (v14 & 4) != 0 ) /*0x101e51bf*/
v7 |= 8 << v11; /*0x101e51c8*/
}
v12 += 18; /*0x101e51ce*/
v11 += 4; /*0x101e51d1*/
}
}
v15 = (bool *)(this + 8608); /*0x101e51db*/
v16 = 0; /*0x101e51e7*/
for ( j = 16; j != 0; --j ) /*0x101e51e9*/
{
result = ((1 << v16) & (unsigned __int16)v7) != 0; /*0x101e5200*/
*(v15 - 1) = ((1 << v16) & (unsigned __int16)v6) != 0; /*0x101e5203*/
*v15 = result; /*0x101e5206*/
++v16; /*0x101e5208*/
v15 += 32; /*0x101e5209*/
}
return result; /*0x101e520f*/
}
