// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A41E0
// address: 0x100a41e0
// end: 0x100a44b7
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_100A41E0@<al>(_DWORD *a1@<edx>, int a2, int a3)
{
int v3; // ecx
int v4; // ebx
unsigned __int8 v5; // al
int v6; // edi
int v7; // ecx
unsigned int v8; // esi
unsigned int v9; // eax
int v10; // edi
_DWORD *v11; // edx
unsigned int v12; // esi
int v13; // eax
BOOL v14; // ebx
unsigned int *v15; // esi
_DWORD *v16; // esi
_DWORD *v17; // ecx

v3 = a1[5]; /*0x100a41e1*/
v4 = a1[12]; /*0x100a41e5*/
v5 = *(_BYTE *)(v3 + v4); /*0x100a41e8*/
v6 = v3 + 1; /*0x100a41f3*/
v7 = v5 >> 6; /*0x100a41fd*/
v8 = v5 & 0xF; /*0x100a4200*/
v9 = v5 & 0x30; /*0x100a4203*/
a1[5] = v6; /*0x100a4206*/
if ( v9 != 0 ) /*0x100a4209*/
{
if ( v9 == 32 ) /*0x100a4212*/
{
if ( *a1 != 2 || v8 != 0 && v8 < 0xF ) /*0x100a447f*/
*(_BYTE *)(26 * v7 + a2 + 12) = dword_103FD2C8[v8]; /*0x100a448d*/
}
else if ( v9 == 48 ) /*0x100a421b*/
{
v9 = *(unsigned __int8 *)(v6 + v4); /*0x100a4221*/
a1[5] = v6 + 1; /*0x100a4229*/
switch ( v8 ) /*0x100a4232*/
{
case 0u: /*0x100a4232*/
if ( *a1 == 2 ) /*0x100a423c*/
{
if ( v9 >= 0x80 ) /*0x100a4243*/
return v9; /*0x100a4243*/
v10 = 26 * v7 + a2; /*0x100a424e*/
*(_BYTE *)(v10 + 10) = a1[10 * v7 + 13]; /*0x100a425c*/
if ( *(_BYTE *)(v7 + a3) == 0 ) /*0x100a4263*/
{
v11 = a1 + 1076; /*0x100a4269*/
if ( v11 == nullptr ) /*0x100a426f*/
{
LABEL_14:
*(_BYTE *)(v10 + 10) = 0; /*0x100a4291*/
*(_BYTE *)(v10 + 11) = 0; /*0x100a4297*/
LOBYTE(v9) = 0; /*0x100a4291*/
return v9; /*0x100a429f*/
}
v12 = 0; /*0x100a4271*/
while ( *v11 != 1 || v11[1] != v9 ) /*0x100a427d*/
{
if ( *v11 != -1 ) /*0x100a4286*/
{
++v12; /*0x100a4288*/
v11 += 2; /*0x100a4289*/
if ( v12 < 0x10 ) /*0x100a428f*/
continue; /*0x100a428f*/
}
goto LABEL_14; /*0x100a428f*/
}
}
goto LABEL_21; /*0x100a427d*/
}
v13 = v9 & 3; /*0x100a42a0*/
v14 = a1[2 * v13 + 1076] == 1; /*0x100a42b1*/
v10 = 26 * v7 + a2; /*0x100a42c0*/
*(_BYTE *)(v10 + 10) = v14; /*0x100a42c3*/
if ( v14 ) /*0x100a42c6*/
{
LABEL_20:
v9 = a1[2 * v13 + 1077]; /*0x100a4323*/
LABEL_21:
*(_BYTE *)(v10 + 11) = v9; /*0x100a432a*/
return v9; /*0x100a4332*/
}
switch ( a1[2 * v13 + 1077] ) /*0x100a42db*/
{
case 0: /*0x100a42db*/
case 1: /*0x100a42db*/
a1[2 * v13 + 1077] = 2; /*0x100a42e2*/
v9 = a1[2 * v13 + 1077]; /*0x100a42ed*/
*(_BYTE *)(v10 + 11) = v9; /*0x100a42f4*/
break; /*0x100a42fc*/
case 0x2C: /*0x100a42db*/
case 0x30: /*0x100a42db*/
case 0x31: /*0x100a42db*/
a1[2 * v13 + 1077] = 50; /*0x100a42fd*/
v9 = a1[2 * v13 + 1077]; /*0x100a4308*/
*(_BYTE *)(v10 + 11) = v9; /*0x100a430f*/
break; /*0x100a4317*/
case 0x75: /*0x100a42db*/
a1[2 * v13 + 1077] = 116; /*0x100a4318*/
goto LABEL_20; /*0x100a4318*/
default:
goto LABEL_20;
}
break; /*0x100a4318*/
case 1u: /*0x100a4232*/
if ( *a1 == 2 && (v9 < 2 || v9 == 128 || v9 == 129) ) /*0x100a4351*/
{
a1[10 * v7 + 13] = v9; /*0x100a435b*/
*(_BYTE *)(v7 + a3) = 1; /*0x100a4365*/
}
return v9; /*0x100a436b*/
case 2u: /*0x100a4232*/
v15 = &a1[10 * v7 + 20]; /*0x100a4370*/
v9 = sub_1010B3B0(a1: *a1, a2: *v15); /*0x100a4379*/
*v15 = v9; /*0x100a4382*/
return v9; /*0x100a4388*/
case 3u: /*0x100a4232*/
if ( *a1 == 2 && v9 < 0x80 ) /*0x100a4397*/
{
LOBYTE(v9) = dword_103FD308[v9]; /*0x100a439d*/
*(_BYTE *)(26 * v7 + a2 + 12) = v9; /*0x100a43a9*/
}
return v9; /*0x100a43b0*/
case 4u: /*0x100a4232*/
if ( *a1 != 2 || v9 < 0x80 ) /*0x100a43bb*/
{
v16 = &a1[10 * v7]; /*0x100a43c4*/
if ( v16[22] == 1 ) /*0x100a43cb*/
{
*(_BYTE *)(26 * v7 + a2 + 17) = *((_BYTE *)v16 + 72); /*0x100a43d5*/
v16[22] = 0; /*0x100a43d9*/
}
LOWORD(v9) = (v9 & 0x7F) << 7; /*0x100a43e3*/
*(_WORD *)(26 * v7 + a2 + 28) = v9; /*0x100a43eb*/
}
return v9; /*0x100a43f3*/
case 5u: /*0x100a4232*/
if ( *a1 == 2 && v9 <= 0x18 ) /*0x100a4400*/
{
v17 = &a1[10 * v7]; /*0x100a440b*/
v17[22] = 1; /*0x100a440f*/
v17[18] = v9; /*0x100a4416*/
}
return v9; /*0x100a441b*/
case 6u: /*0x100a4232*/
if ( *a1 == 2 && v9 < 0x80 ) /*0x100a442a*/
a1[10 * v7 + 19] = v9; /*0x100a4436*/
return v9; /*0x100a443c*/
case 0xAu: /*0x100a4232*/
if ( *a1 != 2 || v9 < 0x80 ) /*0x100a4447*/
{
LOBYTE(v9) = v9 & 0x7F; /*0x100a4449*/
*(_BYTE *)(26 * v7 + a2 + 24) = v9; /*0x100a4450*/
}
return v9; /*0x100a4457*/
case 0xBu: /*0x100a4232*/
if ( *a1 != 2 || v9 < 0x80 ) /*0x100a4462*/
{
LOBYTE(v9) = v9 & 0x7F; /*0x100a4464*/
*(_BYTE *)(26 * v7 + a2 + 13) = v9; /*0x100a446b*/
}
return v9; /*0x100a4472*/
default:
return v9;
}
}
}
else if ( *a1 != 2 || v8 != 0 && v8 < 0xF ) /*0x100a44a1*/
{
LOBYTE(v9) = dword_103FD288[v8]; /*0x100a44a3*/
*(_BYTE *)(26 * v7 + a2 + 13) = v9; /*0x100a44ad*/
}
return v9; /*0x100a429a*/
}
