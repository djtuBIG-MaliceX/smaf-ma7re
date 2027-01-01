// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10159D40
// address: 0x10159d40
// end: 0x10159dfa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10159D40@<eax>(_DWORD *a1@<esi>, int a2, int a3)
{
char *v3; // edi
int result; // eax
char v5; // al
int v6; // eax
int v7; // eax
int v8; // [esp+4h] [ebp-14h] BYREF
_BYTE v9[16]; // [esp+8h] [ebp-10h] BYREF

v3 = (char *)dword_109F20EC + 2940; /*0x10159d4c*/
result = sub_10166910(a1: 1); /*0x10159d52*/
if ( result < 0 ) /*0x10159d5c*/
{
if ( result == -5 ) /*0x10159dc5*/
return result; /*0x10159dc5*/
}
else
{
*(_DWORD *)(dword_109DB0C8 + 104) |= 2u; /*0x10159d63*/
}
result = sub_10190A00(a1: a2, a2: a3, a3: *a1, a4: a1[1], a5: a1[2]); /*0x10159d7c*/
if ( result < 0 ) /*0x10159d86*/
return result; /*0x10159d86*/
v5 = v3[54]; /*0x10159d8a*/
v8 = 12; /*0x10159d8f*/
if ( v5 >= 0 ) /*0x10159d97*/
{
v6 = v3[47] == 1; /*0x10159dd4*/
}
else
{
result = sub_1018B260(a1: 1, a2: 179, a3: v5 & 3, a4: &v8); /*0x10159da9*/
if ( result < 0 ) /*0x10159db3*/
return result; /*0x10159db3*/
v6 = (v3[54] & 3) + 2; /*0x10159dbd*/
}
v7 = sub_10184700(a1: v8, a2: v6, a3: v9); /*0x10159de2*/
return sub_10165180(a1: v9, a2: v7); /*0x10159dc7*/
}
