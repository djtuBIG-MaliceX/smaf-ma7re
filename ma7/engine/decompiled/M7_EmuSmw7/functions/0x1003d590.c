// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003D590
// address: 0x1003d590
// end: 0x1003d60f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1003D590(int a1, _DWORD *a2)
{
int result; // eax
_DWORD *v3; // ebx
int v4; // edi
unsigned __int8 *v5; // esi

if ( a1 == 0 ) /*0x1003d596*/
return -2; /*0x1003d598*/
v3 = *(_DWORD **)(a1 + 4); /*0x1003d59f*/
if ( v3 == nullptr || a2 == nullptr ) /*0x1003d5b3*/
return -2; /*0x1003d5a6*/
*v3 = 0; /*0x1003d5b6*/
v4 = *a2 & 1; /*0x1003d5be*/
if ( v4 == 0 && (v3[1] != a2[2] || v3[2] != a2[3]) ) /*0x1003d5d1*/
return -2; /*0x1003d5d4*/
v5 = (unsigned __int8 *)a2[2]; /*0x1003d5df*/
result = sub_1003BE10(a1: a2[3], a2: v5, a3: v4); /*0x1003d5e3*/
if ( result >= 0 ) /*0x1003d5ed*/
{
if ( v4 == 1 ) /*0x1003d5f2*/
sub_1003BFC0(a1: v5, a2: v3); /*0x1003d5f8*/
v3[9] = v3[8]; /*0x1003d600*/
*v3 = 1; /*0x1003d603*/
return 0; /*0x1003d609*/
}
return result; /*0x1003d59d*/
}
