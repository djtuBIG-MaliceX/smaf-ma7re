// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010D230
// address: 0x1010d230
// end: 0x1010d324
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1010D230@<eax>(_DWORD *a1@<edi>)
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

v1 = (_BYTE *)*a1; /*0x1010d234*/
if ( *(_BYTE *)*a1 != 0 ) /*0x1010d23a*/
return -20; /*0x1010d23a*/
if ( v1[1] != 0 ) /*0x1010d241*/
return -20; /*0x1010d241*/
v2 = v1[2]; /*0x1010d243*/
if ( v2 != 16 && v2 != 17 ) /*0x1010d24c*/
return -20; /*0x1010d24c*/
if ( (v1[3] & 0xF0) != 0 ) /*0x1010d252*/
return -20; /*0x1010d252*/
v3 = v1[4]; /*0x1010d254*/
if ( v3 != v1[5] ) /*0x1010d25a*/
return -20; /*0x1010d25a*/
v4 = sub_1003D7F0(a1: v3); /*0x1010d25c*/
if ( v4 == -1 ) /*0x1010d264*/
return -20; /*0x1010d266*/
v6 = a1[1]; /*0x1010d271*/
a1[13] = v4; /*0x1010d278*/
v7 = 6; /*0x1010d27b*/
v10 = -1; /*0x1010d280*/
if ( v6 <= 0xE ) /*0x1010d285*/
{
LABEL_20:
if ( a1[6] != 0 && a1[7] != 0 && v10 != -1 ) /*0x1010d301*/
return 0; /*0x1010d305*/
else
return -22; /*0x1010d31a*/
}
else
{
while ( 1 ) /*0x1010d29c*/
{
v8 = sub_1020D680(a1: &v1[v7], a2: v6 - v7, a3: 4, a4: &v11, a5: &v12); /*0x1010d29c*/
if ( v8 < 0 ) /*0x1010d2a6*/
return -20; /*0x1010d30e*/
v9 = v7 + 8; /*0x1010d2ac*/
if ( v11 == 64 ) /*0x1010d2b2*/
{
a1[2] = &v1[v9]; /*0x1010d2df*/
a1[3] = v8; /*0x1010d2e2*/
}
else if ( v11 == 66 ) /*0x1010d2b7*/
{
a1[6] = &v1[v9]; /*0x1010d2d4*/
a1[7] = v8; /*0x1010d2d7*/
}
else if ( v11 == 67 && v12 != 0 && v12 <= 0x3E ) /*0x1010d2c8*/
{
v10 = 1; /*0x1010d2ca*/
}
v7 = v8 + v9; /*0x1010d2e5*/
if ( v6 <= v7 + 8 ) /*0x1010d2ec*/
goto LABEL_20; /*0x1010d2ec*/
}
}
}
