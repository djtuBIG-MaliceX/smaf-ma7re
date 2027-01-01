// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D70B0
// address: 0x101d70b0
// end: 0x101d7450
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101D70B0(unsigned int a1)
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
int v14; // edi
char *v15; // ebp
unsigned __int8 *v16; // eax
_UNKNOWN **v17; // ecx
unsigned __int8 v18; // bl
int v19; // esi
unsigned __int8 v20; // bl
int v21; // esi
unsigned __int8 v22; // bl
int v23; // esi
unsigned __int8 v24; // bl
int v25; // esi
unsigned __int8 v26; // dl
int i; // [esp+0h] [ebp-1Ch]
int v28; // [esp+4h] [ebp-18h]
int v29; // [esp+8h] [ebp-14h]
int v30; // [esp+Ch] [ebp-10h]
int v31; // [esp+10h] [ebp-Ch]
int v32; // [esp+14h] [ebp-8h]
int v33; // [esp+18h] [ebp-4h]

v1 = a1; /*0x101d70b6*/
if ( dword_1078C0F0 != 1 && dword_1078C0F0 != 2 ) /*0x101d70c5*/
return -1; /*0x101d70c7*/
if ( a1 > 0xF && a1 < 0x80 || a1 > 0x8F ) /*0x101d70df*/
return -2; /*0x101d70e1*/
if ( a1 >= 0x80 ) /*0x101d70ef*/
{
v1 = a1 - 112; /*0x101d70f1*/
LOBYTE(a1) = a1 - 112; /*0x101d70f4*/
}
v3 = (unsigned __int8 *)dword_1078CC7C[v1]; /*0x101d70f9*/
if ( v3 == nullptr ) /*0x101d7102*/
return -6; /*0x101d7102*/
v4 = *v3; /*0x101d710e*/
if ( *v3 > 2u || *v3 == 2 && dword_1078CC18 == 0 ) /*0x101d711e*/
return -6; /*0x101d711e*/
v33 = (unsigned __int8)byte_1078CC48; /*0x101d7133*/
byte_1078CC48 = *v3; /*0x101d7137*/
dword_1078CC34 = (int)&dword_1078CBE0[7 * v4]; /*0x101d713c*/
if ( sub_101D6500() < 0 ) /*0x101d7149*/
return -6; /*0x101d7149*/
v5 = sub_1016EC30(a1: v3 + 1); /*0x101d714e*/
if ( v5 < 0 ) /*0x101d7155*/
return -6; /*0x101d7104*/
word_1078CC4A = v5 - 0x2000; /*0x101d715e*/
v6 = v3 + 3; /*0x101d7166*/
LABEL_18:
v7 = sub_1016EC30(a1: v6); /*0x101d7170*/
if ( v7 >= 0 ) /*0x101d7179*/
{
word_1078CC4C[v8] = v7 - 0x2000; /*0x101d7184*/
if ( v3[v8 + 19] != 0 ) /*0x101d7193*/
{
v9 = v3[v8 + 19] - 64; /*0x101d7195*/
if ( v9 >= 0 ) /*0x101d7198*/
{
v10 = 1; /*0x101d71a1*/
}
else
{
v9 = 64 - v3[v8 + 19]; /*0x101d719a*/
v10 = -1; /*0x101d719c*/
}
word_1078CC5C[v8] = v10 * ((43688 * v9) >> 15); /*0x101d71b2*/
}
else
{
word_1078CC5C[v8] = 0x8000; /*0x101d71bc*/
}
v11 = v3[v8 + 27]; /*0x101d71c4*/
if ( v11 <= 0x1F ) /*0x101d71cc*/
{
v12 = 0; /*0x101d71ce*/
while ( v11 != (unsigned __int8)byte_10662CA0[v12] ) /*0x101d71d9*/
{
if ( ++v12 >= 3 ) /*0x101d71df*/
{
byte_1078CC6C[v8] = v11; /*0x101d71e1*/
v6 += 2; /*0x101d71e8*/
if ( v8 + 1 < 8 ) /*0x101d71ee*/
goto LABEL_18; /*0x101d71ee*/
v13 = sub_1016EC30(a1: v3 + 35); /*0x101d71f3*/
if ( v13 >= 0 ) /*0x101d71fa*/
{
if ( v13 == 0x3FFF ) /*0x101d7201*/
{
byte_1078CC78 = 1; /*0x101d7203*/
}
else
{
byte_1078CC78 = 0; /*0x101d7219*/
dword_1078CC74 = v13; /*0x101d7220*/
}
v28 = (char *)&dword_1078CCE0 - (char *)v3; /*0x101d7234*/
v29 = (char *)&dword_1078CCD8 + 1 - (char *)v3; /*0x101d723f*/
v30 = (char *)&dword_1078CCE0 + 1 - (char *)v3; /*0x101d724a*/
v31 = (char *)&dword_1078CCD8 + 2 - (char *)v3; /*0x101d7255*/
v14 = (char *)&dword_1078CCDC + 3 - (char *)v3; /*0x101d7268*/
v15 = (char *)((char *)&dword_1078CCD8 - (char *)v3); /*0x101d726a*/
byte_1078CC79 = v3[37] == 0; /*0x101d726e*/
v16 = v3 + 38; /*0x101d7273*/
v17 = &off_1078CD30; /*0x101d7276*/
v32 = (char *)&dword_1078CCE0 + 2 - (char *)v3; /*0x101d727b*/
for ( i = 2; i != 0; --i ) /*0x101d727f*/
{
v18 = *v16; /*0x101d7289*/
v16[v14 - 8] = (*v16 & 0x20) != 0; /*0x101d7291*/
v19 = 4 * (v18 >> 6); /*0x101d729f*/
*(v17 - 8) = (_UNKNOWN *)((char *)&unk_10662FD0 + 24 * v19 + 24 * ((*v16 >> 3) & 3)); /*0x101d72b4*/
v16[v14] = (*v16 & 4) != 0; /*0x101d72bf*/
*v17 = (_UNKNOWN *)((char *)&unk_10663150 + 48 * v19 + 48 * (*v16 & 3)); /*0x101d72d7*/
v20 = v16[1]; /*0x101d72dc*/
v15[(_DWORD)v16] = (v20 & 0x20) != 0; /*0x101d72e4*/
v21 = 4 * (v20 >> 6); /*0x101d72f6*/
*(v17 - 7) = (_UNKNOWN *)((char *)&unk_10662FD0 + 24 * v21 + 24 * ((v16[1] >> 3) & 3)); /*0x101d730b*/
v16[v28] = (v16[1] & 4) != 0; /*0x101d7317*/
v17[1] = (_UNKNOWN *)((char *)&unk_10663150 + 48 * v21 + 48 * (v16[1] & 3)); /*0x101d7334*/
v22 = v16[2]; /*0x101d733a*/
v16[v29] = (v22 & 0x20) != 0; /*0x101d7342*/
v23 = 4 * (v22 >> 6); /*0x101d7354*/
*(v17 - 6) = (_UNKNOWN *)((char *)&unk_10662FD0 + 24 * v23 + 24 * ((v16[2] >> 3) & 3)); /*0x101d7369*/
v16[v30] = (v16[2] & 4) != 0; /*0x101d7375*/
v17[2] = (_UNKNOWN *)((char *)&unk_10663150 + 48 * v23 + 48 * (v16[2] & 3)); /*0x101d7392*/
v24 = v16[3]; /*0x101d7398*/
v16[v31] = (v24 & 0x20) != 0; /*0x101d73a0*/
v25 = 4 * (v24 >> 6); /*0x101d73b2*/
*(v17 - 5) = (_UNKNOWN *)((char *)&unk_10662FD0 + 24 * v25 + 24 * ((v16[3] >> 3) & 3)); /*0x101d73c7*/
v16[v32] = (v16[3] & 4) != 0; /*0x101d73d3*/
v26 = v16[3]; /*0x101d73d8*/
v16 += 4; /*0x101d73db*/
v17 += 4; /*0x101d73de*/
*(v17 - 1) = (_UNKNOWN *)((char *)&unk_10663150 + 48 * v25 + 48 * (v26 & 3)); /*0x101d73f2*/
}
dword_1078C10C = 0; /*0x101d7406*/
if ( (unsigned int)dword_1078C0F4 >= 2 ) /*0x101d7410*/
dword_1078C0F4 = 2; /*0x101d7417*/
if ( dword_1078C0F0 == 2 && v33 != (unsigned __int8)byte_1078CC48 ) /*0x101d7435*/
sub_101D6E80(); /*0x101d7437*/
byte_1078CCFC = a1; /*0x101d7443*/
return 0; /*0x101d7449*/
}
return -6; /*0x101d71fa*/
}
}
}
}
return -6; /*0x101d70ca*/
}
