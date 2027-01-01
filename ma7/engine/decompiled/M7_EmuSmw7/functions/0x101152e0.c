// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101152E0
// address: 0x101152e0
// end: 0x10115379
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101152E0(int a1, _DWORD *a2)
{
int result; // eax
_DWORD *v3; // esi
int v4; // ebp

if ( a1 == 0 ) /*0x101152e6*/
return -2; /*0x101152e8*/
v3 = *(_DWORD **)(a1 + 4); /*0x101152ef*/
if ( v3 == nullptr ) /*0x101152f4*/
return -2; /*0x101152f6*/
if ( a2 == nullptr || a2[2] == 0 ) /*0x10115313*/
return -2; /*0x10115307*/
sub_101756E0(); /*0x10115319*/
*v3 = 0; /*0x1011531e*/
v3[1] = 0; /*0x10115324*/
v4 = *a2 & 3; /*0x10115333*/
result = sub_1010E480(a1: v3 + 3, a2: a2[3], a3: a2[2], a4: a2[3], a5: v4); /*0x1011533b*/
if ( result >= 0 ) /*0x10115345*/
{
if ( v4 == 1 ) /*0x1011534a*/
{
*v3 = a2[2]; /*0x10115350*/
v3[1] = a2[3]; /*0x10115356*/
return 0; /*0x1011535a*/
}
else
{
result = sub_10113570(a1: (int)v3); /*0x1011535e*/
if ( result >= 0 ) /*0x10115365*/
{
*v3 = a2[2]; /*0x1011536a*/
v3[1] = a2[3]; /*0x1011536f*/
return 0; /*0x10115372*/
}
}
}
return result; /*0x101152ed*/
}
