// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E04D0
// address: 0x101e04d0
// end: 0x101e094a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101E04D0(int *a1)
{
int v1; // esi
int v2; // ebp
int v3; // ebx
unsigned int v4; // ecx
unsigned __int8 **v5; // eax
unsigned __int8 *v6; // edx
unsigned __int8 *v7; // edx
unsigned int v8; // ecx
int v9; // edi
_DWORD *v10; // edx
int v11; // edx
int v12; // eax
unsigned __int8 *v13; // edi
int v14; // ecx
unsigned __int8 v15; // dl
int v16; // eax
char v17; // cl
unsigned int v18; // edx
unsigned int v19; // edx
unsigned int v20; // eax
unsigned __int8 *v21; // edi
int v22; // eax
int v23; // ecx
int v24; // ecx
int v25; // ecx
unsigned int v27; // [esp-4h] [ebp-1Ch]
int v28; // [esp+10h] [ebp-8h]
_DWORD *v29; // [esp+14h] [ebp-4h]

v1 = a1[1]; /*0x101e04de*/
*(_DWORD *)(v1 + 23) = 0; /*0x101e04e1*/
*(_DWORD *)(v1 + 27) = 0; /*0x101e04e4*/
*(_DWORD *)(v1 + 31) = 0; /*0x101e04e7*/
*(_DWORD *)(v1 + 35) = 0; /*0x101e04ea*/
memset((void *)(v1 + 1672), 0, 0x400u); /*0x101e04fb*/
dword_10A507A8[0] = 0; /*0x101e04fd*/
dword_10A507AC = 0; /*0x101e0503*/
dword_10A507B0 = 0; /*0x101e0509*/
dword_10A507B4 = 0; /*0x101e050f*/
dword_10A507B8 = 0; /*0x101e0515*/
dword_10A507BC = 0; /*0x101e051b*/
dword_10A507C0 = 0; /*0x101e0521*/
dword_10A507C4 = 0; /*0x101e0527*/
dword_10A507C8 = 0; /*0x101e052d*/
dword_10A507CC = 0; /*0x101e0533*/
dword_10A507D0 = 0; /*0x101e0539*/
dword_10A507D4 = 0; /*0x101e053f*/
dword_10A507D8 = 0; /*0x101e0545*/
dword_10A507DC = 0; /*0x101e054b*/
dword_10A507E0 = 0; /*0x101e0551*/
dword_10A507E4 = 0; /*0x101e0557*/
dword_10A507E8 = 0; /*0x101e055d*/
dword_10A507EC = 0; /*0x101e0563*/
dword_10A507F0 = 0; /*0x101e0569*/
dword_10A507F4 = 0; /*0x101e056f*/
dword_10A507F8 = 0; /*0x101e0575*/
dword_10A507FC = 0; /*0x101e057b*/
dword_10A50800 = 0; /*0x101e0581*/
dword_10A50804 = 0; /*0x101e0587*/
dword_10A50808 = 0; /*0x101e058d*/
dword_10A5080C = 0; /*0x101e0593*/
dword_10A50810 = 0; /*0x101e0599*/
dword_10A50814 = 0; /*0x101e059f*/
dword_10A50818 = 0; /*0x101e05a5*/
dword_10A5081C = 0; /*0x101e05ab*/
dword_10A50820 = 0; /*0x101e05b1*/
dword_10A50824 = 0; /*0x101e05b7*/
memset(dword_10A505A8, 0, 0x200u); /*0x101e05c7*/
v2 = 0; /*0x101e05c9*/
memset(dword_10A503A8, 0, sizeof(dword_10A503A8)); /*0x101e05d5*/
v3 = v1 + 31672; /*0x101e05d7*/
*(_DWORD *)(v1 + 476) = 0; /*0x101e05dd*/
*(_DWORD *)(v1 + 492) = 0; /*0x101e05e3*/
*(_DWORD *)(v1 + 496) = 0; /*0x101e05e9*/
*(_DWORD *)(v1 + 468) = 0; /*0x101e05ef*/
*(_DWORD *)(v1 + 484) = 48; /*0x101e05f5*/
*(_DWORD *)(v1 + 480) = 125; /*0x101e05ff*/
*(_DWORD *)(v1 + 488) = 10240; /*0x101e0609*/
v4 = 0; /*0x101e0619*/
if ( *(_BYTE *)(v1 + 31860) != 0 ) /*0x101e061d*/
{
v5 = (unsigned __int8 **)(v1 + 32832); /*0x101e061f*/
do /*0x101e0666*/
{
if ( (unsigned int)*(v5 - 1) > 2 ) /*0x101e0629*/
{
*(_DWORD *)(v1 + 468) |= 1 << v4; /*0x101e063a*/
v6 = *v5; /*0x101e0640*/
v5[1] = nullptr; /*0x101e0642*/
v7 = (unsigned __int8 *)*v6; /*0x101e0645*/
v5[2] = v7; /*0x101e0648*/
v5[3] = (unsigned __int8 *)((_DWORD)v7 * *(_DWORD *)(v1 + 488)); /*0x101e0654*/
v2 = 0; /*0x101e0657*/
}
++v4; /*0x101e0660*/
v5 += 5; /*0x101e0661*/
}
while ( v4 < *(unsigned __int8 *)(v1 + 31860) ); /*0x101e0666*/
}
if ( *(_DWORD *)(v1 + 468) != 0 ) /*0x101e066e*/
{
while ( 1 ) /*0x101e0680*/
{
*(_DWORD *)(v1 + 492) = 0x7FFFFFFF; /*0x101e0680*/
v8 = 0; /*0x101e0690*/
if ( *(_BYTE *)(v3 + 188) != 0 ) /*0x101e0694*/
{
v9 = *(_DWORD *)(v1 + 468); /*0x101e0696*/
v10 = (_DWORD *)(v3 + 1172); /*0x101e069c*/
do /*0x101e06cc*/
{
if ( ((1 << v8) & v9) != 0 && *v10 < *(_DWORD *)(v1 + 492) ) /*0x101e06b5*/
{
*(_DWORD *)(v1 + 492) = *v10; /*0x101e06b7*/
v2 = v8; /*0x101e06bd*/
}
++v8; /*0x101e06c6*/
v10 += 5; /*0x101e06c7*/
}
while ( v8 < *(unsigned __int8 *)(v3 + 188) ); /*0x101e06cc*/
}
*(_DWORD *)(v1 + 476) = *(_DWORD *)(v3 + 20 * v2 + 1168); /*0x101e06e0*/
*(_DWORD *)(v1 + 492) = *(_DWORD *)(v3 + 20 * v2 + 1172); /*0x101e06e9*/
v11 = *(_DWORD *)(v3 + 20 * v2 + 1164); /*0x101e06ef*/
v29 = (_DWORD *)(v3 + 20 * v2 + 1156); /*0x101e06f2*/
v12 = *(unsigned __int8 *)(v11 + *(_DWORD *)(v3 + 20 * v2 + 1160) + 1); /*0x101e06fd*/
v13 = (unsigned __int8 *)(v11 + *(_DWORD *)(v3 + 20 * v2 + 1160) + 2); /*0x101e0700*/
if ( v12 == 63 ) /*0x101e0704*/
goto LABEL_35; /*0x101e0704*/
if ( v12 != 127 ) /*0x101e070d*/
break; /*0x101e070d*/
v18 = *v13; /*0x101e0806*/
if ( v18 < 0xF0 ) /*0x101e080f*/
sub_101DC6D0(a1: v13[1], a2: v18, a3: v2, a4: a1, a5: -3); /*0x101e0822*/
LABEL_44:
if ( *(_DWORD *)(v1 + 468) == 0 ) /*0x101e08dc*/
return 0; /*0x101e08dc*/
v3 = v1 + 31672; /*0x101e08de*/
if ( sub_100327A0(a1: v2, a2: v1 + 31672) < 0 || (unsigned int)((v24 = v29[2]) + 3) > *v29 ) /*0x101e091a*/
{
*(_DWORD *)(v1 + 468) &= ~(1 << v2); /*0x101e0904*/
}
else
{
v25 = *(unsigned __int8 *)(v29[1] + v24); /*0x101e091f*/
v29[3] += v25; /*0x101e0923*/
v29[4] += v25 * *(_DWORD *)(v1 + 488); /*0x101e092f*/
}
if ( *(_DWORD *)(v1 + 468) == 0 ) /*0x101e093a*/
return 0; /*0x101e093a*/
v2 = 0; /*0x101e0676*/
}
if ( v12 != 191 && v12 != 255 ) /*0x101e0723*/
{
v14 = *(unsigned __int8 *)(v1 + ((unsigned __int8)v12 >> 6) + 4 * v2 + 39); /*0x101e0733*/
v28 = v1 + 20 * v14; /*0x101e073e*/
v15 = *(_BYTE *)(v28 + 27459); /*0x101e0742*/
if ( v15 == 0x99 ) /*0x101e074b*/
{
if ( (v12 & 0x3Fu) < 0x20 ) /*0x101e0755*/
dword_10A507A8[v12 & 0x3F] = 1; /*0x101e075e*/
}
else
{
v16 = v12 & 0x3F; /*0x101e076e*/
if ( *(_WORD *)(v3 + 164) != 2 ) /*0x101e0779*/
v16 = (unsigned __int8)(v16 + LOBYTE(dword_10663690[v13[1] & 3])); /*0x101e078c*/
if ( v15 == 0xFF || (unsigned __int8)(v17 = *(_BYTE *)(v14 + v1 + 87)) < 2u ) /*0x101e079b*/
{
dword_10A503A8[0] = 1; /*0x101e07f2*/
}
else if ( v15 >= 0x80u ) /*0x101e07a0*/
{
if ( *(_BYTE *)(v1 + 12) >= 2u ) /*0x101e07c1*/
dword_10A505A8[dword_10663490[64 * (v17 & 1) + v16]] = 1; /*0x101e07e2*/
else
dword_10A50634[v16] = 1; /*0x101e07c3*/
}
else
{
dword_10A503A8[*(unsigned __int8 *)(v28 + 27458)] = 1; /*0x101e07ad*/
}
}
goto LABEL_44; /*0x101e0769*/
}
LABEL_35:
if ( v12 == 255 ) /*0x101e0834*/
{
v19 = *v13; /*0x101e083a*/
v20 = v13[1]; /*0x101e083d*/
v21 = v13 + 1; /*0x101e0841*/
if ( v19 >= 0xF0 ) /*0x101e0848*/
{
v27 = v21[1] + (v20 << 8); /*0x101e0862*/
*(_BYTE *)(v3 + 185) = 0; /*0x101e086f*/
sub_101DB2D0(a1: v21 + 2, a2: a1, a3: -3, a4: v2, a5: v19, a6: v27); /*0x101e0876*/
if ( *(_BYTE *)(v3 + 185) == 1 ) /*0x101e0886*/
{
v22 = *(unsigned __int8 *)(v1 + (v21[4] >> 6) + 4 * v2 + 39); /*0x101e0891*/
v23 = v1 + 20 * v22; /*0x101e08a3*/
if ( *(_BYTE *)(v23 + 27459) == 0xFF || *(_BYTE *)(v22 + v1 + 87) < 2u ) /*0x101e08ad*/
dword_10A503A8[0] = 1; /*0x101e08af*/
if ( *(_BYTE *)(v23 + 27459) < 0x80u ) /*0x101e08c0*/
dword_10A503A8[*(unsigned __int8 *)(v23 + 27458)] = 1; /*0x101e08c9*/
}
}
else
{
sub_101DEC20(a1: v20, a2: v19, a3: v2, a4: v1, a5: -3); /*0x101e084f*/
}
}
goto LABEL_44; /*0x101e0857*/
}
return 0; /*0x101e0940*/
}
