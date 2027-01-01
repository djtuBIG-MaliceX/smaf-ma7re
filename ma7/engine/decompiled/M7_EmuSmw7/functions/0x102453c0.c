// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102453C0
// address: 0x102453c0
// end: 0x10245760
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102453C0(unsigned int a1)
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

v1 = a1; /*0x102453c6*/
if ( dword_107943C0 != 1 && dword_107943C0 != 2 ) /*0x102453d5*/
return -1; /*0x102453d7*/
if ( a1 > 0xF && a1 < 0x80 || a1 > 0x8F ) /*0x102453ef*/
return -2; /*0x102453f1*/
if ( a1 >= 0x80 ) /*0x102453ff*/
{
v1 = a1 - 112; /*0x10245401*/
LOBYTE(a1) = a1 - 112; /*0x10245404*/
}
v3 = (unsigned __int8 *)dword_10794F4C[v1]; /*0x10245409*/
if ( v3 == nullptr ) /*0x10245412*/
return -6; /*0x10245412*/
v4 = *v3; /*0x1024541e*/
if ( *v3 > 2u || *v3 == 2 && dword_10794EE8 == 0 ) /*0x1024542e*/
return -6; /*0x1024542e*/
v33 = (unsigned __int8)byte_10794F18; /*0x10245443*/
byte_10794F18 = *v3; /*0x10245447*/
dword_10794F04 = (int)&dword_10794EB0[7 * v4]; /*0x1024544c*/
if ( sub_10244810() < 0 ) /*0x10245459*/
return -6; /*0x10245459*/
v5 = sub_1016EC30(a1: v3 + 1); /*0x1024545e*/
if ( v5 < 0 ) /*0x10245465*/
return -6; /*0x10245414*/
word_10794F1A = v5 - 0x2000; /*0x1024546e*/
v6 = v3 + 3; /*0x10245476*/
LABEL_18:
v7 = sub_1016EC30(a1: v6); /*0x10245480*/
if ( v7 >= 0 ) /*0x10245489*/
{
word_10794F1C[v8] = v7 - 0x2000; /*0x10245494*/
if ( v3[v8 + 19] != 0 ) /*0x102454a3*/
{
v9 = v3[v8 + 19] - 64; /*0x102454a5*/
if ( v9 >= 0 ) /*0x102454a8*/
{
v10 = 1; /*0x102454b1*/
}
else
{
v9 = 64 - v3[v8 + 19]; /*0x102454aa*/
v10 = -1; /*0x102454ac*/
}
word_10794F2C[v8] = v10 * ((43688 * v9) >> 15); /*0x102454c2*/
}
else
{
word_10794F2C[v8] = 0x8000; /*0x102454cc*/
}
v11 = v3[v8 + 27]; /*0x102454d4*/
if ( v11 <= 0x1F ) /*0x102454dc*/
{
v12 = 0; /*0x102454de*/
while ( v11 != (unsigned __int8)byte_10730C58[v12] ) /*0x102454e9*/
{
if ( ++v12 >= 3 ) /*0x102454ef*/
{
byte_10794F3C[v8] = v11; /*0x102454f1*/
v6 += 2; /*0x102454f8*/
if ( v8 + 1 < 8 ) /*0x102454fe*/
goto LABEL_18; /*0x102454fe*/
v13 = sub_1016EC30(a1: v3 + 35); /*0x10245503*/
if ( v13 >= 0 ) /*0x1024550a*/
{
if ( v13 == 0x3FFF ) /*0x10245511*/
{
byte_10794F48 = 1; /*0x10245513*/
}
else
{
byte_10794F48 = 0; /*0x10245529*/
dword_10794F44 = v13; /*0x10245530*/
}
v28 = (char *)&dword_10794FB0 - (char *)v3; /*0x10245544*/
v29 = (char *)&dword_10794FA8 + 1 - (char *)v3; /*0x1024554f*/
v30 = (char *)&dword_10794FB0 + 1 - (char *)v3; /*0x1024555a*/
v31 = (char *)&dword_10794FA8 + 2 - (char *)v3; /*0x10245565*/
v14 = (char *)&dword_10794FAC + 3 - (char *)v3; /*0x10245578*/
v15 = (char *)((char *)&dword_10794FA8 - (char *)v3); /*0x1024557a*/
byte_10794F49 = v3[37] == 0; /*0x1024557e*/
v16 = v3 + 38; /*0x10245583*/
v17 = &off_10795000; /*0x10245586*/
v32 = (char *)&dword_10794FB0 + 2 - (char *)v3; /*0x1024558b*/
for ( i = 2; i != 0; --i ) /*0x1024558f*/
{
v18 = *v16; /*0x10245599*/
v16[v14 - 8] = (*v16 & 0x20) != 0; /*0x102455a1*/
v19 = 4 * (v18 >> 6); /*0x102455af*/
*(v17 - 8) = (_UNKNOWN *)((char *)&unk_10730F88 + 24 * v19 + 24 * ((*v16 >> 3) & 3)); /*0x102455c4*/
v16[v14] = (*v16 & 4) != 0; /*0x102455cf*/
*v17 = (_UNKNOWN *)((char *)&unk_10731108 + 48 * v19 + 48 * (*v16 & 3)); /*0x102455e7*/
v20 = v16[1]; /*0x102455ec*/
v15[(_DWORD)v16] = (v20 & 0x20) != 0; /*0x102455f4*/
v21 = 4 * (v20 >> 6); /*0x10245606*/
*(v17 - 7) = (_UNKNOWN *)((char *)&unk_10730F88 + 24 * v21 + 24 * ((v16[1] >> 3) & 3)); /*0x1024561b*/
v16[v28] = (v16[1] & 4) != 0; /*0x10245627*/
v17[1] = (_UNKNOWN *)((char *)&unk_10731108 + 48 * v21 + 48 * (v16[1] & 3)); /*0x10245644*/
v22 = v16[2]; /*0x1024564a*/
v16[v29] = (v22 & 0x20) != 0; /*0x10245652*/
v23 = 4 * (v22 >> 6); /*0x10245664*/
*(v17 - 6) = (_UNKNOWN *)((char *)&unk_10730F88 + 24 * v23 + 24 * ((v16[2] >> 3) & 3)); /*0x10245679*/
v16[v30] = (v16[2] & 4) != 0; /*0x10245685*/
v17[2] = (_UNKNOWN *)((char *)&unk_10731108 + 48 * v23 + 48 * (v16[2] & 3)); /*0x102456a2*/
v24 = v16[3]; /*0x102456a8*/
v16[v31] = (v24 & 0x20) != 0; /*0x102456b0*/
v25 = 4 * (v24 >> 6); /*0x102456c2*/
*(v17 - 5) = (_UNKNOWN *)((char *)&unk_10730F88 + 24 * v25 + 24 * ((v16[3] >> 3) & 3)); /*0x102456d7*/
v16[v32] = (v16[3] & 4) != 0; /*0x102456e3*/
v26 = v16[3]; /*0x102456e8*/
v16 += 4; /*0x102456eb*/
v17 += 4; /*0x102456ee*/
*(v17 - 1) = (_UNKNOWN *)((char *)&unk_10731108 + 48 * v25 + 48 * (v26 & 3)); /*0x10245702*/
}
dword_107943DC = 0; /*0x10245716*/
if ( (unsigned int)dword_107943C4 >= 2 ) /*0x10245720*/
dword_107943C4 = 2; /*0x10245727*/
if ( dword_107943C0 == 2 && v33 != (unsigned __int8)byte_10794F18 ) /*0x10245745*/
sub_10245190(); /*0x10245747*/
byte_10794FCC = a1; /*0x10245753*/
return 0; /*0x10245759*/
}
return -6; /*0x1024550a*/
}
}
}
}
return -6; /*0x102453da*/
}
