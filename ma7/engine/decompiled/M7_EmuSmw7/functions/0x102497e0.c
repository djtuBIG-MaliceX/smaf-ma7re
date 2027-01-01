// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102497E0
// address: 0x102497e0
// end: 0x10249858
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102497E0(int a1, _DWORD *a2)
{
_DWORD *v3; // edi
unsigned __int8 *v4; // ebp
int v5; // esi

if ( a1 == 0 ) /*0x102497e8*/
return -2; /*0x102497ea*/
v3 = *(_DWORD **)(a1 + 4); /*0x102497f1*/
if ( v3 == nullptr ) /*0x102497f6*/
return -2; /*0x102497f8*/
if ( a2 == nullptr ) /*0x10249806*/
return -2; /*0x10249809*/
*v3 = 0; /*0x10249810*/
v3[1] = 0; /*0x10249812*/
v3[2] = 0; /*0x10249815*/
v4 = (unsigned __int8 *)a2[2]; /*0x10249826*/
v5 = sub_10248120(a1: a2[3], a2: v4, a3: (*a2 == 2) + 1); /*0x10249833*/
if ( v5 >= 0 ) /*0x1024983a*/
{
sub_10248250(a1: v4, a2: v3); /*0x10249840*/
v3[1] = a2[2]; /*0x10249848*/
v3[2] = a2[3]; /*0x1024984e*/
}
return v5; /*0x102497ef*/
}
