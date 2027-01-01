// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10173E50
// address: 0x10173e50
// end: 0x10173f44
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10173E50@<eax>(_DWORD *a1@<edi>)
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

v1 = (_BYTE *)*a1; /*0x10173e54*/
if ( *(_BYTE *)*a1 != 0 ) /*0x10173e5a*/
return -20; /*0x10173e5a*/
if ( v1[1] != 0 ) /*0x10173e61*/
return -20; /*0x10173e61*/
v2 = v1[2]; /*0x10173e63*/
if ( v2 != 16 && v2 != 17 ) /*0x10173e6c*/
return -20; /*0x10173e6c*/
if ( (v1[3] & 0xF0) != 0 ) /*0x10173e72*/
return -20; /*0x10173e72*/
v3 = v1[4]; /*0x10173e74*/
if ( v3 != v1[5] ) /*0x10173e7a*/
return -20; /*0x10173e7a*/
v4 = sub_1003D7F0(a1: v3); /*0x10173e7c*/
if ( v4 == -1 ) /*0x10173e84*/
return -20; /*0x10173e86*/
v6 = a1[1]; /*0x10173e91*/
a1[13] = v4; /*0x10173e98*/
v7 = 6; /*0x10173e9b*/
v10 = -1; /*0x10173ea0*/
if ( v6 <= 0xE ) /*0x10173ea5*/
{
LABEL_20:
if ( a1[6] != 0 && a1[7] != 0 && v10 != -1 ) /*0x10173f21*/
return 0; /*0x10173f25*/
else
return -22; /*0x10173f3a*/
}
else
{
while ( 1 ) /*0x10173ebc*/
{
v8 = sub_1020D680(a1: &v1[v7], a2: v6 - v7, a3: 4, a4: &v11, a5: &v12); /*0x10173ebc*/
if ( v8 < 0 ) /*0x10173ec6*/
return -20; /*0x10173f2e*/
v9 = v7 + 8; /*0x10173ecc*/
if ( v11 == 64 ) /*0x10173ed2*/
{
a1[2] = &v1[v9]; /*0x10173eff*/
a1[3] = v8; /*0x10173f02*/
}
else if ( v11 == 66 ) /*0x10173ed7*/
{
a1[6] = &v1[v9]; /*0x10173ef4*/
a1[7] = v8; /*0x10173ef7*/
}
else if ( v11 == 67 && v12 != 0 && v12 <= 0x3E ) /*0x10173ee8*/
{
v10 = 1; /*0x10173eea*/
}
v7 = v8 + v9; /*0x10173f05*/
if ( v6 <= v7 + 8 ) /*0x10173f0c*/
goto LABEL_20; /*0x10173f0c*/
}
}
}
