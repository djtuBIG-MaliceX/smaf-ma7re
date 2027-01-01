// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F2890
// address: 0x100f2890
// end: 0x100f2a3d
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_100F2890(int a1)
{
unsigned int v1; // ecx
unsigned int v2; // edi
int v3; // eax
int v4; // esi
int v5; // ebp
char result; // al
char *v7; // esi
char v8; // al
char v9; // al
unsigned __int8 v10; // bl
char v11; // al
char v12; // bl
char v13; // al
char v14; // al
int v15; // eax
char *v16; // edi
int i; // ebx
char v18; // [esp+13h] [ebp-49h]
char v19; // [esp+14h] [ebp-48h]
char v20; // [esp+18h] [ebp-44h] BYREF
char v21; // [esp+19h] [ebp-43h]
char v22; // [esp+1Ah] [ebp-42h]
char v23; // [esp+1Bh] [ebp-41h]

v2 = v1; /*0x100f28a8*/
v3 = (unsigned __int8)byte_10430958[4 * v1 + a1]; /*0x100f28b2*/
v19 = byte_10430958[4 * v1 + a1]; /*0x100f28bc*/
v4 = 140 * v3; /*0x100f28c0*/
v5 = *(_DWORD *)(552 * v3 + dword_109B1E80 + 36); /*0x100f28cc*/
result = *((_BYTE *)dword_109B1E84 + 140 * v3 + 48); /*0x100f28d0*/
v7 = (char *)dword_109B1E84 + v4; /*0x100f28d4*/
if ( result != -1 ) /*0x100f28d8*/
{
v7[49] = result; /*0x100f28e1*/
switch ( v1 ) /*0x100f28ea*/
{
case 0u: /*0x100f28ea*/
case 1u: /*0x100f28ea*/
v8 = a1; /*0x100f28f1*/
goto LABEL_9; /*0x100f28f3*/
case 2u: /*0x100f28ea*/
case 6u: /*0x100f28ea*/
if ( v5 == 0 ) /*0x100f28f7*/
return result; /*0x100f28f7*/
v8 = *(_BYTE *)(v5 + 24) + 4; /*0x100f2901*/
LABEL_9:
v20 = -14; /*0x100f2916*/
v21 = v8 | 0x80; /*0x100f291d*/
v22 = -7; /*0x100f2921*/
if ( v7[49] == 2 ) /*0x100f292a*/
{
v23 = 0x80; /*0x100f292c*/
v9 = v7[58]; /*0x100f2931*/
v10 = 0; /*0x100f2934*/
v18 = 0x80; /*0x100f2938*/
if ( v9 == 1 || v9 == 2 ) /*0x100f2941*/
{
v11 = v7[59]; /*0x100f2943*/
if ( v11 == 1 || v11 == 2 ) /*0x100f294c*/
sub_10122050(a1: 0, a2: 131456, a3: 0, a4: 1); /*0x100f2952*/
}
}
else
{
v12 = v7[54] & 3; /*0x100f2959*/
v18 = v12 | 0xC0; /*0x100f295d*/
v23 = v12 | 0xC0; /*0x100f2961*/
v13 = v7[58]; /*0x100f2965*/
v10 = v12 + 2; /*0x100f2968*/
if ( v13 == 1 || v13 == 2 ) /*0x100f2971*/
{
v14 = v7[59]; /*0x100f2973*/
if ( v14 == 1 || v14 == 2 ) /*0x100f297c*/
sub_10122050(a1: 0, a2: 131456, a3: (v7[54] & 3) + 2, a4: 1); /*0x100f2993*/
}
}
result = sub_100FDFA0(a1: &v20, a2: 4); /*0x100f29a2*/
if ( v2 <= 1 ) /*0x100f29ac*/
{
v15 = sub_1011D130(a1, a2: v10, a3: &v20); /*0x100f29c1*/
result = sub_100FDFA0(a1: &v20, a2: v15); /*0x100f29cc*/
if ( v5 != 0 ) /*0x100f29d6*/
{
v16 = (char *)(v5 + 24); /*0x100f29d8*/
for ( i = 2; i != 0; --i ) /*0x100f29db*/
{
result = *v16; /*0x100f29e0*/
if ( (unsigned __int8)*v16 < 4u && *(v16 - 8) == v19 && v16[2] != 1 ) /*0x100f29f3*/
{
v21 = (result + 4) | 0x80; /*0x100f2a01*/
v20 = -14; /*0x100f2a0c*/
v22 = -7; /*0x100f2a11*/
v23 = v18; /*0x100f2a16*/
result = sub_100FDFA0(a1: &v20, a2: 4); /*0x100f2a1a*/
}
v16 += 20; /*0x100f2a22*/
}
}
}
v7[48] = -1; /*0x100f2a28*/
break; /*0x100f2a28*/
case 3u: /*0x100f28ea*/
v8 = a1 + 8; /*0x100f2906*/
goto LABEL_9; /*0x100f2909*/
case 4u: /*0x100f28ea*/
v8 = 2 * a1 + 9; /*0x100f290b*/
goto LABEL_9; /*0x100f290f*/
case 8u: /*0x100f28ea*/
v8 = 12; /*0x100f2911*/
goto LABEL_9; /*0x100f2911*/
default:
return result;
}
}
return result; /*0x100f2a2c*/
}
