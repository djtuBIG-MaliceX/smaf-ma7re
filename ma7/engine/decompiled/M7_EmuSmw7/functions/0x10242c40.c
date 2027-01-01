// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10242C40
// address: 0x10242c40
// end: 0x10242fde
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10242C40(unsigned int a1)
{
unsigned int v1; // eax
unsigned __int8 *v3; // esi
unsigned __int8 v4; // al
int v5; // eax
unsigned __int8 *v6; // edi
int v7; // eax
int v8; // edx
int v9; // eax
__int16 v10; // cx
unsigned int v11; // ecx
int v12; // eax
int v13; // eax
int v14; // ebx
int v15; // edi
char *v16; // ebp
unsigned __int8 *v17; // eax
_UNKNOWN **v18; // ecx
unsigned int v19; // esi
int v20; // esi
unsigned __int8 v21; // dl
int v22; // esi
unsigned __int8 v23; // dl
int v24; // esi
unsigned __int8 v25; // dl
unsigned int v26; // esi
unsigned int v27; // edx
int v28; // esi
int v29; // [esp+0h] [ebp-1Ch]
char *v30; // [esp+4h] [ebp-18h]
int v31; // [esp+8h] [ebp-14h]
int v32; // [esp+Ch] [ebp-10h]
int v33; // [esp+10h] [ebp-Ch]
char *v34; // [esp+14h] [ebp-8h]
int v35; // [esp+18h] [ebp-4h]

v1 = a1; /*0x10242c46*/
if ( dword_10793708 != 1 && dword_10793708 != 2 ) /*0x10242c55*/
return -1; /*0x10242c57*/
if ( a1 > 0xF && a1 < 0x80 || a1 > 0x8F ) /*0x10242c6f*/
return -2; /*0x10242c71*/
if ( a1 >= 0x80 ) /*0x10242c7f*/
{
v1 = a1 - 112; /*0x10242c81*/
LOBYTE(a1) = a1 - 112; /*0x10242c84*/
}
v3 = (unsigned __int8 *)dword_107942E8[v1]; /*0x10242c89*/
if ( v3 == nullptr ) /*0x10242c92*/
return -6; /*0x10242c92*/
v4 = *v3; /*0x10242c9e*/
if ( *v3 > 2u || *v3 == 2 && dword_10794284 == 0 ) /*0x10242cae*/
return -6; /*0x10242cae*/
v35 = (unsigned __int8)byte_107942B4; /*0x10242cc3*/
byte_107942B4 = *v3; /*0x10242cc7*/
dword_107942A0 = (int)&dword_1079424C[7 * v4]; /*0x10242ccc*/
if ( sub_10241D10() < 0 ) /*0x10242cd9*/
return -6; /*0x10242cd9*/
v5 = sub_1016EC30(a1: v3 + 1); /*0x10242cde*/
if ( v5 < 0 ) /*0x10242ce5*/
return -6; /*0x10242c94*/
word_107942B6 = v5 - 0x2000; /*0x10242cee*/
v6 = v3 + 3; /*0x10242cf6*/
LABEL_18:
v7 = sub_1016EC30(a1: v6); /*0x10242d00*/
if ( v7 >= 0 ) /*0x10242d09*/
{
word_107942B8[v8] = v7 - 0x2000; /*0x10242d14*/
if ( v3[v8 + 19] != 0 ) /*0x10242d23*/
{
v9 = v3[v8 + 19] - 64; /*0x10242d25*/
if ( v9 >= 0 ) /*0x10242d28*/
{
v10 = 1; /*0x10242d31*/
}
else
{
v9 = 64 - v3[v8 + 19]; /*0x10242d2a*/
v10 = -1; /*0x10242d2c*/
}
word_107942C8[v8] = v10 * ((43688 * v9) >> 15); /*0x10242d42*/
}
else
{
word_107942C8[v8] = 0x8000; /*0x10242d4c*/
}
v11 = v3[v8 + 27]; /*0x10242d54*/
if ( v11 <= 0x1F ) /*0x10242d5c*/
{
v12 = 0; /*0x10242d5e*/
while ( v11 != (unsigned __int8)byte_1071DDC0[v12] ) /*0x10242d69*/
{
if ( ++v12 >= 3 ) /*0x10242d6f*/
{
byte_107942D8[v8] = v11; /*0x10242d71*/
v6 += 2; /*0x10242d78*/
if ( v8 + 1 < 8 ) /*0x10242d7e*/
goto LABEL_18; /*0x10242d7e*/
v13 = sub_1016EC30(a1: v3 + 35); /*0x10242d83*/
if ( v13 >= 0 ) /*0x10242d8a*/
{
if ( v13 == 0x3FFF ) /*0x10242d91*/
{
byte_107942E4 = 1; /*0x10242d93*/
}
else
{
byte_107942E4 = 0; /*0x10242da9*/
dword_107942E0 = v13; /*0x10242db0*/
}
v31 = (char *)&dword_10794344 + 1 - (char *)v3; /*0x10242dc4*/
v32 = (char *)&dword_1079434C + 1 - (char *)v3; /*0x10242dcf*/
v33 = (char *)&dword_10794344 + 2 - (char *)v3; /*0x10242dda*/
v14 = (char *)&dword_1079434C - (char *)v3; /*0x10242ded*/
v15 = (char *)&dword_10794348 + 3 - (char *)v3; /*0x10242df4*/
v16 = (char *)((char *)&dword_10794344 - (char *)v3); /*0x10242df6*/
byte_107942E5 = v3[37] == 0; /*0x10242dfa*/
v17 = v3 + 38; /*0x10242dff*/
v18 = &off_1079439C; /*0x10242e02*/
v30 = (char *)((char *)&dword_1079434C - (char *)v3); /*0x10242e07*/
v34 = (char *)((char *)&dword_1079434C + 2 - (char *)v3); /*0x10242e0b*/
v29 = 2; /*0x10242e0f*/
while ( 1 ) /*0x10242e22*/
{
v19 = *v17; /*0x10242e22*/
v17[v15 - 8] = (*v17 & 0x20) != 0; /*0x10242e2b*/
v20 = 4 * (v19 >> 6); /*0x10242e36*/
*(v18 - 8) = (_UNKNOWN *)((char *)&unk_1071D2A0 + 24 * v20 + 24 * ((*v17 >> 3) & 3)); /*0x10242e4b*/
v17[v15] = (*v17 & 4) != 0; /*0x10242e56*/
*v18 = (_UNKNOWN *)((char *)&unk_1071D420 + 48 * v20 + 48 * (*v17 & 3)); /*0x10242e6e*/
v21 = v17[1]; /*0x10242e70*/
v16[(_DWORD)v17] = (v21 & 0x20) != 0; /*0x10242e7c*/
v22 = 4 * (v21 >> 6); /*0x10242e87*/
*(v18 - 7) = (_UNKNOWN *)((char *)&unk_1071D2A0 + 24 * v22 + 24 * ((v17[1] >> 3) & 3)); /*0x10242e9c*/
v17[v14] = (v17[1] & 4) != 0; /*0x10242ea8*/
v18[1] = (_UNKNOWN *)((char *)&unk_1071D420 + 48 * v22 + 48 * (v17[1] & 3)); /*0x10242ec5*/
v23 = v17[2]; /*0x10242ec8*/
v17[v31] = (v23 & 0x20) != 0; /*0x10242ed4*/
v24 = 4 * (v23 >> 6); /*0x10242ee3*/
*(v18 - 6) = (_UNKNOWN *)((char *)&unk_1071D2A0 + 24 * v24 + 24 * ((v17[2] >> 3) & 3)); /*0x10242ef8*/
v17[v32] = (v17[2] & 4) != 0; /*0x10242f04*/
v18[2] = (_UNKNOWN *)((char *)&unk_1071D420 + 48 * v24 + 48 * (v17[2] & 3)); /*0x10242f21*/
v25 = v17[3]; /*0x10242f24*/
v26 = v25; /*0x10242f27*/
v17[v33] = (v25 & 0x20) != 0; /*0x10242f30*/
v27 = v17[3]; /*0x10242f35*/
v28 = 4 * (v26 >> 6); /*0x10242f3f*/
v17 += 4; /*0x10242f42*/
v18 += 4; /*0x10242f45*/
*(v18 - 9) = (_UNKNOWN *)((char *)&unk_1071D2A0 + 24 * v28 + 24 * ((v27 >> 3) & 3)); /*0x10242f5a*/
v17[(_DWORD)v34 - 4] = (*(v17 - 1) & 4) != 0; /*0x10242f66*/
*(v18 - 1) = (_UNKNOWN *)((char *)&unk_1071D420 + 48 * v28 + 48 * (*(v17 - 1) & 3)); /*0x10242f80*/
if ( --v29 == 0 ) /*0x10242f87*/
break; /*0x10242f87*/
v14 = (int)v30; /*0x10242e19*/
}
dword_10793724 = 0; /*0x10242f94*/
if ( (unsigned int)dword_1079370C >= 2 ) /*0x10242f9e*/
dword_1079370C = 2; /*0x10242fa5*/
if ( dword_10793708 == 2 && v35 != (unsigned __int8)byte_107942B4 ) /*0x10242fc3*/
sub_10242860(); /*0x10242fc5*/
byte_10794368 = a1; /*0x10242fd1*/
return 0; /*0x10242fd7*/
}
return -6; /*0x10242d8a*/
}
}
}
}
return -6; /*0x10242c5a*/
}
