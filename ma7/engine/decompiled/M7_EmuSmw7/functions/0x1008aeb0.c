// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1008AEB0
// address: 0x1008aeb0
// end: 0x1008b071
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1008AEB0(int a1)
{
char *v1; // esi
int v3; // eax
int v4; // eax
char v5; // al
int v6; // eax
_BYTE v7[16]; // [esp+4h] [ebp-14h] BYREF

v1 = (char *)dword_10971C1C + 140 * (unsigned __int8)byte_10363DA0[a1]; /*0x1008aed4*/
if ( a1 != 0 ) /*0x1008aed9*/
{
if ( a1 != 1 ) /*0x1008aee0*/
return -1; /*0x1008aef2*/
if ( (int)sub_10098580(a1: 3) >= 0 ) /*0x1008aeff*/
*(_DWORD *)(dword_1095ABF8 + 104) |= 1u; /*0x1008af06*/
a1 = 11; /*0x1008af11*/
sub_10096C00(a1: 230, a2: 0); /*0x1008af19*/
sub_10096C00(a1: 233, a2: 124); /*0x1008af25*/
sub_10096C00(a1: 232, a2: 64); /*0x1008af31*/
sub_10096C00(a1: 234, a2: 0); /*0x1008af3d*/
sub_10096C00(a1: 235, a2: 0); /*0x1008af49*/
sub_10096C00(a1: 236, a2: 124); /*0x1008af55*/
}
else
{
a1 = 9; /*0x1008af66*/
sub_10096C00(a1: 90, a2: 0); /*0x1008af6e*/
sub_10096C00(a1: 92, a2: 1); /*0x1008af77*/
sub_10096C00(a1: 86, a2: 128); /*0x1008af83*/
sub_10096C00(a1: 87, a2: 0); /*0x1008af8c*/
sub_10096C00(a1: 96, a2: 124); /*0x1008af95*/
sub_10096C00(a1: 95, a2: 64); /*0x1008af9e*/
v3 = sub_10096C80(a1: 101); /*0x1008afa5*/
sub_10096C00(a1: 101, a2: v3 & 0xFFFFFFFE); /*0x1008afb0*/
sub_10096C00(a1: 97, a2: 0); /*0x1008afb9*/
sub_10096C00(a1: 98, a2: 0); /*0x1008afc5*/
sub_10096C00(a1: 99, a2: 124); /*0x1008afce*/
v4 = sub_100B5E20(a1: 10, a2: 0, a3: v7); /*0x1008afdc*/
sub_10096D00(a1: v7, a2: v4); /*0x1008afe7*/
}
v5 = v1[54]; /*0x1008aff1*/
if ( v5 >= 0 ) /*0x1008aff6*/
{
if ( v1[47] == 1 ) /*0x1008b031*/
v6 = sub_100B5E20(a1, a2: 1, a3: v7); /*0x1008b03f*/
else
v6 = sub_100B5E20(a1, a2: 0, a3: v7); /*0x1008b04d*/
}
else
{
sub_100BCA40(a1: 1, a2: 179, a3: v5 & 3, a4: &a1); /*0x1008b008*/
v6 = sub_100B5E20(a1, a2: (v1[54] & 3) + 2, a3: v7); /*0x1008b023*/
}
return sub_10096D00(a1: v7, a2: v6); /*0x1008aee5*/
}
