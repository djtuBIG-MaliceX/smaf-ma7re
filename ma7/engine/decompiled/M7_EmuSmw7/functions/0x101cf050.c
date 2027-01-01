// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CF050
// address: 0x101cf050
// end: 0x101cf1e4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101CF050(int a1, _BYTE *a2, unsigned int a3)
{
unsigned __int16 v3; // bx
unsigned int v4; // ebx
int result; // eax
unsigned int v6; // ecx
unsigned int v7; // eax
_BYTE *v8; // esi
int v9; // ebx
unsigned __int16 v10; // dx
_BYTE *v11; // esi
int v12; // edx
unsigned int v13; // ebp
unsigned int v14; // ebx
unsigned int v15; // eax
unsigned int v16; // [esp+Ch] [ebp-4h]
unsigned int v17; // [esp+18h] [ebp+8h]

HIBYTE(v3) = *a2; /*0x101cf059*/
LOBYTE(v3) = a2[1]; /*0x101cf063*/
v4 = (unsigned __int8)a2[3] | (((unsigned __int8)a2[2] | (v3 << 8)) << 8); /*0x101cf076*/
v16 = v4; /*0x101cf07a*/
if ( sub_10026A70(a1: v4, a2: a1, a3: (int)a2) < 0 ) /*0x101cf088*/
return 0; /*0x101cf08c*/
v6 = a3; /*0x101cf091*/
if ( a3 < 4 ) /*0x101cf098*/
return -19; /*0x101cf09c*/
v7 = a3 - 4; /*0x101cf0a4*/
v8 = a2 + 4; /*0x101cf0a7*/
v17 = a3 - 4; /*0x101cf0ae*/
if ( a3 - 4 >= 8 ) /*0x101cf0b2*/
{
while ( 1 ) /*0x101cf0d3*/
{
v9 = (unsigned __int8)v8[2]; /*0x101cf0d3*/
HIBYTE(v10) = *v8; /*0x101cf0d9*/
v11 = v8 + 8; /*0x101cf0db*/
LOBYTE(v10) = *(v11 - 7); /*0x101cf0de*/
v12 = (unsigned __int8)*(v11 - 5) | ((v9 | (v10 << 8)) << 8); /*0x101cf0ed*/
BYTE1(v9) = *(v11 - 1); /*0x101cf0f1*/
v13 = v12; /*0x101cf0f4*/
LOBYTE(v9) = *(v11 - 2); /*0x101cf0fa*/
v14 = (unsigned __int8)*(v11 - 4) | (((unsigned __int8)*(v11 - 3) | ((unsigned __int16)v9 << 8)) << 8); /*0x101cf109*/
if ( v14 < 4 || v14 > v6 || v7 < v14 + 8 ) /*0x101cf121*/
return -19; /*0x101cf1dc*/
if ( sub_1023DF80(a1: v12, a2: v16) == 0 ) /*0x101cf136*/
{
if ( v13 > 0x666D7420 ) /*0x101cf13e*/
{
if ( v13 == 2004053360 && *(_DWORD *)(a1 + 96) != 1819436910 ) /*0x101cf1a2*/
*(_DWORD *)(a1 + 20 * *(_DWORD *)(a1 + 92) + 108) = v11; /*0x101cf1aa*/
}
else
{
switch ( v13 ) /*0x101cf140*/
{
case 0x666D7420u: /*0x101cf140*/
*(_DWORD *)(a1 + 20 * *(_DWORD *)(a1 + 92) + 104) = v11; /*0x101cf18d*/
break;
case 0x4C495354u: /*0x101cf140*/
result = sub_101CF050(a1, a2: v11, a3: v14); /*0x101cf175*/
if ( result < 0 ) /*0x101cf17f*/
return result; /*0x101cf17f*/
break;
case 0x64617461u: /*0x101cf140*/
v15 = *(_DWORD *)(a1 + 92); /*0x101cf152*/
if ( v15 < 0x80 ) /*0x101cf15a*/
{
*(_DWORD *)(a1 + 20 * v15 + 112) = v11; /*0x101cf15f*/
*(_DWORD *)(a1 + 20 * (*(_DWORD *)(a1 + 92))++ + 116) = v14; /*0x101cf169*/
}
break;
default:
break; /*0x101cf140*/
}
}
}
v8 = &v11[v14]; /*0x101cf1ae*/
if ( (v14 & 1) != 0 ) /*0x101cf1b3*/
++v8; /*0x101cf1b5*/
v17 += -8 - v14; /*0x101cf1c6*/
if ( v17 < 8 ) /*0x101cf1ca*/
{
v4 = v16; /*0x101cf1d0*/
goto LABEL_6; /*0x101cf1d4*/
}
v7 = v17; /*0x101cf0cb*/
v6 = a3; /*0x101cf0cf*/
}
}
else
{
LABEL_6:
if ( v4 == 1819436910 ) /*0x101cf0ba*/
*(_DWORD *)(a1 + 96) = 0; /*0x101cf0bc*/
return 0; /*0x101cf0c3*/
}
}
