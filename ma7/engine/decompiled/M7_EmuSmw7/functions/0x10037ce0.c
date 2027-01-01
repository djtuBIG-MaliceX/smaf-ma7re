// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10037CE0
// address: 0x10037ce0
// end: 0x10037e9c
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int __cdecl sub_10037CE0(int *a1, _DWORD *a2)
{
signed int result; // eax
int v3; // esi
bool v4; // bl
int v5; // ebp
int v6; // edx
char v7; // dl

if ( a1 == nullptr ) /*0x10037ce6*/
return -2; /*0x10037ced*/
v3 = a1[1]; /*0x10037cef*/
if ( v3 == 0 ) /*0x10037cf4*/
return -2; /*0x10037cfc*/
if ( a2 == nullptr || a2[2] == 0 || a2[3] == 0 ) /*0x10037d1a*/
return -2; /*0x10037d0d*/
if ( *a2 != 0 ) /*0x10037d21*/
{
v4 = (*a2 & 0x1000) == 0; /*0x10037d3a*/
*(_BYTE *)(v3 + 10) = ~(unsigned __int8)BYTE2(*a2) & 0xF; /*0x10037d3f*/
}
else
{
v4 = true; /*0x10037d23*/
*(_BYTE *)(v3 + 10) = 15; /*0x10037d28*/
}
if ( *(_BYTE *)(v3 + 16) == 0 ) /*0x10037d47*/
*(_BYTE *)(v3 + 16) = (*a1 & 0xF00) == 256; /*0x10037d58*/
*(_BYTE *)v3 = 0; /*0x10037d61*/
*(_DWORD *)(v3 + 448) = a2[2]; /*0x10037d67*/
v5 = *(_DWORD *)(v3 + 452); /*0x10037d71*/
*(_DWORD *)(v3 + 452) = a2[3]; /*0x10037d79*/
*(_DWORD *)(v3 + 456) = 4; /*0x10037d7f*/
*(_DWORD *)(v3 + 460) = 256; /*0x10037d89*/
sub_100325E0(a1: (_DWORD *)v3); /*0x10037d93*/
if ( (*(_BYTE *)a2 & 1) != 0 ) /*0x10037d9b*/
{
sub_10032840(this: v3); /*0x10037d9f*/
result = sub_10037130(a1: (_BYTE *)a2[2], a2: a1, a3: a2[3], a4: *(_BYTE *)(v3 + 18)); /*0x10037db5*/
if ( result < 0 ) /*0x10037dbf*/
return result; /*0x10037dbf*/
}
else if ( v6 != *(_DWORD *)(v3 + 448) || v5 != *(_DWORD *)(v3 + 452) ) /*0x10037ddc*/
{
return -1; /*0x10037dd5*/
}
if ( *(_BYTE *)(v3 + 10) > 0xFu ) /*0x10037de2*/
*(_BYTE *)(v3 + 10) = 15; /*0x10037de4*/
if ( *(_BYTE *)(v3 + 31852) == 1 ) /*0x10037df0*/
{
*(_BYTE *)(v3 + 1) = 4; /*0x10037e37*/
*(_BYTE *)(v3 + 7) = 96; /*0x10037e3b*/
*(_BYTE *)(v3 + 13) = 0; /*0x10037e3f*/
*(_BYTE *)(v3 + 31854) = 0; /*0x10037e43*/
}
else if ( *(_BYTE *)(v3 + 31852) == 2 ) /*0x10037df3*/
{
*(_BYTE *)(v3 + 1) = 4; /*0x10037e22*/
*(_BYTE *)(v3 + 7) = 127; /*0x10037e26*/
*(_BYTE *)(v3 + 13) = 0; /*0x10037e2a*/
*(_BYTE *)(v3 + 31854) = 1; /*0x10037e2e*/
}
else
{
if ( *(_BYTE *)(v3 + 31855) == 2 ) /*0x10037dff*/
*(_BYTE *)(v3 + 31854) = 0; /*0x10037e01*/
*(_BYTE *)(v3 + 1) = 4; /*0x10037e08*/
*(_BYTE *)(v3 + 13) = 1; /*0x10037e0c*/
if ( (*(_BYTE *)(v3 + 32059) & 0x40) != 0 ) /*0x10037e17*/
*(_BYTE *)(v3 + 31854) = 2; /*0x10037e19*/
}
if ( *(_BYTE *)(v3 + 16) == 1 ) /*0x10037e4e*/
*(_BYTE *)(v3 + 13) = 1; /*0x10037e50*/
v7 = *(_BYTE *)(v3 + 31852); /*0x10037e54*/
*(_BYTE *)(v3 + 32056) = v4; /*0x10037e5a*/
*(_BYTE *)(v3 + 12) = v7; /*0x10037e60*/
*(_BYTE *)(v3 + 15) = *(_BYTE *)(v3 + 31855); /*0x10037e69*/
*(_BYTE *)(v3 + 14) = *(_BYTE *)(v3 + 31862); /*0x10037e72*/
*(_DWORD *)(v3 + 464) = *(_DWORD *)(v3 + 31672); /*0x10037e7c*/
*(_DWORD *)(v3 + 504) = *(_DWORD *)(v3 + 31692) + 1; /*0x10037e8a*/
*(_BYTE *)v3 = 1; /*0x10037e91*/
*(_BYTE *)(v3 + 20) = 0; /*0x10037e94*/
return 0; /*0x10037ced*/
}
