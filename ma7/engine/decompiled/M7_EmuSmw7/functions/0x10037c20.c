// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10037C20
// address: 0x10037c20
// end: 0x10037cd5
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int __cdecl sub_10037C20(int *a1, int a2)
{
signed int result; // eax
int v3; // esi
int v4; // eax
char v5; // al

if ( a1 == nullptr ) /*0x10037c27*/
return -2; /*0x10037c29*/
v3 = a1[1]; /*0x10037c31*/
if ( v3 == 0 ) /*0x10037c36*/
return -2; /*0x10037c39*/
if ( a2 == 0 ) /*0x10037c47*/
return -2; /*0x10037c47*/
v4 = *(_DWORD *)(a2 + 8); /*0x10037c52*/
if ( v4 == 0 || *(_DWORD *)(a2 + 12) == 0 ) /*0x10037c5e*/
return -2; /*0x10037c4b*/
*(_DWORD *)(v3 + 448) = v4; /*0x10037c60*/
*(_DWORD *)(v3 + 452) = *(_DWORD *)(a2 + 12); /*0x10037c69*/
*(_BYTE *)(v3 + 16) = 0; /*0x10037c6f*/
if ( (*a1 & 0xF00) == 0x100 ) /*0x10037c82*/
*(_BYTE *)(v3 + 16) = 1; /*0x10037c84*/
sub_10032840(this: v3); /*0x10037c8a*/
*(_BYTE *)(v3 + 10) = 15; /*0x10037c8f*/
*(_BYTE *)(v3 + 18) = (*(_BYTE *)a2 & 0x10) != 0; /*0x10037c98*/
v5 = *(_BYTE *)(v3 + 18); /*0x10037ca4*/
*(_BYTE *)(v3 + 17) = (*(_BYTE *)a2 & 0x20) == 0; /*0x10037cb0*/
result = sub_10037130(a1: *(_BYTE **)(a2 + 8), a2: a1, a3: *(_DWORD *)(a2 + 12), a4: v5); /*0x10037cbc*/
if ( result >= 0 ) /*0x10037cc6*/
{
*(_BYTE *)(v3 + 32055) = 1; /*0x10037cc8*/
return 0; /*0x10037ccf*/
}
return result; /*0x10037c2e*/
}
