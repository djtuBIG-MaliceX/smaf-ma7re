// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100BEBF0
// address: 0x100bebf0
// end: 0x100bed06
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_100BEBF0(unsigned int a1, unsigned int a2, int a3)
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

v3 = a2; /*0x100bebfa*/
v4 = (_DWORD *)(dword_10991500 + 112 * a1); /*0x100bec05*/
v5 = v4[2] - a3; /*0x100bec0e*/
v6 = v4[3]; /*0x100bec10*/
result = 0; /*0x100bec13*/
if ( v6 != 0 ) /*0x100bec17*/
{
if ( v6 >= a2 ) /*0x100bec1b*/
{
sub_10097740(a1, a2: v4[13], a3: a2); /*0x100bec88*/
v4[3] -= a2; /*0x100bec96*/
return a2; /*0x100bec9e*/
}
sub_10097740(a1, a2: v4[13], a3: v4[3]); /*0x100bec23*/
result = v4[3]; /*0x100bec28*/
v3 = a2 - result; /*0x100bec2e*/
v4[3] = 0; /*0x100bec30*/
}
for ( ; v3 != 0; v3 -= v5 ) /*0x100bec39*/
{
v8 = v4[5]; /*0x100bec44*/
v9 = result + a3; /*0x100bec47*/
if ( v8 <= result + a3 ) /*0x100bec4c*/
break; /*0x100bec4c*/
if ( v3 < v5 || v8 <= v5 + v9 ) /*0x100bec5f*/
{
if ( v3 >= v4[5] - v9 ) /*0x100beca6*/
{
sub_10097740(a1, a2: v9 + v4[13], a3: v4[5] - v9); /*0x100beced*/
v11 = v4[5]; /*0x100becf2*/
v4[3] = 0; /*0x100becf8*/
return v11; /*0x100becff*/
}
else
{
sub_10097740(a1, a2: v9 + v4[13], a3: v3); /*0x100becb4*/
v10 = v4[5] - v9; /*0x100becbc*/
if ( v5 <= v10 ) /*0x100becc3*/
v4[3] = v5 - v3; /*0x100becd5*/
else
v4[3] = v10 - v3; /*0x100becc8*/
return v3 + v9; /*0x100beccf*/
}
}
sub_10097740(a1, a2: v9 + v4[13], a3: v5); /*0x100bec6d*/
result = v5 + v9; /*0x100bec72*/
}
return result; /*0x100bec7d*/
}
