// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10249860
// address: 0x10249860
// end: 0x102498df
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10249860(int a1, _DWORD *a2)
{
int result; // eax
_DWORD *v3; // ebx
int v4; // edi
unsigned __int8 *v5; // esi

if ( a1 == 0 ) /*0x10249866*/
return -2; /*0x10249868*/
v3 = *(_DWORD **)(a1 + 4); /*0x1024986f*/
if ( v3 == nullptr || a2 == nullptr ) /*0x10249883*/
return -2; /*0x10249876*/
*v3 = 0; /*0x10249886*/
v4 = *a2 & 1; /*0x1024988e*/
if ( v4 == 0 && (v3[1] != a2[2] || v3[2] != a2[3]) ) /*0x102498a1*/
return -2; /*0x102498a4*/
v5 = (unsigned __int8 *)a2[2]; /*0x102498af*/
result = sub_10248120(a1: a2[3], a2: v5, a3: v4); /*0x102498b3*/
if ( result >= 0 ) /*0x102498bd*/
{
if ( v4 == 1 ) /*0x102498c2*/
sub_10248250(a1: v5, a2: v3); /*0x102498c8*/
v3[9] = v3[8]; /*0x102498d0*/
*v3 = 1; /*0x102498d3*/
return 0; /*0x102498d9*/
}
return result; /*0x1024986d*/
}
