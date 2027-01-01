// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003A430
// address: 0x1003a430
// end: 0x1003a8aa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1003A430(int *a1)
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

v1 = a1[1]; /*0x1003a43e*/
*(_DWORD *)(v1 + 23) = 0; /*0x1003a441*/
*(_DWORD *)(v1 + 27) = 0; /*0x1003a444*/
*(_DWORD *)(v1 + 31) = 0; /*0x1003a447*/
*(_DWORD *)(v1 + 35) = 0; /*0x1003a44a*/
memset((void *)(v1 + 1672), 0, 0x400u); /*0x1003a45b*/
dword_107CFE68[0] = 0; /*0x1003a45d*/
dword_107CFE6C = 0; /*0x1003a463*/
dword_107CFE70 = 0; /*0x1003a469*/
dword_107CFE74 = 0; /*0x1003a46f*/
dword_107CFE78 = 0; /*0x1003a475*/
dword_107CFE7C = 0; /*0x1003a47b*/
dword_107CFE80 = 0; /*0x1003a481*/
dword_107CFE84 = 0; /*0x1003a487*/
dword_107CFE88 = 0; /*0x1003a48d*/
dword_107CFE8C = 0; /*0x1003a493*/
dword_107CFE90 = 0; /*0x1003a499*/
dword_107CFE94 = 0; /*0x1003a49f*/
dword_107CFE98 = 0; /*0x1003a4a5*/
dword_107CFE9C = 0; /*0x1003a4ab*/
dword_107CFEA0 = 0; /*0x1003a4b1*/
dword_107CFEA4 = 0; /*0x1003a4b7*/
dword_107CFEA8 = 0; /*0x1003a4bd*/
dword_107CFEAC = 0; /*0x1003a4c3*/
dword_107CFEB0 = 0; /*0x1003a4c9*/
dword_107CFEB4 = 0; /*0x1003a4cf*/
dword_107CFEB8 = 0; /*0x1003a4d5*/
dword_107CFEBC = 0; /*0x1003a4db*/
dword_107CFEC0 = 0; /*0x1003a4e1*/
dword_107CFEC4 = 0; /*0x1003a4e7*/
dword_107CFEC8 = 0; /*0x1003a4ed*/
dword_107CFECC = 0; /*0x1003a4f3*/
dword_107CFED0 = 0; /*0x1003a4f9*/
dword_107CFED4 = 0; /*0x1003a4ff*/
dword_107CFED8 = 0; /*0x1003a505*/
dword_107CFEDC = 0; /*0x1003a50b*/
dword_107CFEE0 = 0; /*0x1003a511*/
dword_107CFEE4 = 0; /*0x1003a517*/
memset(dword_107CFC68, 0, 0x200u); /*0x1003a527*/
v2 = 0; /*0x1003a529*/
memset(dword_107CFA68, 0, sizeof(dword_107CFA68)); /*0x1003a535*/
v3 = v1 + 31672; /*0x1003a537*/
*(_DWORD *)(v1 + 476) = 0; /*0x1003a53d*/
*(_DWORD *)(v1 + 492) = 0; /*0x1003a543*/
*(_DWORD *)(v1 + 496) = 0; /*0x1003a549*/
*(_DWORD *)(v1 + 468) = 0; /*0x1003a54f*/
*(_DWORD *)(v1 + 484) = 48; /*0x1003a555*/
*(_DWORD *)(v1 + 480) = 125; /*0x1003a55f*/
*(_DWORD *)(v1 + 488) = 10240; /*0x1003a569*/
v4 = 0; /*0x1003a579*/
if ( *(_BYTE *)(v1 + 31860) != 0 ) /*0x1003a57d*/
{
v5 = (unsigned __int8 **)(v1 + 32832); /*0x1003a57f*/
do /*0x1003a5c6*/
{
if ( (unsigned int)*(v5 - 1) > 2 ) /*0x1003a589*/
{
*(_DWORD *)(v1 + 468) |= 1 << v4; /*0x1003a59a*/
v6 = *v5; /*0x1003a5a0*/
v5[1] = nullptr; /*0x1003a5a2*/
v7 = (unsigned __int8 *)*v6; /*0x1003a5a5*/
v5[2] = v7; /*0x1003a5a8*/
v5[3] = (unsigned __int8 *)((_DWORD)v7 * *(_DWORD *)(v1 + 488)); /*0x1003a5b4*/
v2 = 0; /*0x1003a5b7*/
}
++v4; /*0x1003a5c0*/
v5 += 5; /*0x1003a5c1*/
}
while ( v4 < *(unsigned __int8 *)(v1 + 31860) ); /*0x1003a5c6*/
}
if ( *(_DWORD *)(v1 + 468) != 0 ) /*0x1003a5ce*/
{
while ( 1 ) /*0x1003a5e0*/
{
*(_DWORD *)(v1 + 492) = 0x7FFFFFFF; /*0x1003a5e0*/
v8 = 0; /*0x1003a5f0*/
if ( *(_BYTE *)(v3 + 188) != 0 ) /*0x1003a5f4*/
{
v9 = *(_DWORD *)(v1 + 468); /*0x1003a5f6*/
v10 = (_DWORD *)(v3 + 1172); /*0x1003a5fc*/
do /*0x1003a62c*/
{
if ( ((1 << v8) & v9) != 0 && *v10 < *(_DWORD *)(v1 + 492) ) /*0x1003a615*/
{
*(_DWORD *)(v1 + 492) = *v10; /*0x1003a617*/
v2 = v8; /*0x1003a61d*/
}
++v8; /*0x1003a626*/
v10 += 5; /*0x1003a627*/
}
while ( v8 < *(unsigned __int8 *)(v3 + 188) ); /*0x1003a62c*/
}
*(_DWORD *)(v1 + 476) = *(_DWORD *)(v3 + 20 * v2 + 1168); /*0x1003a640*/
*(_DWORD *)(v1 + 492) = *(_DWORD *)(v3 + 20 * v2 + 1172); /*0x1003a649*/
v11 = *(_DWORD *)(v3 + 20 * v2 + 1164); /*0x1003a64f*/
v29 = (_DWORD *)(v3 + 20 * v2 + 1156); /*0x1003a652*/
v12 = *(unsigned __int8 *)(v11 + *(_DWORD *)(v3 + 20 * v2 + 1160) + 1); /*0x1003a65d*/
v13 = (unsigned __int8 *)(v11 + *(_DWORD *)(v3 + 20 * v2 + 1160) + 2); /*0x1003a660*/
if ( v12 == 63 ) /*0x1003a664*/
goto LABEL_35; /*0x1003a664*/
if ( v12 != 127 ) /*0x1003a66d*/
break; /*0x1003a66d*/
v18 = *v13; /*0x1003a766*/
if ( v18 < 0xF0 ) /*0x1003a76f*/
sub_100362D0(a1: v13[1], a2: v18, a3: v2, a4: a1, a5: -3); /*0x1003a782*/
LABEL_44:
if ( *(_DWORD *)(v1 + 468) == 0 ) /*0x1003a83c*/
return 0; /*0x1003a83c*/
v3 = v1 + 31672; /*0x1003a83e*/
if ( sub_100327A0(a1: v2, a2: v1 + 31672) < 0 || (unsigned int)((v24 = v29[2]) + 3) > *v29 ) /*0x1003a87a*/
{
*(_DWORD *)(v1 + 468) &= ~(1 << v2); /*0x1003a864*/
}
else
{
v25 = *(unsigned __int8 *)(v29[1] + v24); /*0x1003a87f*/
v29[3] += v25; /*0x1003a883*/
v29[4] += v25 * *(_DWORD *)(v1 + 488); /*0x1003a88f*/
}
if ( *(_DWORD *)(v1 + 468) == 0 ) /*0x1003a89a*/
return 0; /*0x1003a89a*/
v2 = 0; /*0x1003a5d6*/
}
if ( v12 != 191 && v12 != 255 ) /*0x1003a683*/
{
v14 = *(unsigned __int8 *)(v1 + ((unsigned __int8)v12 >> 6) + 4 * v2 + 39); /*0x1003a693*/
v28 = v1 + 20 * v14; /*0x1003a69e*/
v15 = *(_BYTE *)(v28 + 27459); /*0x1003a6a2*/
if ( v15 == 0x99 ) /*0x1003a6ab*/
{
if ( (v12 & 0x3Fu) < 0x20 ) /*0x1003a6b5*/
dword_107CFE68[v12 & 0x3F] = 1; /*0x1003a6be*/
}
else
{
v16 = v12 & 0x3F; /*0x1003a6ce*/
if ( *(_WORD *)(v3 + 164) != 2 ) /*0x1003a6d9*/
v16 = (unsigned __int8)(v16 + LOBYTE(dword_1032F2F8[v13[1] & 3])); /*0x1003a6ec*/
if ( v15 == 0xFF || (unsigned __int8)(v17 = *(_BYTE *)(v14 + v1 + 87)) < 2u ) /*0x1003a6fb*/
{
dword_107CFA68[0] = 1; /*0x1003a752*/
}
else if ( v15 >= 0x80u ) /*0x1003a700*/
{
if ( *(_BYTE *)(v1 + 12) >= 2u ) /*0x1003a721*/
dword_107CFC68[dword_1032F0F8[64 * (v17 & 1) + v16]] = 1; /*0x1003a742*/
else
dword_107CFCF4[v16] = 1; /*0x1003a723*/
}
else
{
dword_107CFA68[*(unsigned __int8 *)(v28 + 27458)] = 1; /*0x1003a70d*/
}
}
goto LABEL_44; /*0x1003a6c9*/
}
LABEL_35:
if ( v12 == 255 ) /*0x1003a794*/
{
v19 = *v13; /*0x1003a79a*/
v20 = v13[1]; /*0x1003a79d*/
v21 = v13 + 1; /*0x1003a7a1*/
if ( v19 >= 0xF0 ) /*0x1003a7a8*/
{
v27 = v21[1] + (v20 << 8); /*0x1003a7c2*/
*(_BYTE *)(v3 + 185) = 0; /*0x1003a7cf*/
sub_10034ED0(a1: v21 + 2, a2: a1, a3: -3, a4: v2, a5: v19, a6: v27); /*0x1003a7d6*/
if ( *(_BYTE *)(v3 + 185) == 1 ) /*0x1003a7e6*/
{
v22 = *(unsigned __int8 *)(v1 + (v21[4] >> 6) + 4 * v2 + 39); /*0x1003a7f1*/
v23 = v1 + 20 * v22; /*0x1003a803*/
if ( *(_BYTE *)(v23 + 27459) == 0xFF || *(_BYTE *)(v22 + v1 + 87) < 2u ) /*0x1003a80d*/
dword_107CFA68[0] = 1; /*0x1003a80f*/
if ( *(_BYTE *)(v23 + 27459) < 0x80u ) /*0x1003a820*/
dword_107CFA68[*(unsigned __int8 *)(v23 + 27458)] = 1; /*0x1003a829*/
}
}
else
{
sub_10038B80(a1: v20, a2: v19, a3: v2, a4: v1, a5: -3); /*0x1003a7af*/
}
}
goto LABEL_44; /*0x1003a7b7*/
}
return 0; /*0x1003a8a0*/
}
