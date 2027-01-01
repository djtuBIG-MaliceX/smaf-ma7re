// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10200C70
// address: 0x10200c70
// end: 0x10200e04
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__cdecl sub_10200C70(int a1, int a2, _DWORD *a3)
{
_BYTE *v3; // ecx
int v4; // edx
unsigned int v5; // eax
int v6; // esi
unsigned int v7; // eax
char *result; // eax
char v9; // al
char v10; // cl
int v11; // eax
char v12; // dl
int v13; // edx
char v14; // cl
char v15; // cl
char v16; // cl
int v17; // edx

v3 = (_BYTE *)dword_10A6FB48; /*0x10200c70*/
if ( *(_BYTE *)(dword_10A6FB48 + 5172) == 1 || a3 == nullptr ) /*0x10200c91*/
return nullptr; /*0x10200e00*/
*a3 = 1; /*0x10200c9e*/
if ( a1 != 1 ) /*0x10200ca0*/
{
LABEL_7:
v6 = 0; /*0x10200cba*/
v7 = 0; /*0x10200cbc*/
while ( byte_10A6FA88[v7] != 0 ) /*0x10200cc8*/
{
v7 += 48; /*0x10200cca*/
++v6; /*0x10200ccd*/
if ( v7 >= 0xC0 ) /*0x10200cd3*/
return nullptr; /*0x10200cda*/
}
if ( v6 == 4 ) /*0x10200cfe*/
return nullptr; /*0x10200cfe*/
v9 = v3[5167]; /*0x10200d0a*/
if ( a2 == 1 ) /*0x10200d10*/
{
if ( (v9 & 3) == 0 ) /*0x10200d14*/
{
v3[5167] = v9 | 3; /*0x10200d18*/
v3[5163] = 1; /*0x10200d1e*/
v3[5164] = 1; /*0x10200d24*/
v10 = 0; /*0x10200d2a*/
LABEL_18:
v11 = 48 * v6; /*0x10200d2c*/
byte_10A6FAA0[v11] = v10; /*0x10200d32*/
byte_10A6FAB4[v11] = v10 + 1; /*0x10200d3a*/
goto LABEL_26; /*0x10200d40*/
}
if ( (v9 & 0xC) == 0 ) /*0x10200d44*/
{
v3[5167] = v9 | 0xC; /*0x10200d48*/
v3[5165] = 1; /*0x10200d4e*/
v3[5166] = 1; /*0x10200d54*/
v10 = 2; /*0x10200d5a*/
goto LABEL_18; /*0x10200d5f*/
}
return nullptr; /*0x10200d05*/
}
v12 = v9 & 3; /*0x10200d63*/
if ( (v9 & 3) != 0 ) /*0x10200d66*/
{
if ( v12 == 2 ) /*0x10200dc9*/
goto LABEL_24; /*0x10200dc9*/
if ( v12 == 1 ) /*0x10200dcd*/
{
v3[5167] = v9 | 2; /*0x10200dd1*/
v14 = 1; /*0x10200dd7*/
goto LABEL_25; /*0x10200dd9*/
}
v17 = v9 & 0xC; /*0x10200ddf*/
if ( v17 != 4 ) /*0x10200de5*/
{
if ( v17 == 12 ) /*0x10200dea*/
return nullptr; /*0x10200dea*/
goto LABEL_34; /*0x10200dea*/
}
}
else
{
v13 = v9 & 0xC; /*0x10200d6c*/
if ( v13 != 4 ) /*0x10200d72*/
{
if ( v13 != 8 ) /*0x10200d77*/
{
LABEL_24:
v3[5167] = v9 | 1; /*0x10200d79*/
v14 = 0; /*0x10200d81*/
LABEL_25:
v11 = 48 * v6; /*0x10200d83*/
byte_10A6FAA0[v11] = v14; /*0x10200d89*/
byte_10A6FAB4[v11] = 4; /*0x10200d8f*/
LABEL_26:
v15 = byte_10A6FA88[v11]; /*0x10200d96*/
result = &byte_10A6FA88[v11]; /*0x10200d9c*/
v16 = v15 + 1; /*0x10200da2*/
*result = v16; /*0x10200da6*/
if ( a1 == 1 ) /*0x10200da8*/
*result = v16 | 0x80; /*0x10200db3*/
return result; /*0x10200db6*/
}
LABEL_34:
v3[5167] = v9 | 4; /*0x10200df0*/
v14 = 2; /*0x10200df8*/
goto LABEL_25; /*0x10200dfd*/
}
}
v3[5167] = v9 | 8; /*0x10200db9*/
v14 = 3; /*0x10200dbf*/
goto LABEL_25; /*0x10200dc4*/
}
v4 = 0; /*0x10200ca2*/
v5 = 0; /*0x10200ca4*/
while ( byte_10A6FA88[v5] >= 0 ) /*0x10200cad*/
{
v5 += 48; /*0x10200caf*/
++v4; /*0x10200cb2*/
if ( v5 >= 0xC0 ) /*0x10200cb8*/
goto LABEL_7; /*0x10200cb8*/
}
result = &byte_10A6FA88[48 * v4]; /*0x10200ce7*/
++*result; /*0x10200cef*/
*a3 = 0; /*0x10200cf1*/
return result; /*0x10200cd6*/
}
