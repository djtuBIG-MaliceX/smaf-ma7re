// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1014BBA0
// address: 0x1014bba0
// end: 0x1014bcbc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1014BBA0@<eax>(int a1@<edi>, int a2@<esi>)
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

v11 = 0; /*0x1014bba9*/
v12 = 0; /*0x1014bbae*/
v13 = 0; /*0x1014bbb2*/
v14 = nullptr; /*0x1014bbb6*/
v15 = 0; /*0x1014bbba*/
v16 = 0; /*0x1014bbbe*/
v6 = 0; /*0x1014bbc2*/
v7 = 0; /*0x1014bbc7*/
v8 = 0; /*0x1014bbcb*/
v9 = nullptr; /*0x1014bbcf*/
v10 = 0; /*0x1014bbd3*/
LOBYTE(v5) = 0; /*0x1014bbd7*/
LOBYTE(v4) = 0; /*0x1014bbdb*/
if ( a1 == 1 || a1 == 16 ) /*0x1014bbe4*/
{
v6 = 255; /*0x1014bc53*/
v10 = 1; /*0x1014bc5a*/
v7 = 67; /*0x1014bc62*/
v8 = 48; /*0x1014bc67*/
v9 = &v5; /*0x1014bc6c*/
if ( (int)sub_101685C0(a1: a2, a2: 65546, a3: &v6) < 0 ) /*0x1014bc7a*/
return -1; /*0x1014bc7a*/
v8 = 49; /*0x1014bc8b*/
v9 = &v4; /*0x1014bc90*/
v3 = sub_101685C0(a1: a2, a2: 65546, a3: &v6); /*0x1014bc94*/
}
else
{
v11 = 255; /*0x1014bbf3*/
v15 = 1; /*0x1014bbfa*/
v12 = 67; /*0x1014bc02*/
v13 = 48; /*0x1014bc07*/
v14 = &v5; /*0x1014bc0c*/
if ( sub_10164260(a1: a2, a2: 10, a3: 0, a4: (int)&v11) < 0 ) /*0x1014bc1a*/
return -1; /*0x1014bc23*/
v13 = 49; /*0x1014bc31*/
v14 = &v4; /*0x1014bc36*/
v3 = sub_10164260(a1: a2, a2: 10, a3: 0, a4: (int)&v11); /*0x1014bc3a*/
}
if ( v3 < 0 ) /*0x1014bc9e*/
return -1; /*0x1014bc9e*/
return sub_1023F430(a1); /*0x1014bc1f*/
}
