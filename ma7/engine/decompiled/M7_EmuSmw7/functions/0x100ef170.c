// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EF170
// address: 0x100ef170
// end: 0x100ef2e0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100EF170@<eax>(int a1@<eax>, char a2)
{
int v2; // edi
char *v3; // esi
int v4; // eax
int result; // eax
int v6; // eax
int v7; // ecx
int v8; // edx
_DWORD v9[7]; // [esp+8h] [ebp-1Ch] BYREF

v2 = dword_109B1E80 + 552 * a1; /*0x100ef18d*/
v3 = (char *)dword_109B1E84 + 2520; /*0x100ef191*/
if ( (*(_DWORD *)dword_1099AE60 & 0x1000) != 0 ) /*0x100ef19a*/
{
*(_DWORD *)dword_1099AE60 &= ~0x1000u; /*0x100ef1a1*/
sub_100FF9A0(); /*0x100ef1a3*/
}
v4 = *(_DWORD *)v3; /*0x100ef1a8*/
if ( *(int *)v3 >= 2 ) /*0x100ef1ad*/
{
if ( v4 <= 3 ) /*0x100ef1b2*/
goto LABEL_7; /*0x100ef1b2*/
if ( v4 == 4 ) /*0x100ef1b7*/
{
(*(&funcs_100EF1C6 + 5 * *(unsigned __int8 *)(v2 + 29)))(a1: 1, a2: 0, a3: 0); /*0x100ef1c6*/
LABEL_7:
result = sub_1010A500(a1: &unk_109B1F18); /*0x100ef1d0*/
if ( result < 0 ) /*0x100ef1e0*/
return result; /*0x100ef1e0*/
}
}
v6 = a2 & 0x3F; /*0x100ef1e6*/
*(_DWORD *)v3 = 0; /*0x100ef1ed*/
v7 = *(_DWORD *)(v2 + 8 * v6 + 40); /*0x100ef1f3*/
v8 = *(_DWORD *)(v2 + 8 * v6 + 44); /*0x100ef1f7*/
v9[0] = 1; /*0x100ef205*/
v9[1] = 8; /*0x100ef20d*/
v9[2] = v7; /*0x100ef215*/
v9[3] = v8; /*0x100ef219*/
memset(&v9[4], 0, 12); /*0x100ef21d*/
result = sub_1010A490(a1: &unk_109B1F18, a2: v9); /*0x100ef235*/
if ( result >= 0 ) /*0x100ef240*/
{
sub_1010A5A0(a1: &unk_109B1F18, a2: 20); /*0x100ef24d*/
result = sub_1010A5F0(a1: &unk_109B1F18, a2: 0); /*0x100ef25c*/
if ( result >= 0 ) /*0x100ef267*/
{
result = (*(&funcs_100EF1C6 + 5 * *(unsigned __int8 *)(v2 + 29)))(a1: 3, a2: 0, a3: 0); /*0x100ef276*/
if ( result >= 0 ) /*0x100ef282*/
{
result = (*(&funcs_100EF1C6 + 5 * *(unsigned __int8 *)(v2 + 29)))(a1: 6, a2: 0, a3: 12); /*0x100ef291*/
if ( result >= 0 ) /*0x100ef29d*/
{
result = sub_1010A7A0(a1: &unk_109B1F18, a2: v3 + 120); /*0x100ef2a8*/
if ( result >= 0 ) /*0x100ef2b3*/
{
*(_DWORD *)dword_1099AE60 |= 0x1000u; /*0x100ef2ba*/
result = sub_100FF920(); /*0x100ef2c0*/
*((_DWORD *)v3 + 15) = 20; /*0x100ef2c5*/
*(_DWORD *)v3 = 4; /*0x100ef2cc*/
v3[13] = 1; /*0x100ef2d2*/
v3[14] = 1; /*0x100ef2d6*/
}
}
}
}
}
return result; /*0x100ef2da*/
}
