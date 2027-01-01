// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F2710
// address: 0x100f2710
// end: 0x100f27e5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100F2710@<eax>(_DWORD *a1@<esi>, int a2, int a3)
{
char *v3; // edi
int result; // eax
char v5; // al
int v6; // eax
int v7; // eax
int v8; // [esp+4h] [ebp-18h] BYREF
_BYTE v9[16]; // [esp+8h] [ebp-14h] BYREF

v3 = (char *)dword_109B1E84 + 2940; /*0x100f2725*/
result = sub_100FF8A0(a1: 1); /*0x100f272b*/
if ( result < 0 ) /*0x100f2735*/
{
if ( result == -5 ) /*0x100f279e*/
return result; /*0x100f279e*/
}
else
{
*(_DWORD *)(dword_1099AE60 + 104) |= 2u; /*0x100f273c*/
}
result = sub_10129860(a1: a2, a2: a3, a3: *a1, a4: a1[1], a5: a1[2]); /*0x100f2755*/
if ( result < 0 ) /*0x100f275f*/
return result; /*0x100f275f*/
v5 = v3[54]; /*0x100f2763*/
v8 = 12; /*0x100f2768*/
if ( v5 >= 0 ) /*0x100f2770*/
{
v6 = v3[47] == 1; /*0x100f27b6*/
}
else
{
result = sub_10123DF0(a1: 1, a2: 179, a3: v5 & 3, a4: &v8); /*0x100f2782*/
if ( result < 0 ) /*0x100f278c*/
return result; /*0x100f278c*/
v6 = (v3[54] & 3) + 2; /*0x100f2796*/
}
v7 = sub_1011D1D0(a1: v8, a2: v6, a3: v9); /*0x100f27c4*/
return sub_100FDFA0(a1: v9, a2: v7); /*0x100f27a0*/
}
