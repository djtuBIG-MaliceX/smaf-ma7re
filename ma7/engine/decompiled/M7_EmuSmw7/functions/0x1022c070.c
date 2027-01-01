// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022C070
// address: 0x1022c070
// end: 0x1022c5ed
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_1022C070(unsigned int a1, unsigned int a2)
{
int v2; // esi
int v3; // eax
unsigned int v4; // ecx
int v5; // ebx
int v6; // edx
int v7; // edi
int v8; // edi
int v9; // eax
int *v10; // edx
void (__cdecl *v11)(int, int, int); // eax
void (__cdecl *v12)(unsigned int *); // ecx
void (__cdecl *v13)(); // eax
int v14; // eax
void (__cdecl *v15)(int, int, int); // eax
void (__cdecl *v16)(unsigned int, int, int); // eax
int v17; // edi
int v18; // eax
int *v19; // edx
void (__cdecl *v20)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // esi
int v21; // [esp+10h] [ebp-20h]
unsigned int v22; // [esp+14h] [ebp-1Ch] BYREF
int v23; // [esp+18h] [ebp-18h]
_DWORD v24[5]; // [esp+1Ch] [ebp-14h] BYREF
int v25; // [esp+34h] [ebp+4h]

v2 = 0; /*0x1022c07a*/
if ( a1 != 0 ) /*0x1022c07f*/
{
if ( a1 < 0x100 || a1 > 0x103 ) /*0x1022c099*/
{
if ( a1 < 0x200 || a1 > 0x203 ) /*0x1022c0b0*/
{
if ( a1 == 768 ) /*0x1022c0bf*/
{
v3 = 4; /*0x1022c0c1*/
}
else if ( a1 < 0x400 || a1 > 0x401 ) /*0x1022c0d6*/
{
if ( a1 < 0x600 || a1 > 0x603 ) /*0x1022c0ed*/
{
if ( a1 == 1792 ) /*0x1022c0fc*/
{
v3 = 8; /*0x1022c0fe*/
}
else
{
if ( a1 != 2048 ) /*0x1022c10b*/
return; /*0x1022c10b*/
v3 = 9; /*0x1022c111*/
}
}
else
{
v3 = 7; /*0x1022c0ef*/
}
}
else
{
v3 = 5; /*0x1022c0d8*/
}
}
else
{
v3 = 3; /*0x1022c0b2*/
}
}
else
{
v3 = 2; /*0x1022c09b*/
}
}
else
{
v3 = 1; /*0x1022c081*/
}
v4 = (a1 & 0xF) + 1; /*0x1022c119*/
if ( v4 > 4 ) /*0x1022c11d*/
return; /*0x1022c11d*/
v5 = dword_1078FFA0[4 * v3 + v3 + v4]; /*0x1022c12f*/
if ( a2 > 0xF ) /*0x1022c136*/
{
switch ( a2 ) /*0x1022c15b*/
{
case 0x11u: /*0x1022c15b*/
v7 = 0; /*0x1022c191*/
v6 = 4; /*0x1022c193*/
v23 = 0; /*0x1022c198*/
goto LABEL_34; /*0x1022c19c*/
case 0x77u: /*0x1022c15b*/
v7 = 1; /*0x1022c1b8*/
goto LABEL_33; /*0x1022c1b8*/
case 0x78u: /*0x1022c15b*/
case 0x7Fu: /*0x1022c15b*/
v7 = 0; /*0x1022c173*/
LABEL_33:
v6 = 2; /*0x1022c1bd*/
v23 = -1; /*0x1022c1c2*/
goto LABEL_34; /*0x1022c1c2*/
case 0x7Au: /*0x1022c15b*/
v7 = 0; /*0x1022c177*/
v6 = 8; /*0x1022c179*/
v23 = 0; /*0x1022c17e*/
goto LABEL_34; /*0x1022c182*/
case 0x7Bu: /*0x1022c15b*/
v7 = 0; /*0x1022c184*/
v6 = 5; /*0x1022c186*/
v23 = 0; /*0x1022c18b*/
goto LABEL_34; /*0x1022c18f*/
case 0x7Cu: /*0x1022c15b*/
v7 = 0; /*0x1022c1ab*/
v6 = 7; /*0x1022c1ad*/
v23 = 0; /*0x1022c1b2*/
goto LABEL_34; /*0x1022c1b6*/
case 0x7Du: /*0x1022c15b*/
v7 = 0; /*0x1022c19e*/
v6 = 6; /*0x1022c1a0*/
v23 = 0; /*0x1022c1a5*/
goto LABEL_34; /*0x1022c1a9*/
case 0x7Eu: /*0x1022c15b*/
v6 = 1; /*0x1022c162*/
v7 = 0; /*0x1022c167*/
v23 = -2; /*0x1022c169*/
goto LABEL_34; /*0x1022c171*/
default:
if ( (a2 & 0xFFFF0000) != 0x10000 ) /*0x1022c4fe*/
return; /*0x1022c4fe*/
v17 = 0; /*0x1022c504*/
v18 = 2; /*0x1022c506*/
v19 = dword_10790084; /*0x1022c50b*/
break; /*0x1022c50b*/
}
while ( 1 ) /*0x1022c510*/
{
if ( v17 == 0 ) /*0x1022c512*/
{
if ( *(v19 - 1) == v5 && *v19 == v4 ) /*0x1022c51b*/
{
v2 = v18 - 2; /*0x1022c51d*/
}
else if ( v19[10] == v5 && v19[11] == v4 ) /*0x1022c52a*/
{
v2 = v18 - 1; /*0x1022c52c*/
}
else if ( v19[21] == v5 && v19[22] == v4 ) /*0x1022c539*/
{
v2 = v18; /*0x1022c53b*/
}
else if ( v19[32] == v5 && v19[33] == v4 ) /*0x1022c54d*/
{
v2 = v18 + 1; /*0x1022c54f*/
}
else
{
if ( v19[43] != v5 || v19[44] != v4 ) /*0x1022c562*/
goto LABEL_132; /*0x1022c562*/
v2 = v18 + 2; /*0x1022c564*/
}
v17 = 1; /*0x1022c567*/
}
LABEL_132:
v18 += 5; /*0x1022c56c*/
v19 += 55; /*0x1022c572*/
if ( (unsigned int)(v18 - 2) > 9 ) /*0x1022c57b*/
{
if ( v17 == 1 ) /*0x1022c580*/
{
sub_1023B630(a1: dword_10697DB8[4 * v5 + v5 + v4], a2: 256, a3: (unsigned __int16)a2, a4: (int)v24); /*0x1022c5a3*/
v20 = (void (__cdecl *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))*(&off_107900A8 + 11 * v2); /*0x1022c5ab*/
if ( v20 != nullptr ) /*0x1022c5ca*/
v20(a1: v24[0], a2: v24[2], a3: v24[3], a4: v24[4], a5: v24[1]); /*0x1022c5e0*/
}
return; /*0x1022c5e0*/
}
}
}
v6 = 3; /*0x1022c138*/
v7 = a2; /*0x1022c13d*/
v23 = a2; /*0x1022c13f*/
LABEL_34:
v21 = v6; /*0x1022c1d0*/
v25 = v7; /*0x1022c1d4*/
switch ( v5 ) /*0x1022c1e5*/
{
case 1: /*0x1022c1e5*/
case 4: /*0x1022c1e5*/
case 5: /*0x1022c1e5*/
case 6: /*0x1022c1e5*/
case 7: /*0x1022c1e5*/
case 8: /*0x1022c1e5*/
case 12: /*0x1022c1e5*/
case 13: /*0x1022c1e5*/
case 14: /*0x1022c1e5*/
case 15: /*0x1022c1e5*/
case 16: /*0x1022c1e5*/
v8 = 0; /*0x1022c1ec*/
v9 = 2; /*0x1022c1ee*/
v10 = dword_10790084; /*0x1022c1f3*/
while ( 1 ) /*0x1022c1f8*/
{
if ( v8 == 0 ) /*0x1022c1fa*/
{
if ( *(v10 - 1) == v5 && *v10 == v4 ) /*0x1022c203*/
{
v2 = v9 - 2; /*0x1022c205*/
}
else if ( v10[10] == v5 && v10[11] == v4 ) /*0x1022c212*/
{
v2 = v9 - 1; /*0x1022c214*/
}
else if ( v10[21] == v5 && v10[22] == v4 ) /*0x1022c221*/
{
v2 = v9; /*0x1022c223*/
}
else if ( v10[32] == v5 && v10[33] == v4 ) /*0x1022c235*/
{
v2 = v9 + 1; /*0x1022c237*/
}
else
{
if ( v10[43] != v5 || v10[44] != v4 ) /*0x1022c24a*/
goto LABEL_53; /*0x1022c24a*/
v2 = v9 + 2; /*0x1022c24c*/
}
v8 = 1; /*0x1022c24f*/
}
LABEL_53:
v9 += 5; /*0x1022c254*/
v10 += 55; /*0x1022c25a*/
if ( (unsigned int)(v9 - 2) > 9 ) /*0x1022c263*/
{
if ( a2 == 127 ) /*0x1022c26c*/
{
dword_10790088[11 * v2] = 3; /*0x1022c273*/
LABEL_58:
if ( v8 == 1 ) /*0x1022c29f*/
{
v11 = (void (__cdecl *)(int, int, int))*(&off_10790090 + 11 * v2); /*0x1022c2aa*/
if ( v11 != nullptr ) /*0x1022c2b2*/
v11(a1: v2, a2: v21, a3: v25); /*0x1022c2c3*/
}
}
else if ( a2 != 124 || dword_107900A0[11 * v2] != 0 ) /*0x1022c296*/
{
goto LABEL_58; /*0x1022c296*/
}
return; /*0x1022c2cf*/
}
}
case 2: /*0x1022c1e5*/
v22 = v4 - 1; /*0x1022c2d6*/
if ( a2 == 127 ) /*0x1022c2da*/
dword_10790240[8 * v4] = 2; /*0x1022c2e1*/
v12 = (void (__cdecl *)(unsigned int *))*(&off_10790244 + 8 * v4); /*0x1022c2ee*/
if ( v12 != nullptr ) /*0x1022c2f6*/
v12(a1: &v22); /*0x1022c301*/
return; /*0x1022c30d*/
case 3: /*0x1022c1e5*/
if ( a2 == 127 ) /*0x1022c311*/
dword_107902E0[7 * v4] = 3; /*0x1022c318*/
v13 = (void (__cdecl *)())*(&off_107902E4 + 7 * v4); /*0x1022c327*/
goto LABEL_73; /*0x1022c32d*/
case 9: /*0x1022c1e5*/
if ( a2 == 127 ) /*0x1022c332*/
{
dword_10790318[9 * v4] = 3; /*0x1022c337*/
}
else if ( a2 == 124 && dword_1079032C[9 * v4] == 0 ) /*0x1022c355*/
{
return; /*0x1022c355*/
}
v13 = (void (__cdecl *)())*(&funcs_1022C370 + 9 * v4); /*0x1022c35e*/
LABEL_73:
if ( v13 != nullptr ) /*0x1022c367*/
v13(); /*0x1022c370*/
return; /*0x1022c37c*/
case 10: /*0x1022c1e5*/
case 11: /*0x1022c1e5*/
case 17: /*0x1022c1e5*/
case 21: /*0x1022c1e5*/
v14 = 0; /*0x1022c37d*/
if ( dword_10790358[0] == v5 && dword_1079035C[0] == v4 ) /*0x1022c38d*/
{
v2 = 0; /*0x1022c38f*/
LABEL_93:
v14 = 1; /*0x1022c404*/
goto LABEL_94; /*0x1022c404*/
}
if ( dword_10790384 == v5 && dword_10790388 == v4 ) /*0x1022c3a1*/
{
v2 = 1; /*0x1022c3a3*/
goto LABEL_93; /*0x1022c3a8*/
}
if ( dword_107903B0 == v5 && dword_107903B4 == v4 ) /*0x1022c3b8*/
{
v2 = 2; /*0x1022c3ba*/
goto LABEL_93; /*0x1022c3bf*/
}
if ( dword_107903DC == v5 && dword_107903E0 == v4 ) /*0x1022c3cf*/
{
v2 = 3; /*0x1022c3d1*/
goto LABEL_93; /*0x1022c3d6*/
}
if ( dword_10790408 == v5 && dword_1079040C == v4 ) /*0x1022c3e6*/
{
v2 = 4; /*0x1022c3e8*/
goto LABEL_93; /*0x1022c3ed*/
}
if ( dword_10790434 == v5 && dword_10790438 == v4 ) /*0x1022c3fd*/
{
v2 = 5; /*0x1022c3ff*/
goto LABEL_93; /*0x1022c3ff*/
}
LABEL_94:
if ( a2 == 127 || a2 == 120 || a2 == 119 ) /*0x1022c416*/
{
dword_10790360[11 * v2] = 3; /*0x1022c437*/
}
else if ( a2 == 124 && dword_1079037C[11 * v2] == 0 ) /*0x1022c42a*/
{
return; /*0x1022c42a*/
}
if ( v14 == 1 ) /*0x1022c444*/
{
v15 = (void (__cdecl *)(int, int, int))*(&off_10790364 + 11 * v2); /*0x1022c44f*/
if ( v15 != nullptr ) /*0x1022c457*/
v15(a1: v2, a2: v6, a3: v7); /*0x1022c460*/
}
break; /*0x1022c46c*/
case 18: /*0x1022c1e5*/
if ( a2 == 127 ) /*0x1022c470*/
{
dword_10790468[12 * v4] = 3; /*0x1022c478*/
}
else if ( a2 == 124 && dword_10790488[12 * v4] == 0 ) /*0x1022c497*/
{
return; /*0x1022c497*/
}
v16 = (void (__cdecl *)(unsigned int, int, int))*(&off_1079046C + 12 * v4); /*0x1022c4a3*/
if ( v16 != nullptr ) /*0x1022c4ab*/
v16(a1: v4 - 1, a2: v6, a3: v7); /*0x1022c4b5*/
return; /*0x1022c4c1*/
case 19: /*0x1022c1e5*/
if ( a2 == 127 ) /*0x1022c4c5*/
dword_107904F8[83 * v4] = 3; /*0x1022c4d1*/
return; /*0x1022c4e2*/
case 20: /*0x1022c1e5*/
v13 = (void (__cdecl *)())*(&off_10790794 + 9 * v4); /*0x1022c4e6*/
goto LABEL_73; /*0x1022c4ed*/
default:
return;
}
}
