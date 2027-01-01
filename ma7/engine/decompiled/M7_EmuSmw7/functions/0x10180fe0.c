// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10180FE0
// address: 0x10180fe0
// end: 0x101810c8
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int __cdecl sub_10180FE0(int a1, int a2)
{
signed int result; // eax
int v4; // esi
int v5; // eax
int v6; // ecx
int v7; // [esp+8h] [ebp-4h]
int v8; // [esp+10h] [ebp+4h]

if ( a1 == 0 ) /*0x10180feb*/
return -2; /*0x10180ff5*/
v4 = *(_DWORD *)(a1 + 4); /*0x10180ff7*/
if ( v4 == 0 ) /*0x10180ffc*/
return -2; /*0x10181007*/
if ( a2 == 0 || *(_DWORD *)(a2 + 8) == 0 || *(_DWORD *)(a2 + 12) == 0 ) /*0x10181024*/
return -2; /*0x1018101b*/
v5 = *(_DWORD *)(v4 + 4); /*0x10181026*/
v6 = *(_DWORD *)(v4 + 8); /*0x10181029*/
*(_BYTE *)v4 = 0; /*0x1018102c*/
v8 = v5; /*0x10181031*/
*(_DWORD *)(v4 + 4) = *(_DWORD *)(a2 + 8); /*0x10181035*/
*(_DWORD *)(v4 + 8) = *(_DWORD *)(a2 + 12); /*0x1018103b*/
*(_BYTE *)(v4 + 2833) = -1; /*0x10181040*/
*(_BYTE *)(v4 + 2834) = -1; /*0x10181046*/
v7 = v6; /*0x1018104e*/
*(_DWORD *)(v4 + 12) = 0; /*0x10181052*/
*(_BYTE *)(v4 + 1) = 0; /*0x10181055*/
*(_BYTE *)(v4 + 2830) = 0; /*0x10181058*/
*(_BYTE *)(v4 + 2831) = 0; /*0x1018105e*/
*(_BYTE *)(v4 + 2832) = 0; /*0x10181064*/
*(_DWORD *)(v4 + 76) = 4; /*0x1018106a*/
*(_DWORD *)(v4 + 80) = 256; /*0x10181071*/
sub_10117EC0(a1); /*0x10181078*/
if ( (*(_BYTE *)a2 & 1) == 0 ) /*0x10181080*/
{
if ( v8 != *(_DWORD *)(v4 + 4) || v7 != *(_DWORD *)(v4 + 8) ) /*0x101810b4*/
return -1; /*0x101810ac*/
goto LABEL_15; /*0x101810b4*/
}
result = sub_10180120(eax0: *(unsigned __int8 **)(a2 + 8), a2: *(_DWORD *)(a2 + 12), a1); /*0x10181089*/
if ( result >= 0 ) /*0x10181093*/
{
LABEL_15:
*(_DWORD *)(v4 + 56) = *(_DWORD *)(v4 + 52) + 1; /*0x101810b6*/
*(_BYTE *)v4 = 1; /*0x101810be*/
return 0; /*0x101810c3*/
}
return result; /*0x10180fed*/
}
