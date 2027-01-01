// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101DDD20
// address: 0x101ddd20
// end: 0x101dddd5
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int __cdecl sub_101DDD20(int *a1, int a2)
{
signed int result; // eax
int v3; // esi
int v4; // eax
char v5; // al

if ( a1 == nullptr ) /*0x101ddd27*/
return -2; /*0x101ddd29*/
v3 = a1[1]; /*0x101ddd31*/
if ( v3 == 0 ) /*0x101ddd36*/
return -2; /*0x101ddd39*/
if ( a2 == 0 ) /*0x101ddd47*/
return -2; /*0x101ddd47*/
v4 = *(_DWORD *)(a2 + 8); /*0x101ddd52*/
if ( v4 == 0 || *(_DWORD *)(a2 + 12) == 0 ) /*0x101ddd5e*/
return -2; /*0x101ddd4b*/
*(_DWORD *)(v3 + 448) = v4; /*0x101ddd60*/
*(_DWORD *)(v3 + 452) = *(_DWORD *)(a2 + 12); /*0x101ddd69*/
*(_BYTE *)(v3 + 16) = 0; /*0x101ddd6f*/
if ( (*a1 & 0xF00) == 0x100 ) /*0x101ddd82*/
*(_BYTE *)(v3 + 16) = 1; /*0x101ddd84*/
sub_101D8D80(this: v3); /*0x101ddd8a*/
*(_BYTE *)(v3 + 10) = 15; /*0x101ddd8f*/
*(_BYTE *)(v3 + 18) = (*(_BYTE *)a2 & 0x10) != 0; /*0x101ddd98*/
v5 = *(_BYTE *)(v3 + 18); /*0x101ddda4*/
*(_BYTE *)(v3 + 17) = (*(_BYTE *)a2 & 0x20) == 0; /*0x101dddb0*/
result = sub_101DD530(a1: *(_BYTE **)(a2 + 8), a2: a1, a3: *(_DWORD *)(a2 + 12), a4: v5); /*0x101dddbc*/
if ( result >= 0 ) /*0x101dddc6*/
{
*(_BYTE *)(v3 + 32055) = 1; /*0x101dddc8*/
return 0; /*0x101dddcf*/
}
return result; /*0x101ddd2e*/
}
