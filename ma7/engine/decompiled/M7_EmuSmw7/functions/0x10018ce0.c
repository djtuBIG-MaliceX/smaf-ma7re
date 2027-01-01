// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10018CE0
// address: 0x10018ce0
// end: 0x10018d9a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10018CE0@<eax>(_DWORD *a1@<esi>, int a2, int a3)
{
char *v3; // edi
int result; // eax
char v5; // al
int v6; // eax
int v7; // eax
int v8; // [esp+4h] [ebp-14h] BYREF
_BYTE v9[16]; // [esp+8h] [ebp-10h] BYREF

v3 = (char *)dword_107CBBA4 + 2940; /*0x10018cec*/
result = sub_10025CA0(a1: 1); /*0x10018cf2*/
if ( result < 0 ) /*0x10018cfc*/
{
if ( result == -5 ) /*0x10018d65*/
return result; /*0x10018d65*/
}
else
{
*(_DWORD *)(dword_1079A9F0 + 104) |= 2u; /*0x10018d03*/
}
result = sub_1005A6E0(a1: a2, a2: a3, a3: *a1, a4: a1[1], a5: a1[2]); /*0x10018d1c*/
if ( result < 0 ) /*0x10018d26*/
return result; /*0x10018d26*/
v5 = v3[54]; /*0x10018d2a*/
v8 = 12; /*0x10018d2f*/
if ( v5 >= 0 ) /*0x10018d37*/
{
v6 = v3[47] == 1; /*0x10018d74*/
}
else
{
result = sub_10054E60(a1: 1, a2: 179, a3: v5 & 3, a4: &v8); /*0x10018d49*/
if ( result < 0 ) /*0x10018d53*/
return result; /*0x10018d53*/
v6 = (v3[54] & 3) + 2; /*0x10018d5d*/
}
v7 = sub_1004E300(a1: v8, a2: v6, a3: v9); /*0x10018d82*/
return sub_10024530(a1: v9, a2: v7); /*0x10018d67*/
}
