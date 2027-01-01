// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010AE10
// address: 0x1010ae10
// end: 0x1010ae5f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1010AE10(int a1)
{
int v1; // eax
unsigned int v3; // [esp-10h] [ebp-10h]
int v4; // [esp-8h] [ebp-8h]
int v5; // [esp-4h] [ebp-4h]

if ( a1 == 0 ) /*0x1010ae16*/
return -2; /*0x1010ae16*/
v1 = *(_DWORD *)(a1 + 4); /*0x1010ae18*/
if ( v1 == 0 ) /*0x1010ae1d*/
return -2; /*0x1010ae1f*/
if ( *(_BYTE *)(v1 + 8) != 1 ) /*0x1010ae31*/
return -1; /*0x1010ae33*/
*(_DWORD *)(v1 + 56) = 1; /*0x1010ae37*/
v5 = *(_DWORD *)(v1 + 44); /*0x1010ae3d*/
v4 = *(_DWORD *)(v1 + 36); /*0x1010ae41*/
v3 = *(_DWORD *)(v1 + 40); /*0x1010ae47*/
*(_DWORD *)(v1 + 48) = 0; /*0x1010ae48*/
return sub_100F3050(a1, a2: 0, a3: *(_DWORD *)(v1 + 16), a4: v3, a5: 0, a6: v4, a7: v5); /*0x1010ae24*/
}
