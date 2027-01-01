// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101DDDE0
// address: 0x101ddde0
// end: 0x101ddf9c
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int __cdecl sub_101DDDE0(int *a1, _DWORD *a2)
{
signed int result; // eax
int v3; // esi
bool v4; // bl
int v5; // ebp
int v6; // edx
char v7; // dl

if ( a1 == nullptr ) /*0x101ddde6*/
return -2; /*0x101ddded*/
v3 = a1[1]; /*0x101dddef*/
if ( v3 == 0 ) /*0x101dddf4*/
return -2; /*0x101dddfc*/
if ( a2 == nullptr || a2[2] == 0 || a2[3] == 0 ) /*0x101dde1a*/
return -2; /*0x101dde0d*/
if ( *a2 != 0 ) /*0x101dde21*/
{
v4 = (*a2 & 0x1000) == 0; /*0x101dde3a*/
*(_BYTE *)(v3 + 10) = ~(unsigned __int8)BYTE2(*a2) & 0xF; /*0x101dde3f*/
}
else
{
v4 = true; /*0x101dde23*/
*(_BYTE *)(v3 + 10) = 15; /*0x101dde28*/
}
if ( *(_BYTE *)(v3 + 16) == 0 ) /*0x101dde47*/
*(_BYTE *)(v3 + 16) = (*a1 & 0xF00) == 256; /*0x101dde58*/
*(_BYTE *)v3 = 0; /*0x101dde61*/
*(_DWORD *)(v3 + 448) = a2[2]; /*0x101dde67*/
v5 = *(_DWORD *)(v3 + 452); /*0x101dde71*/
*(_DWORD *)(v3 + 452) = a2[3]; /*0x101dde79*/
*(_DWORD *)(v3 + 456) = 4; /*0x101dde7f*/
*(_DWORD *)(v3 + 460) = 256; /*0x101dde89*/
sub_100325E0(a1: (_DWORD *)v3); /*0x101dde93*/
if ( (*(_BYTE *)a2 & 1) != 0 ) /*0x101dde9b*/
{
sub_101D8D80(this: v3); /*0x101dde9f*/
result = sub_101DD530(a1: (_BYTE *)a2[2], a2: a1, a3: a2[3], a4: *(_BYTE *)(v3 + 18)); /*0x101ddeb5*/
if ( result < 0 ) /*0x101ddebf*/
return result; /*0x101ddebf*/
}
else if ( v6 != *(_DWORD *)(v3 + 448) || v5 != *(_DWORD *)(v3 + 452) ) /*0x101ddedc*/
{
return -1; /*0x101dded5*/
}
if ( *(_BYTE *)(v3 + 10) > 0xFu ) /*0x101ddee2*/
*(_BYTE *)(v3 + 10) = 15; /*0x101ddee4*/
if ( *(_BYTE *)(v3 + 31852) == 1 ) /*0x101ddef0*/
{
*(_BYTE *)(v3 + 1) = 4; /*0x101ddf37*/
*(_BYTE *)(v3 + 7) = 96; /*0x101ddf3b*/
*(_BYTE *)(v3 + 13) = 0; /*0x101ddf3f*/
*(_BYTE *)(v3 + 31854) = 0; /*0x101ddf43*/
}
else if ( *(_BYTE *)(v3 + 31852) == 2 ) /*0x101ddef3*/
{
*(_BYTE *)(v3 + 1) = 4; /*0x101ddf22*/
*(_BYTE *)(v3 + 7) = 127; /*0x101ddf26*/
*(_BYTE *)(v3 + 13) = 0; /*0x101ddf2a*/
*(_BYTE *)(v3 + 31854) = 1; /*0x101ddf2e*/
}
else
{
if ( *(_BYTE *)(v3 + 31855) == 2 ) /*0x101ddeff*/
*(_BYTE *)(v3 + 31854) = 0; /*0x101ddf01*/
*(_BYTE *)(v3 + 1) = 4; /*0x101ddf08*/
*(_BYTE *)(v3 + 13) = 1; /*0x101ddf0c*/
if ( (*(_BYTE *)(v3 + 32059) & 0x40) != 0 ) /*0x101ddf17*/
*(_BYTE *)(v3 + 31854) = 2; /*0x101ddf19*/
}
if ( *(_BYTE *)(v3 + 16) == 1 ) /*0x101ddf4e*/
*(_BYTE *)(v3 + 13) = 1; /*0x101ddf50*/
v7 = *(_BYTE *)(v3 + 31852); /*0x101ddf54*/
*(_BYTE *)(v3 + 32056) = v4; /*0x101ddf5a*/
*(_BYTE *)(v3 + 12) = v7; /*0x101ddf60*/
*(_BYTE *)(v3 + 15) = *(_BYTE *)(v3 + 31855); /*0x101ddf69*/
*(_BYTE *)(v3 + 14) = *(_BYTE *)(v3 + 31862); /*0x101ddf72*/
*(_DWORD *)(v3 + 464) = *(_DWORD *)(v3 + 31672); /*0x101ddf7c*/
*(_DWORD *)(v3 + 504) = *(_DWORD *)(v3 + 31692) + 1; /*0x101ddf8a*/
*(_BYTE *)v3 = 1; /*0x101ddf91*/
*(_BYTE *)(v3 + 20) = 0; /*0x101ddf94*/
return 0; /*0x101ddded*/
}
