// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000AF10
// address: 0x1000af10
// end: 0x1000b02c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1000AF10@<eax>(int a1@<edi>, int a2@<esi>)
{
int v3; // eax
int v4; // [esp+4h] [ebp-24h] BYREF
int v5; // [esp+8h] [ebp-20h] BYREF
__int16 v6; // [esp+Ch] [ebp-1Ch] BYREF
char v7; // [esp+Eh] [ebp-1Ah]
char v8; // [esp+Fh] [ebp-19h]
int *v9; // [esp+10h] [ebp-18h]
int v10; // [esp+14h] [ebp-14h]
__int16 v11; // [esp+18h] [ebp-10h] BYREF
char v12; // [esp+1Ah] [ebp-Eh]
char v13; // [esp+1Bh] [ebp-Dh]
int *v14; // [esp+1Ch] [ebp-Ch]
int v15; // [esp+20h] [ebp-8h]
int v16; // [esp+24h] [ebp-4h]

v11 = 0; /*0x1000af19*/
v12 = 0; /*0x1000af1e*/
v13 = 0; /*0x1000af22*/
v14 = nullptr; /*0x1000af26*/
v15 = 0; /*0x1000af2a*/
v16 = 0; /*0x1000af2e*/
v6 = 0; /*0x1000af32*/
v7 = 0; /*0x1000af37*/
v8 = 0; /*0x1000af3b*/
v9 = nullptr; /*0x1000af3f*/
v10 = 0; /*0x1000af43*/
LOBYTE(v5) = 0; /*0x1000af47*/
LOBYTE(v4) = 0; /*0x1000af4b*/
if ( a1 == 1 || a1 == 16 ) /*0x1000af54*/
{
v6 = 255; /*0x1000afc3*/
v10 = 1; /*0x1000afca*/
v7 = 67; /*0x1000afd2*/
v8 = 48; /*0x1000afd7*/
v9 = &v5; /*0x1000afdc*/
if ( (int)sub_10027C10(a1: a2, a2: 65546, a3: &v6) < 0 ) /*0x1000afea*/
return -1; /*0x1000afea*/
v8 = 49; /*0x1000affb*/
v9 = &v4; /*0x1000b000*/
v3 = sub_10027C10(a1: a2, a2: 65546, a3: &v6); /*0x1000b004*/
}
else
{
v11 = 255; /*0x1000af63*/
v15 = 1; /*0x1000af6a*/
v12 = 67; /*0x1000af72*/
v13 = 48; /*0x1000af77*/
v14 = &v5; /*0x1000af7c*/
if ( sub_10023610(a1: a2, a2: 10, a3: 0, a4: (int)&v11) < 0 ) /*0x1000af8a*/
return -1; /*0x1000af93*/
v13 = 49; /*0x1000afa1*/
v14 = &v4; /*0x1000afa6*/
v3 = sub_10023610(a1: a2, a2: 10, a3: 0, a4: (int)&v11); /*0x1000afaa*/
}
if ( v3 < 0 ) /*0x1000b00e*/
return -1; /*0x1000b00e*/
return sub_1023F430(a1); /*0x1000af8f*/
}
