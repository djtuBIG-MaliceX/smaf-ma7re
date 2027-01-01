// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010ADA0
// address: 0x1010ada0
// end: 0x1010ae04
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1010ADA0(int a1, int a2)
{
int result; // eax
int v3; // esi

if ( a1 == 0 ) /*0x1010ada6*/
return -2; /*0x1010adad*/
v3 = *(_DWORD *)(a1 + 4); /*0x1010adaf*/
if ( v3 == 0 || a2 == 0 ) /*0x1010adbc*/
return -2; /*0x1010adbc*/
if ( (*(_BYTE *)a2 & 1) != 0 ) /*0x1010adc1*/
{
*(_BYTE *)(v3 + 8) = 0; /*0x1010add9*/
*(_DWORD *)(v3 + 36) = 0; /*0x1010addd*/
*(_DWORD *)(v3 + 44) = 0; /*0x1010ade4*/
result = sub_1010ABE0(a1: 0, a2: *(_DWORD *)(a2 + 12), a3: *(_DWORD *)(a2 + 8), a4: (_DWORD *)v3); /*0x1010adf3*/
if ( result < 0 ) /*0x1010adfa*/
return result; /*0x1010adfa*/
}
else if ( *(_DWORD *)v3 != *(_DWORD *)(a2 + 8) || *(_DWORD *)(v3 + 4) != *(_DWORD *)(a2 + 12) ) /*0x1010add0*/
{
return -2; /*0x1010add8*/
}
*(_BYTE *)(v3 + 8) = 1; /*0x1010adfc*/
return 0; /*0x1010adad*/
}
