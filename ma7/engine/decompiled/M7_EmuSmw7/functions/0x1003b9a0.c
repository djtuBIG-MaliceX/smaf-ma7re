// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003B9A0
// address: 0x1003b9a0
// end: 0x1003ba07
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1003B9A0(int a1, _DWORD *a2)
{
int result; // eax
int v3; // esi

if ( a1 == 0 ) /*0x1003b9a9*/
return -2; /*0x1003b9ab*/
v3 = *(_DWORD *)(a1 + 4); /*0x1003b9b3*/
if ( v3 == 0 ) /*0x1003b9b8*/
return -2; /*0x1003b9bb*/
if ( a2 == nullptr ) /*0x1003b9c9*/
return -2; /*0x1003b9cd*/
*(_BYTE *)(v3 + 8) = 0; /*0x1003b9d4*/
*(_DWORD *)(v3 + 36) = 0; /*0x1003b9d7*/
*(_DWORD *)(v3 + 44) = 0; /*0x1003b9da*/
*(_DWORD *)v3 = 0; /*0x1003b9dd*/
*(_DWORD *)(v3 + 4) = 0; /*0x1003b9df*/
result = sub_1003B850(a1: *a2 & 3, a2: a2[3], a3: a2[2], a4: (_DWORD *)v3); /*0x1003b9ed*/
if ( result >= 0 ) /*0x1003b9f4*/
{
*(_DWORD *)v3 = a2[2]; /*0x1003b9f9*/
*(_DWORD *)(v3 + 4) = a2[3]; /*0x1003b9fe*/
return 0; /*0x1003ba01*/
}
return result; /*0x1003b9b0*/
}
