// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10276D20
// address: 0x10276d20
// end: 0x10276e17
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10276D20(unsigned __int8 a1, __int16 a2)
{
__int16 v2; // ax
int v3; // ecx
int v4; // edx
int v5; // eax
int v6; // ecx
__int16 v8; // dx
int v9; // eax
char *v10; // [esp-8h] [ebp-10h]

v2 = sub_10276C90(a1: a2); /*0x10276d2b*/
if ( a1 != 0 ) /*0x10276d32*/
{
v3 = 54; /*0x10276d49*/
v4 = 45; /*0x10276d50*/
v10 = &byte_1074652A; /*0x10276d57*/
}
else
{
v3 = 41; /*0x10276d34*/
v4 = 27; /*0x10276d3b*/
v10 = &byte_10746528; /*0x10276d42*/
}
word_10AB50CE[v3] = v2; /*0x10276d5c*/
word_10AB50CE[v4] = v2; /*0x10276d66*/
sub_10275200(a1: 2u, a2: (unsigned __int8 *)v10); /*0x10276d6e*/
if ( word_10AB53AE == 64 )
{
v5 = (unsigned __int16)a2 > 0x40u ? 0x4000 : -16384;
v6 = 2 * a1; /*0x10276d9c*/
word_10AB50CE[*((unsigned __int8 *)&dword_10746544 + v6 + 1)] = v5; /*0x10276da5*/
word_10AB50CE[*((unsigned __int8 *)&dword_10746544 + v6)] = v5; /*0x10276dba*/
return sub_10275200(a1: 2u, a2: (unsigned __int8 *)&dword_10746544 + v6); /*0x10276dce*/
}
else
{
v8 = 0x4000; /*0x10276dd6*/
if ( (unsigned __int16)word_10AB53AE <= 0x40u ) /*0x10276ddb*/
v8 = -16384; /*0x10276ddd*/
v9 = 2 * a1; /*0x10276de2*/
word_10AB50CE[*((unsigned __int8 *)&dword_10746544 + v9 + 1)] = v8; /*0x10276deb*/
word_10AB50CE[*((unsigned __int8 *)&dword_10746544 + v9)] = v8; /*0x10276dfd*/
return sub_10275200(a1: 2u, a2: (unsigned __int8 *)&dword_10746544 + v9); /*0x10276e12*/
}
}
