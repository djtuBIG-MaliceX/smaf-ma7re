// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E2410
// address: 0x101e2410
// end: 0x101e252d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101E2410@<eax>(_DWORD *a1@<esi>)
{
int v1; // ecx
int result; // eax
int v3; // edx
int v4; // ecx
bool v5; // zf
int v6; // ebp
int v7; // ecx
char v8; // dl
char v9; // bl
char v10; // dl
int v11; // ebx
_DWORD *v12; // edx
_DWORD *v13; // edx
_BYTE *v14; // edx
_DWORD *v15; // eax

v1 = a1[5]; /*0x101e2410*/
result = a1[12]; /*0x101e2413*/
v3 = *(unsigned __int8 *)(v1 + result); /*0x101e2416*/
v4 = v1 + 1; /*0x101e241d*/
v5 = *a1 == 2; /*0x101e241e*/
a1[5] = v4; /*0x101e2421*/
if ( v5 ) /*0x101e2424*/
{
if ( v3 == 240 ) /*0x101e242c*/
{
result = v4 + *(unsigned __int8 *)(v4 + result) + 1; /*0x101e2436*/
a1[5] = result; /*0x101e243a*/
}
}
else
{
if ( v3 != 240 ) /*0x101e2445*/
return result; /*0x101e2445*/
v6 = *(unsigned __int8 *)(v4 + result); /*0x101e244c*/
v7 = v4 + 1; /*0x101e2450*/
a1[5] = v7; /*0x101e2454*/
if ( v6 == 6 && *(_BYTE *)(v7 + result) == 67 ) /*0x101e2461*/
{
v8 = *(_BYTE *)(v7 + result + 1); /*0x101e2467*/
if ( v8 == 3 && *(_BYTE *)(v7 + result + 2) == 0x90 && *(_BYTE *)(v7 + result + 5) == 0xF7 ) /*0x101e247e*/
{
v9 = *(_BYTE *)(v7 + result + 3); /*0x101e2486*/
v10 = v9 & 0xF0; /*0x101e2488*/
v11 = v9 & 3; /*0x101e248b*/
if ( v10 == -64 ) /*0x101e2493*/
{
v12 = &a1[10 * v11]; /*0x101e249c*/
v12[15] |= 2u; /*0x101e24a2*/
v12[16] = *(unsigned __int8 *)(v7 + result + 4); /*0x101e24aa*/
result = a1[5] + 6; /*0x101e24b1*/
a1[5] = result; /*0x101e24b4*/
return result; /*0x101e24b8*/
}
if ( (*(_BYTE *)(v7 + result + 3) & 0xF0) == 0xB0 ) /*0x101e24c3*/
{
v13 = &a1[10 * v11]; /*0x101e24cc*/
v13[15] |= 1u; /*0x101e24d2*/
v13[17] = *(unsigned __int8 *)(v7 + result + 4); /*0x101e24da*/
result = a1[5] + 6; /*0x101e24e1*/
a1[5] = result; /*0x101e24e4*/
return result; /*0x101e24e8*/
}
}
else if ( v8 == 4 && *(_BYTE *)(v7 + result + 2) == 2 ) /*0x101e24f3*/
{
v14 = (_BYTE *)(v7 + result + 4); /*0x101e24fa*/
if ( *v14 <= 0x18u && *(_BYTE *)(v7 + result + 5) == 0xF7 ) /*0x101e2504*/
{
v15 = &a1[10 * (*(_BYTE *)(v7 + result + 3) & 3)]; /*0x101e2511*/
v15[22] = 1; /*0x101e2514*/
v15[18] = (unsigned __int8)*v14; /*0x101e251e*/
}
}
}
result = v6 + a1[5]; /*0x101e2525*/
a1[5] = result; /*0x101e2528*/
}
return result; /*0x101e243d*/
}
