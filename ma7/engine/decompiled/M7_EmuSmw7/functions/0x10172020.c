// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10172020
// address: 0x10172020
// end: 0x1017206f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10172020(int a1)
{
int v1; // eax
unsigned int v3; // [esp-10h] [ebp-10h]
int v4; // [esp-8h] [ebp-8h]
int v5; // [esp-4h] [ebp-4h]

if ( a1 == 0 ) /*0x10172026*/
return -2; /*0x10172026*/
v1 = *(_DWORD *)(a1 + 4); /*0x10172028*/
if ( v1 == 0 ) /*0x1017202d*/
return -2; /*0x1017202f*/
if ( *(_BYTE *)(v1 + 8) != 1 ) /*0x10172041*/
return -1; /*0x10172043*/
*(_DWORD *)(v1 + 56) = 1; /*0x10172047*/
v5 = *(_DWORD *)(v1 + 44); /*0x1017204d*/
v4 = *(_DWORD *)(v1 + 36); /*0x10172051*/
v3 = *(_DWORD *)(v1 + 40); /*0x10172057*/
*(_DWORD *)(v1 + 48) = 0; /*0x10172058*/
return sub_1015A6A0(a1, a2: 0, a3: *(_DWORD *)(v1 + 16), a4: v3, a5: 0, a6: v4, a7: v5); /*0x10172034*/
}
