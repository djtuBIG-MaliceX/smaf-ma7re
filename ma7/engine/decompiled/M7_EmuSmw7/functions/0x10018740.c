// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10018740
// address: 0x10018740
// end: 0x100188ef
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10018740@<eax>(int a1@<eax>)
{
char *v1; // esi
int v3; // eax
int v4; // eax
char v5; // al
int v6; // eax
int v7; // eax
int v8; // [esp+4h] [ebp-14h] BYREF
_BYTE v9[16]; // [esp+8h] [ebp-10h] BYREF

v1 = (char *)dword_107CBBA4 + 140 * (unsigned __int8)byte_10295B30[a1]; /*0x10018757*/
if ( a1 != 0 ) /*0x1001875c*/
{
if ( a1 != 1 ) /*0x1001875f*/
return -1; /*0x10018768*/
if ( (int)sub_10025CA0(a1: 3) >= 0 ) /*0x10018775*/
*(_DWORD *)(dword_1079A9F0 + 104) |= 1u; /*0x1001877c*/
v8 = 11; /*0x10018787*/
sub_10024430(a1: 230, a2: 0); /*0x1001878f*/
sub_10024430(a1: 233, a2: 124); /*0x1001879b*/
sub_10024430(a1: 232, a2: 64); /*0x100187a7*/
sub_10024430(a1: 234, a2: 0); /*0x100187b3*/
sub_10024430(a1: 235, a2: 0); /*0x100187bf*/
sub_10024430(a1: 236, a2: 124); /*0x100187cb*/
}
else
{
v8 = 9; /*0x100187dc*/
sub_10024430(a1: 90, a2: 0); /*0x100187e4*/
sub_10024430(a1: 92, a2: 1); /*0x100187ed*/
sub_10024430(a1: 86, a2: 128); /*0x100187f9*/
sub_10024430(a1: 87, a2: 0); /*0x10018802*/
sub_10024430(a1: 96, a2: 124); /*0x1001880b*/
sub_10024430(a1: 95, a2: 64); /*0x10018814*/
v3 = sub_100244B0(a1: 101); /*0x1001881b*/
sub_10024430(a1: 101, a2: v3 & 0xFFFFFFFE); /*0x10018826*/
sub_10024430(a1: 97, a2: 0); /*0x1001882f*/
sub_10024430(a1: 98, a2: 0); /*0x1001883b*/
sub_10024430(a1: 99, a2: 124); /*0x10018844*/
v4 = sub_1004E300(a1: 10, a2: 0, a3: v9); /*0x10018852*/
sub_10024530(a1: v9, a2: v4); /*0x1001885d*/
}
v5 = v1[54]; /*0x10018867*/
if ( v5 >= 0 ) /*0x1001886c*/
{
if ( v1[47] == 1 ) /*0x100188b8*/
v7 = sub_1004E300(a1: v8, a2: 1, a3: v9); /*0x100188c6*/
else
v7 = sub_1004E300(a1: v8, a2: 0, a3: v9); /*0x100188d4*/
return sub_10024530(a1: v9, a2: v7); /*0x100188e2*/
}
else
{
sub_10054E60(a1: 1, a2: 179, a3: v5 & 3, a4: &v8); /*0x1001887e*/
v6 = sub_1004E300(a1: v8, a2: (v1[54] & 3) + 2, a3: v9); /*0x10018899*/
return sub_10024530(a1: v9, a2: v6); /*0x100188a7*/
}
}
