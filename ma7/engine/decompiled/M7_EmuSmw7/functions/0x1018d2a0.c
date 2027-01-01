// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018D2A0
// address: 0x1018d2a0
// end: 0x1018d3b6
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1018D2A0(unsigned int a1, unsigned int a2, int a3)
{
unsigned int v3; // ebp
_DWORD *v4; // esi
unsigned int v5; // edi
unsigned int v6; // ecx
unsigned int result; // eax
unsigned int v8; // ecx
int v9; // ebx
unsigned int v10; // eax
int v11; // ebx

v3 = a2; /*0x1018d2aa*/
v4 = (_DWORD *)(dword_10A119D0 + 112 * a1); /*0x1018d2b5*/
v5 = v4[2] - a3; /*0x1018d2be*/
v6 = v4[3]; /*0x1018d2c0*/
result = 0; /*0x1018d2c3*/
if ( v6 != 0 ) /*0x1018d2c7*/
{
if ( v6 >= a2 ) /*0x1018d2cb*/
{
sub_10165AB0(a1, a2: v4[13], a3: a2); /*0x1018d338*/
v4[3] -= a2; /*0x1018d346*/
return a2; /*0x1018d34e*/
}
sub_10165AB0(a1, a2: v4[13], a3: v4[3]); /*0x1018d2d3*/
result = v4[3]; /*0x1018d2d8*/
v3 = a2 - result; /*0x1018d2de*/
v4[3] = 0; /*0x1018d2e0*/
}
for ( ; v3 != 0; v3 -= v5 ) /*0x1018d2e9*/
{
v8 = v4[5]; /*0x1018d2f4*/
v9 = result + a3; /*0x1018d2f7*/
if ( v8 <= result + a3 ) /*0x1018d2fc*/
break; /*0x1018d2fc*/
if ( v3 < v5 || v8 <= v5 + v9 ) /*0x1018d30f*/
{
if ( v3 >= v4[5] - v9 ) /*0x1018d356*/
{
sub_10165AB0(a1, a2: v9 + v4[13], a3: v4[5] - v9); /*0x1018d39d*/
v11 = v4[5]; /*0x1018d3a2*/
v4[3] = 0; /*0x1018d3a8*/
return v11; /*0x1018d3af*/
}
else
{
sub_10165AB0(a1, a2: v9 + v4[13], a3: v3); /*0x1018d364*/
v10 = v4[5] - v9; /*0x1018d36c*/
if ( v5 <= v10 ) /*0x1018d373*/
v4[3] = v5 - v3; /*0x1018d385*/
else
v4[3] = v10 - v3; /*0x1018d378*/
return v3 + v9; /*0x1018d37f*/
}
}
sub_10165AB0(a1, a2: v9 + v4[13], a3: v5); /*0x1018d31d*/
result = v5 + v9; /*0x1018d322*/
}
return result; /*0x1018d32d*/
}
