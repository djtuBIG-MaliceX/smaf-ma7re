// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A52A0
// address: 0x100a52a0
// end: 0x100a5527
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100A52A0(int a1, _BYTE *a2, unsigned int a3)
{
int v3; // ecx
int result; // eax
unsigned int v5; // eax
unsigned __int8 v6; // cl
unsigned __int8 v7; // al
unsigned int v8; // ebx
int v9; // edx
unsigned int v10; // eax
_DWORD *v11; // ecx
int v12; // [esp+4h] [ebp-40h]
unsigned int v13; // [esp+8h] [ebp-3Ch]
int v14; // [esp+Ch] [ebp-38h]
unsigned int v15; // [esp+10h] [ebp-34h]
_BYTE v16[44]; // [esp+14h] [ebp-30h] BYREF
unsigned int v17; // [esp+50h] [ebp+Ch]

if ( a3 < 0x19 ) /*0x100a52b8*/
return 0; /*0x100a52b8*/
v3 = (unsigned __int8)a2[2]; /*0x100a52be*/
if ( v3 + 3 > a3 || *a2 != 0xFF || a2[1] != 0xF0 || a2[3] != 67 || a2[4] != 5 || a2[v3 + 2] != 0xF7 ) /*0x100a52fa*/
return 0; /*0x100a551b*/
v17 = 0; /*0x100a5309*/
if ( v3 == 22 )
{
if ( a2[5] != 2 ) /*0x100a535a*/
return 0; /*0x100a535a*/
HIWORD(v5) = 0; /*0x100a5360*/
BYTE1(v5) = a2[8]; /*0x100a5362*/
v17 = (unsigned __int8)a2[23]; /*0x100a5368*/
v14 = 1; /*0x100a5370*/
v13 = 14; /*0x100a5378*/
LOBYTE(v5) = a2[9]; /*0x100a5380*/
LOWORD(v15) = v5; /*0x100a5383*/
if ( (a2[10] & 4) != 0 || (a2[11] & 3) != 0 || v5 == 0 || v5 > 0xBB80 ) /*0x100a5399*/
return 0; /*0x100a5399*/
}
else
{
if ( v3 != 23 && v3 != 37 ) /*0x100a5315*/
return 0; /*0x100a5315*/
if ( a2[5] != 1 ) /*0x100a531b*/
return 0; /*0x100a531b*/
v15 = (unsigned __int8)a2[8]; /*0x100a532c*/
v14 = 0; /*0x100a5330*/
v13 = v3 != 23 ? 42 : 22;
if ( v15 > 0x7F ) /*0x100a5342*/
return 0; /*0x100a5342*/
}
v6 = a2[6]; /*0x100a539b*/
if ( v6 != 1 ) /*0x100a53a1*/
{
if ( v6 == 0x81 ) /*0x100a53a6*/
goto LABEL_23; /*0x100a53a6*/
return 0; /*0x100a5355*/
}
if ( a2[7] > 0x7Fu ) /*0x100a53b1*/
return 0; /*0x100a53b1*/
LABEL_23:
if ( v6 == 0x81 ) /*0x100a53b6*/
{
v7 = a2[7]; /*0x100a53b8*/
if ( v7 == 0 || v7 > 0x2Fu ) /*0x100a53c1*/
return 0; /*0x100a53c1*/
}
v12 = *(_DWORD *)(a1 + 4) + 20; /*0x100a53d2*/
if ( sub_100A3C40(result: (_DWORD *)(*(_DWORD *)(a1 + 4) + 4324), a2: (unsigned __int8)a2[7], a3: v6) != nullptr ) /*0x100a53e5*/
return 0; /*0x100a5442*/
if ( a2[2] == 22 ) /*0x100a53ee*/
{
sub_101E3010(); /*0x100a5424*/
}
else
{
if ( a2[2] != 23 && a2[2] != 37 ) /*0x100a53f6*/
return 0; /*0x100a53f6*/
sub_1010C480(a1: a2 + 9); /*0x100a5404*/
}
if ( v14 != 1 ) /*0x100a5430*/
{
sub_1008C3B0(a1: (int)v16, a2: v13); /*0x100a548f*/
v8 = v17; /*0x100a5494*/
LABEL_42:
v9 = v12; /*0x100a549b*/
goto LABEL_43; /*0x100a549b*/
}
if ( (v17 & 0x80u) != 0 ) /*0x100a5438*/
{
v8 = v17 & 0x7F; /*0x100a543a*/
if ( v8 > 6 ) /*0x100a5440*/
return 0; /*0x100a5440*/
goto LABEL_42; /*0x100a5440*/
}
v9 = v12; /*0x100a5455*/
if ( *(_DWORD *)(v12 + 8 * v17 + 4432) == 0 ) /*0x100a5462*/
return 0; /*0x100a5462*/
v8 = v17 | 0x80; /*0x100a5464*/
if ( (v17 | 0x80) > 0xBF ) /*0x100a5470*/
return 0; /*0x100a5484*/
LABEL_43:
v10 = 0; /*0x100a549f*/
v11 = (_DWORD *)(v9 + 4304); /*0x100a54a1*/
while ( *v11 != -1 ) /*0x100a54aa*/
{
++v10; /*0x100a54ac*/
v11 += 2; /*0x100a54ad*/
if ( v10 >= 0x10 ) /*0x100a54b3*/
goto LABEL_48; /*0x100a54b3*/
}
*(_DWORD *)(v9 + 8 * v10 + 4304) = (unsigned __int8)a2[6]; /*0x100a54bb*/
*(_DWORD *)(v9 + 8 * v10 + 4308) = (unsigned __int8)a2[7]; /*0x100a54c6*/
LABEL_48:
result = sub_1008B7D0( /*0x100a54cd*/
a1,
a2: (unsigned __int8)a2[6],
a3: (unsigned __int8)a2[7],
a4: v14,
a5: v15,
a6: v8,
a7: 0,
a8: 0,
a9: (int)v16,
a10: v13);
if ( result == 0 ) /*0x100a54fb*/
return 1; /*0x100a5504*/
return result; /*0x100a5348*/
}
