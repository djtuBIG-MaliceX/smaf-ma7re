// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000EDA4
// address: 0x1000eda4
// end: 0x1000ee55
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__fastcall sub_1000EDA4(_DWORD *a1)
{
_DWORD *v1; // ebx
int v2; // edx
_DWORD *result; // eax

a1[1] = 0; /*0x1000edaa*/
a1[767555] = 0; /*0x1000edad*/
a1[833604] = 0; /*0x1000edb3*/
a1[2] = 0; /*0x1000edb9*/
a1[3] = 0; /*0x1000edbc*/
a1[1935] = 2; /*0x1000edc4*/
a1[1936] = 3; /*0x1000edcf*/
a1[1937] = 4; /*0x1000edda*/
a1[1938] = 11; /*0x1000ede5*/
a1[1939] = 2; /*0x1000edeb*/
a1[1940] = 5; /*0x1000edf6*/
a1[1941] = 2; /*0x1000edfc*/
a1[1942] = 3; /*0x1000ee02*/
a1[1943] = 4; /*0x1000ee08*/
a1[1944] = 11; /*0x1000ee0e*/
a1[1945] = 2; /*0x1000ee14*/
a1[1946] = 5; /*0x1000ee1a*/
v1 = a1 + 8; /*0x1000ee20*/
v2 = 0; /*0x1000ee23*/
result = a1 + 1544; /*0x1000ee25*/
do /*0x1000ee4e*/
{
*v1 = 0; /*0x1000ee2d*/
v1[1] = 0; /*0x1000ee2f*/
*((_WORD *)v1 + 3879) = -1; /*0x1000ee37*/
v1 += 2; /*0x1000ee3e*/
HIWORD(a1[v2 + 8349]) = -1; /*0x1000ee41*/
v2 += 3; /*0x1000ee49*/
}
while ( result > v1 ); /*0x1000ee4e*/
return result; /*0x1000ee50*/
}
