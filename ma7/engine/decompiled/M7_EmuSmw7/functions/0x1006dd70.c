// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006DD70
// address: 0x1006dd70
// end: 0x1006df40
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1006DD70@<eax>(int a1@<eax>, _BYTE *a2, unsigned int *a3, unsigned int *a4)
{
unsigned int v4; // ebp
__int16 v5; // dx
char v6; // al
int result; // eax
char v8; // cl
char v9; // bl
char v10; // dl
int v11; // eax
int v12; // eax
char v13; // cl
int v14; // ebx
unsigned int v15; // edi
unsigned int v16; // esi
int v17; // ecx
unsigned int v18; // eax
_BYTE v19[4]; // [esp+Ch] [ebp-14h] BYREF
char v20; // [esp+10h] [ebp-10h]
int v21; // [esp+14h] [ebp-Ch]
int v22; // [esp+18h] [ebp-8h]
int i; // [esp+1Ch] [ebp-4h]

HIBYTE(v5) = *a2; /*0x1006dd9f*/
v4 = a1 * (*(_DWORD *)(dword_1095A3CC + 8) / 0x3E8u) /*0x1006dda4*/
+ ((unsigned int)((a1 * (*(_DWORD *)(dword_1095A3CC + 8) % 0x3E8u) * (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 6);
LOBYTE(v5) = a2[1]; /*0x1006dda6*/
v6 = v5; /*0x1006dda9*/
if ( (v5 & 0xFFE0) != 0xFFE0 ) /*0x1006ddb9*/
return -3; /*0x1006ddc5*/
v8 = v5 & 0x18; /*0x1006ddc8*/
v19[0] = v5 & 0x18; /*0x1006ddcc*/
if ( (v5 & 0x18) != 0 ) /*0x1006ddd0*/
{
if ( v8 == 16 ) /*0x1006ddd5*/
{
v9 = 1; /*0x1006ddec*/
}
else
{
if ( v8 != 24 ) /*0x1006ddda*/
return -3; /*0x1006dde7*/
v9 = 0; /*0x1006dde8*/
}
}
else
{
v9 = 2; /*0x1006ddf0*/
}
v10 = v5 & 6; /*0x1006ddf4*/
v11 = (v6 & 6) - 2; /*0x1006ddf9*/
v19[1] = v10; /*0x1006de00*/
if ( v11 != 0 ) /*0x1006de04*/
{
v12 = v11 - 2; /*0x1006de06*/
if ( v12 != 0 ) /*0x1006de09*/
{
if ( v12 != 2 ) /*0x1006de0e*/
return -3; /*0x1006de0e*/
v13 = 0; /*0x1006de10*/
}
else
{
v13 = 1; /*0x1006de14*/
}
}
else
{
v13 = 2; /*0x1006de18*/
}
v19[2] = v13 + 3 * v9; /*0x1006de25*/
if ( v10 == 6 ) /*0x1006de29*/
{
v21 = 12; /*0x1006de2b*/
v22 = 384; /*0x1006de33*/
}
else if ( v9 != 0 ) /*0x1006de43*/
{
v21 = 72; /*0x1006de57*/
v22 = 576; /*0x1006de5f*/
}
else
{
v21 = 144; /*0x1006de45*/
v22 = 1152; /*0x1006de4d*/
}
v20 = (a2[2] >> 2) & 3; /*0x1006de75*/
if ( v20 == 3 ) /*0x1006de79*/
return -3; /*0x1006de79*/
v14 = dword_1095A3CC; /*0x1006de7f*/
v15 = 0; /*0x1006de86*/
v16 = 0; /*0x1006de88*/
v19[3] = 0; /*0x1006de8c*/
for ( i = 0; v16 < v4; a2 += i ) /*0x1006de95*/
{
if ( sub_1006D8E0(a1: a2, a2: (int)v19) != 0 ) /*0x1006deaf*/
{
result = sub_1006DB60(a1: a2, a2: *(_DWORD *)(v14 + 4) - v15, a3: v17); /*0x1006debd*/
if ( result < 0 ) /*0x1006dec7*/
return result; /*0x1006dec7*/
v14 = dword_1095A3CC; /*0x1006dec9*/
}
v16 += v22; /*0x1006ded7*/
v18 = *(_DWORD *)(v14 + 4); /*0x1006ded9*/
v15 += i; /*0x1006dedc*/
if ( v15 == v18 ) /*0x1006dee0*/
break; /*0x1006dee0*/
if ( v15 > v18 ) /*0x1006dee2*/
return -3; /*0x1006df2b*/
}
*a3 = v15; /*0x1006def2*/
if ( v16 <= v4 ) /*0x1006defa*/
*a4 = 0; /*0x1006df30*/
else
*a4 = (1000 * (v16 - v4) + *(_DWORD *)(v14 + 8) - 1) / *(_DWORD *)(v14 + 8); /*0x1006df17*/
return 0; /*0x1006ddbb*/
}
