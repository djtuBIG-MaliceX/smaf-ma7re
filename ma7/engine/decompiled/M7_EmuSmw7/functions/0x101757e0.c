// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101757E0
// address: 0x101757e0
// end: 0x10175967
// pseudocode: provider-specific Hex-Rays C (not original source)

bool __usercall sub_101757E0@<al>(int a1@<eax>)
{
int v2; // edx
int v3; // eax
int v4; // ecx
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
char v19; // [esp+13h] [ebp-25h] BYREF
int v20; // [esp+14h] [ebp-24h]
int i; // [esp+18h] [ebp-20h]
_DWORD v22[4]; // [esp+1Ch] [ebp-1Ch] BYREF
__int16 v23; // [esp+2Ch] [ebp-Ch]
char v24; // [esp+2Eh] [ebp-Ah]
char v25; // [esp+2Fh] [ebp-9h]
char *v26; // [esp+30h] [ebp-8h]
int v27; // [esp+34h] [ebp-4h]

v2 = *(_DWORD *)(a1 + 52); /*0x101757e9*/
v3 = *(_DWORD *)(a1 + 44); /*0x101757ec*/
v4 = *(_DWORD *)(a1 + 48); /*0x101757ef*/
v22[2] = v2; /*0x101757f2*/
v22[0] = v3; /*0x101757f6*/
v5 = *(_DWORD *)(a1 + 56); /*0x101757fa*/
v22[1] = v4; /*0x101757fd*/
LOWORD(v6) = 0; /*0x10175809*/
v20 = 0; /*0x10175811*/
v7 = 0; /*0x10175815*/
v22[3] = v5; /*0x10175817*/
v23 = 255; /*0x1017581b*/
v24 = 76; /*0x10175822*/
v25 = 50; /*0x10175827*/
v26 = &v19; /*0x1017582c*/
v27 = 1; /*0x10175830*/
if ( sub_1019CED0(a1: v22) == 1 ) /*0x1017583e*/
{
v8 = v19 & 0xF; /*0x10175848*/
if ( (v19 & 0xFu) > 0xB ) /*0x1017584c*/
{
switch ( v8 ) /*0x1017585d*/
{
case 12: /*0x1017585d*/
LOWORD(v6) = 15; /*0x1017585f*/
v20 = 15; /*0x10175864*/
break;
case 13: /*0x1017585d*/
LOWORD(v6) = 240; /*0x1017586e*/
v20 = 240; /*0x10175873*/
break;
case 14: /*0x1017585d*/
LOWORD(v6) = 3840; /*0x1017587d*/
v20 = 3840; /*0x10175882*/
break;
default:
*(_BYTE *)(a1 + 9119) = 1; /*0x10175888*/
break;
}
}
else
{
v6 = 1 << (v19 & 0xF); /*0x10175853*/
v20 = v6; /*0x10175855*/
}
}
if ( *(_DWORD *)(a1 + 24) == 1 ) /*0x10175892*/
{
v9 = *(_DWORD *)(a1 + 60); /*0x10175894*/
v19 = *(_BYTE *)(v9 + 4); /*0x1017589d*/
v10 = *(_BYTE *)(v9 + 5); /*0x101758a1*/
if ( (v19 & 0x40) != 0 ) /*0x101758a4*/
LOWORD(v7) = 1; /*0x101758a6*/
if ( (v19 & 4) != 0 ) /*0x101758ab*/
LOWORD(v7) = v7 | 2; /*0x101758ad*/
if ( (v10 & 0x40) != 0 ) /*0x101758b2*/
LOWORD(v7) = v7 | 4; /*0x101758b4*/
if ( (v10 & 4) != 0 ) /*0x101758b9*/
LOWORD(v7) = v7 | 8; /*0x101758bb*/
}
else
{
v11 = 0; /*0x101758c0*/
v12 = (int *)(a1 + 132); /*0x101758c2*/
for ( i = 4; i != 0; --i ) /*0x101758c8*/
{
v13 = *v12; /*0x101758d0*/
if ( *v12 != 0 ) /*0x101758d4*/
{
v19 = *(_BYTE *)(v13 + 4); /*0x101758dc*/
v14 = *(_BYTE *)(v13 + 5); /*0x101758e0*/
if ( (v19 & 0x40) != 0 ) /*0x101758e3*/
{
v7 |= 1 << v11; /*0x101758ec*/
LOWORD(v6) = v20; /*0x101758ee*/
}
if ( (v19 & 4) != 0 ) /*0x101758f5*/
v7 |= 2 << v11; /*0x101758fe*/
if ( (v14 & 0x40) != 0 ) /*0x10175902*/
v7 |= 4 << v11; /*0x1017590b*/
if ( (v14 & 4) != 0 ) /*0x1017590f*/
v7 |= 8 << v11; /*0x10175918*/
}
v12 += 18; /*0x1017591e*/
v11 += 4; /*0x10175921*/
}
}
v15 = (bool *)(a1 + 8608); /*0x1017592b*/
v16 = 0; /*0x10175937*/
for ( j = 16; j != 0; --j ) /*0x10175939*/
{
result = ((1 << v16) & (unsigned __int16)v7) != 0; /*0x10175950*/
*(v15 - 1) = ((1 << v16) & (unsigned __int16)v6) != 0; /*0x10175953*/
*v15 = result; /*0x10175956*/
++v16; /*0x10175958*/
v15 += 32; /*0x10175959*/
}
return result; /*0x1017595f*/
}
