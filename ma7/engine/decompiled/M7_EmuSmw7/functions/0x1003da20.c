// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003DA20
// address: 0x1003da20
// end: 0x1003db14
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003DA20@<eax>(_DWORD *a1@<edi>)
{
_BYTE *v1; // ebp
char v2; // al
char v3; // al
int v4; // eax
unsigned int v6; // ebx
int v7; // esi
int v8; // eax
int v9; // esi
char v10; // [esp+7h] [ebp-9h]
int v11; // [esp+8h] [ebp-8h] BYREF
unsigned int v12; // [esp+Ch] [ebp-4h] BYREF

v1 = (_BYTE *)*a1; /*0x1003da24*/
if ( *(_BYTE *)*a1 != 0 ) /*0x1003da2a*/
return -20; /*0x1003da2a*/
if ( v1[1] != 0 ) /*0x1003da31*/
return -20; /*0x1003da31*/
v2 = v1[2]; /*0x1003da33*/
if ( v2 != 16 && v2 != 17 ) /*0x1003da3c*/
return -20; /*0x1003da3c*/
if ( (v1[3] & 0xF0) != 0 ) /*0x1003da42*/
return -20; /*0x1003da42*/
v3 = v1[4]; /*0x1003da44*/
if ( v3 != v1[5] ) /*0x1003da4a*/
return -20; /*0x1003da4a*/
v4 = sub_1003D7F0(a1: v3); /*0x1003da4c*/
if ( v4 == -1 ) /*0x1003da54*/
return -20; /*0x1003da56*/
v6 = a1[1]; /*0x1003da61*/
a1[13] = v4; /*0x1003da68*/
v7 = 6; /*0x1003da6b*/
v10 = -1; /*0x1003da70*/
if ( v6 <= 0xE ) /*0x1003da75*/
{
LABEL_20:
if ( a1[6] != 0 && a1[7] != 0 && v10 != -1 ) /*0x1003daf1*/
return 0; /*0x1003daf5*/
else
return -22; /*0x1003db0a*/
}
else
{
while ( 1 ) /*0x1003da8c*/
{
v8 = sub_1020D680(a1: &v1[v7], a2: v6 - v7, a3: 4, a4: &v11, a5: &v12); /*0x1003da8c*/
if ( v8 < 0 ) /*0x1003da96*/
return -20; /*0x1003dafe*/
v9 = v7 + 8; /*0x1003da9c*/
if ( v11 == 64 ) /*0x1003daa2*/
{
a1[2] = &v1[v9]; /*0x1003dacf*/
a1[3] = v8; /*0x1003dad2*/
}
else if ( v11 == 66 ) /*0x1003daa7*/
{
a1[6] = &v1[v9]; /*0x1003dac4*/
a1[7] = v8; /*0x1003dac7*/
}
else if ( v11 == 67 && v12 != 0 && v12 <= 0x3E ) /*0x1003dab8*/
{
v10 = 1; /*0x1003daba*/
}
v7 = v8 + v9; /*0x1003dad5*/
if ( v6 <= v7 + 8 ) /*0x1003dadc*/
goto LABEL_20; /*0x1003dadc*/
}
}
}
