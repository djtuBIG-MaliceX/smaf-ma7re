// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C0F90
// address: 0x101c0f90
// end: 0x101c113d
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_101C0F90(int a1)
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

v2 = v1; /*0x101c0fa8*/
v3 = (unsigned __int8)byte_105CA0E8[4 * v1 + a1]; /*0x101c0fb2*/
v19 = byte_105CA0E8[4 * v1 + a1]; /*0x101c0fbc*/
v4 = 140 * v3; /*0x101c0fc0*/
v5 = *(_DWORD *)(552 * v3 + dword_10A4C4E0 + 36); /*0x101c0fcc*/
result = *((_BYTE *)dword_10A4C4E4 + 140 * v3 + 48); /*0x101c0fd0*/
v7 = (char *)dword_10A4C4E4 + v4; /*0x101c0fd4*/
if ( result != -1 ) /*0x101c0fd8*/
{
v7[49] = result; /*0x101c0fe1*/
switch ( v1 ) /*0x101c0fea*/
{
case 0u: /*0x101c0fea*/
case 1u: /*0x101c0fea*/
v8 = a1; /*0x101c0ff1*/
goto LABEL_9; /*0x101c0ff3*/
case 2u: /*0x101c0fea*/
case 6u: /*0x101c0fea*/
if ( v5 == 0 ) /*0x101c0ff7*/
return result; /*0x101c0ff7*/
v8 = *(_BYTE *)(v5 + 24) + 4; /*0x101c1001*/
LABEL_9:
v20 = -14; /*0x101c1016*/
v21 = v8 | 0x80; /*0x101c101d*/
v22 = -7; /*0x101c1021*/
if ( v7[49] == 2 ) /*0x101c102a*/
{
v23 = 0x80; /*0x101c102c*/
v9 = v7[58]; /*0x101c1031*/
v10 = 0; /*0x101c1034*/
v18 = 0x80; /*0x101c1038*/
if ( v9 == 1 || v9 == 2 ) /*0x101c1041*/
{
v11 = v7[59]; /*0x101c1043*/
if ( v11 == 1 || v11 == 2 ) /*0x101c104c*/
sub_101F99A0(a1: 0, a2: 131456, a3: 0, a4: 1); /*0x101c1052*/
}
}
else
{
v12 = v7[54] & 3; /*0x101c1059*/
v18 = v12 | 0xC0; /*0x101c105d*/
v23 = v12 | 0xC0; /*0x101c1061*/
v13 = v7[58]; /*0x101c1065*/
v10 = v12 + 2; /*0x101c1068*/
if ( v13 == 1 || v13 == 2 ) /*0x101c1071*/
{
v14 = v7[59]; /*0x101c1073*/
if ( v14 == 1 || v14 == 2 ) /*0x101c107c*/
sub_101F99A0(a1: 0, a2: 131456, a3: (v7[54] & 3) + 2, a4: 1); /*0x101c1093*/
}
}
result = sub_101CC8D0(a1: &v20, a2: 4); /*0x101c10a2*/
if ( v2 <= 1 ) /*0x101c10ac*/
{
v15 = sub_101F4A80(a1, a2: v10, a3: &v20); /*0x101c10c1*/
result = sub_101CC8D0(a1: &v20, a2: v15); /*0x101c10cc*/
if ( v5 != 0 ) /*0x101c10d6*/
{
v16 = (char *)(v5 + 24); /*0x101c10d8*/
for ( i = 2; i != 0; --i ) /*0x101c10db*/
{
result = *v16; /*0x101c10e0*/
if ( (unsigned __int8)*v16 < 4u && *(v16 - 8) == v19 && v16[2] != 1 ) /*0x101c10f3*/
{
v21 = (result + 4) | 0x80; /*0x101c1101*/
v20 = -14; /*0x101c110c*/
v22 = -7; /*0x101c1111*/
v23 = v18; /*0x101c1116*/
result = sub_101CC8D0(a1: &v20, a2: 4); /*0x101c111a*/
}
v16 += 20; /*0x101c1122*/
}
}
}
v7[48] = -1; /*0x101c1128*/
break; /*0x101c1128*/
case 3u: /*0x101c0fea*/
v8 = a1 + 8; /*0x101c1006*/
goto LABEL_9; /*0x101c1009*/
case 4u: /*0x101c0fea*/
v8 = 2 * a1 + 9; /*0x101c100b*/
goto LABEL_9; /*0x101c100f*/
case 8u: /*0x101c0fea*/
v8 = 12; /*0x101c1011*/
goto LABEL_9; /*0x101c1011*/
default:
return result;
}
}
return result; /*0x101c112c*/
}
