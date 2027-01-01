// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10027110
// address: 0x10027110
// end: 0x1002735e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10027110@<eax>(_DWORD *a1@<eax>, int a2@<ecx>, int a3)
{
int v5; // ebx
_DWORD *v6; // eax
unsigned __int8 *v7; // ebp
int v8; // edx
unsigned __int8 *v9; // eax
int v10; // edx
unsigned int *v11; // esi
unsigned int v12; // edi
unsigned int v13; // ecx
__int16 v14; // dx
unsigned int v15; // ecx
_DWORD *v16; // [esp+4h] [ebp-34h]
_DWORD v17[5]; // [esp+8h] [ebp-30h] BYREF
unsigned int v18; // [esp+1Ch] [ebp-1Ch]
unsigned int v19; // [esp+20h] [ebp-18h]
int v20; // [esp+24h] [ebp-14h]
int v21; // [esp+28h] [ebp-10h]
int v22; // [esp+2Ch] [ebp-Ch]
unsigned __int8 *v23; // [esp+30h] [ebp-8h]
unsigned int v24; // [esp+34h] [ebp-4h]

if ( sub_10100B20(a1: a2, a2: a1) < 0 ) /*0x1002711f*/
return -1; /*0x10027128*/
v5 = a1[913]; /*0x10027130*/
v6 = &a1[5 * a1[912]]; /*0x1002713b*/
v7 = (unsigned __int8 *)v6[7]; /*0x1002713f*/
v16 = v6; /*0x10027142*/
if ( v5 == 0 ) /*0x10027146*/
v5 = v6[8]; /*0x10027148*/
v8 = a1[911]; /*0x10027151*/
v17[2] = a1[910]; /*0x10027163*/
v17[3] = v8; /*0x10027167*/
v22 = 1; /*0x1002716b*/
v9 = (unsigned __int8 *)sub_10099810(); /*0x1002716f*/
if ( v9 == nullptr ) /*0x10027176*/
{
v22 = 0; /*0x10027178*/
v9 = (unsigned __int8 *)sub_10099810(); /*0x10027184*/
}
if ( a1[915] != 0 ) /*0x10027191*/
{
v22 = 1; /*0x10027198*/
}
else
{
if ( a1[914] == 0 ) /*0x100271a6*/
goto LABEL_12; /*0x100271a6*/
v22 = 0; /*0x100271a8*/
}
v9 = (unsigned __int8 *)sub_10099810(); /*0x100271b4*/
LABEL_12:
v10 = a1[650]; /*0x100271b9*/
v17[0] = a1[649]; /*0x100271c5*/
v17[1] = v10; /*0x100271cd*/
v11 = &a1[5 * a1[912] + 10]; /*0x100271de*/
v17[4] = v16[11]; /*0x100271e1*/
if ( *v11 < 3 ) /*0x100271e8*/
return -1; /*0x100271f4*/
v12 = *(unsigned __int8 *)(v5 + 32) | ((*(unsigned __int8 *)(v5 + 33) | (*(unsigned __int16 *)(v5 + 34) << 8)) << 8); /*0x1002720f*/
if ( v12 > 1 ) /*0x10027214*/
{
v18 = *(unsigned __int8 *)(v5 + 28) | ((*(unsigned __int8 *)(v5 + 29) | (*(unsigned __int16 *)(v5 + 30) << 8)) << 8); /*0x10027263*/
v13 = v12 + v18; /*0x10027267*/
goto LABEL_18; /*0x10027267*/
}
v18 = *v11; /*0x10027218*/
v19 = *v11; /*0x1002721e*/
if ( v7[14] + (v7[15] << 8) == 16 ) /*0x10027235*/
{
v18 >>= 1; /*0x10027241*/
v13 = v19 >> 1; /*0x10027245*/
LABEL_18:
v19 = v13; /*0x10027269*/
}
v14 = *v7; /*0x1002726d*/
if ( (unsigned __int16)(v14 + (v7[1] << 8)) < 6u || (unsigned __int16)(v14 + (v7[1] << 8)) > 7u ) /*0x10027287*/
v20 = *((unsigned __int16 *)v7 + 7); /*0x1002729b*/
else
v20 = 16; /*0x10027289*/
v21 = v7[4] | ((v7[5] | (*((unsigned __int16 *)v7 + 3) << 8)) << 8); /*0x100272b9*/
if ( (unsigned __int16)(*(unsigned __int8 *)(v5 + 4) + (*(unsigned __int8 *)(v5 + 5) << 8)) > 0x7Fu ) /*0x100272d0*/
return -1; /*0x100272d0*/
*(_BYTE *)(a3 + 48) = *(_BYTE *)(v5 + 4); /*0x100272da*/
if ( v9 != nullptr ) /*0x100272e1*/
{
v15 = *v9 | ((v9[1] | (*((unsigned __int16 *)v9 + 1) << 8)) << 8); /*0x100272fa*/
if ( v15 < 8 ) /*0x100272ff*/
return -1; /*0x100272ff*/
v23 = &v9[v15]; /*0x10027307*/
v24 = 12 * (((v9[5] | (*((unsigned __int16 *)v9 + 3) << 8)) << 8) | v9[4]); /*0x10027330*/
if ( v24 >= 0xC00 ) /*0x10027334*/
v24 = 3072; /*0x10027336*/
}
else
{
v23 = nullptr; /*0x10027340*/
v24 = 0; /*0x10027344*/
}
return sub_1005B760(a1: a3, a2: v17); /*0x10027124*/
}
