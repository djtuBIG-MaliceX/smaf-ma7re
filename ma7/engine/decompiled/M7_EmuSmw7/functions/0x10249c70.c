// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10249C70
// address: 0x10249c70
// end: 0x10249d64
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10249C70@<eax>(_DWORD *a1@<edi>)
{
_BYTE *v1; // ebp
char v2; // al
char v3; // al
int v4; // eax
unsigned int v6; // ebx
int v7; // esi
signed int v8; // eax
int v9; // esi
char v10; // [esp+7h] [ebp-9h]
int v11; // [esp+8h] [ebp-8h] BYREF
unsigned int v12; // [esp+Ch] [ebp-4h] BYREF

v1 = (_BYTE *)*a1; /*0x10249c74*/
if ( *(_BYTE *)*a1 != 0 ) /*0x10249c7a*/
return -20; /*0x10249c7a*/
if ( v1[1] != 0 ) /*0x10249c81*/
return -20; /*0x10249c81*/
v2 = v1[2]; /*0x10249c83*/
if ( v2 != 16 && v2 != 17 ) /*0x10249c8c*/
return -20; /*0x10249c8c*/
if ( (v1[3] & 0xF0) != 0 ) /*0x10249c92*/
return -20; /*0x10249c92*/
v3 = v1[4]; /*0x10249c94*/
if ( v3 != v1[5] ) /*0x10249c9a*/
return -20; /*0x10249c9a*/
v4 = sub_1003D7F0(a1: v3); /*0x10249c9c*/
if ( v4 == -1 ) /*0x10249ca4*/
return -20; /*0x10249ca6*/
v6 = a1[1]; /*0x10249cb1*/
a1[13] = v4; /*0x10249cb8*/
v7 = 6; /*0x10249cbb*/
v10 = -1; /*0x10249cc0*/
if ( v6 <= 0xE ) /*0x10249cc5*/
{
LABEL_20:
if ( a1[6] != 0 && a1[7] != 0 && v10 != -1 ) /*0x10249d41*/
return 0; /*0x10249d45*/
else
return -22; /*0x10249d5a*/
}
else
{
while ( 1 ) /*0x10249cdc*/
{
v8 = sub_1020D680(a1: &v1[v7], a2: v6 - v7, a3: 4, a4: &v11, a5: &v12); /*0x10249cdc*/
if ( v8 < 0 ) /*0x10249ce6*/
return -20; /*0x10249d4e*/
v9 = v7 + 8; /*0x10249cec*/
if ( v11 == 64 ) /*0x10249cf2*/
{
a1[2] = &v1[v9]; /*0x10249d1f*/
a1[3] = v8; /*0x10249d22*/
}
else if ( v11 == 66 ) /*0x10249cf7*/
{
a1[6] = &v1[v9]; /*0x10249d14*/
a1[7] = v8; /*0x10249d17*/
}
else if ( v11 == 67 && v12 != 0 && v12 <= 0x3E ) /*0x10249d08*/
{
v10 = 1; /*0x10249d0a*/
}
v7 = v8 + v9; /*0x10249d25*/
if ( v6 <= v7 + 8 ) /*0x10249d2c*/
goto LABEL_20; /*0x10249d2c*/
}
}
}
