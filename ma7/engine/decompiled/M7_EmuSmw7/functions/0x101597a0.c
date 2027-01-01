// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101597A0
// address: 0x101597a0
// end: 0x1015994f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101597A0@<eax>(int a1@<eax>)
{
char *v1; // esi
int v3; // eax
int v4; // eax
char v5; // al
int v6; // eax
int v7; // eax
int v8; // [esp+4h] [ebp-14h] BYREF
_BYTE v9[16]; // [esp+8h] [ebp-10h] BYREF

v1 = (char *)dword_109F20EC + 140 * (unsigned __int8)byte_104FD530[a1]; /*0x101597b7*/
if ( a1 != 0 ) /*0x101597bc*/
{
if ( a1 != 1 ) /*0x101597bf*/
return -1; /*0x101597c8*/
if ( (int)sub_10166910(a1: 3) >= 0 ) /*0x101597d5*/
*(_DWORD *)(dword_109DB0C8 + 104) |= 1u; /*0x101597dc*/
v8 = 11; /*0x101597e7*/
sub_10165080(a1: 230, a2: 0); /*0x101597ef*/
sub_10165080(a1: 233, a2: 124); /*0x101597fb*/
sub_10165080(a1: 232, a2: 64); /*0x10159807*/
sub_10165080(a1: 234, a2: 0); /*0x10159813*/
sub_10165080(a1: 235, a2: 0); /*0x1015981f*/
sub_10165080(a1: 236, a2: 124); /*0x1015982b*/
}
else
{
v8 = 9; /*0x1015983c*/
sub_10165080(a1: 90, a2: 0); /*0x10159844*/
sub_10165080(a1: 92, a2: 1); /*0x1015984d*/
sub_10165080(a1: 86, a2: 128); /*0x10159859*/
sub_10165080(a1: 87, a2: 0); /*0x10159862*/
sub_10165080(a1: 96, a2: 124); /*0x1015986b*/
sub_10165080(a1: 95, a2: 64); /*0x10159874*/
v3 = sub_10165100(a1: 101); /*0x1015987b*/
sub_10165080(a1: 101, a2: v3 & 0xFFFFFFFE); /*0x10159886*/
sub_10165080(a1: 97, a2: 0); /*0x1015988f*/
sub_10165080(a1: 98, a2: 0); /*0x1015989b*/
sub_10165080(a1: 99, a2: 124); /*0x101598a4*/
v4 = sub_10184700(a1: 10, a2: 0, a3: v9); /*0x101598b2*/
sub_10165180(a1: v9, a2: v4); /*0x101598bd*/
}
v5 = v1[54]; /*0x101598c7*/
if ( v5 >= 0 ) /*0x101598cc*/
{
if ( v1[47] == 1 ) /*0x10159918*/
v7 = sub_10184700(a1: v8, a2: 1, a3: v9); /*0x10159926*/
else
v7 = sub_10184700(a1: v8, a2: 0, a3: v9); /*0x10159934*/
return sub_10165180(a1: v9, a2: v7); /*0x10159942*/
}
else
{
sub_1018B260(a1: 1, a2: 179, a3: v5 & 3, a4: &v8); /*0x101598de*/
v6 = sub_10184700(a1: v8, a2: (v1[54] & 3) + 2, a3: v9); /*0x101598f9*/
return sub_10165180(a1: v9, a2: v6); /*0x10159907*/
}
}
