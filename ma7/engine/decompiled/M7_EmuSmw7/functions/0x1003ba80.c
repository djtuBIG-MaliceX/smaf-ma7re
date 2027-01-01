// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003BA80
// address: 0x1003ba80
// end: 0x1003bacf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1003BA80(int a1)
{
int v1; // eax
unsigned int v3; // [esp-10h] [ebp-10h]
int v4; // [esp-8h] [ebp-8h]
int v5; // [esp-4h] [ebp-4h]

if ( a1 == 0 ) /*0x1003ba86*/
return -2; /*0x1003ba86*/
v1 = *(_DWORD *)(a1 + 4); /*0x1003ba88*/
if ( v1 == 0 ) /*0x1003ba8d*/
return -2; /*0x1003ba8f*/
if ( *(_BYTE *)(v1 + 8) != 1 ) /*0x1003baa1*/
return -1; /*0x1003baa3*/
*(_DWORD *)(v1 + 56) = 1; /*0x1003baa7*/
v5 = *(_DWORD *)(v1 + 44); /*0x1003baad*/
v4 = *(_DWORD *)(v1 + 36); /*0x1003bab1*/
v3 = *(_DWORD *)(v1 + 40); /*0x1003bab7*/
*(_DWORD *)(v1 + 48) = 0; /*0x1003bab8*/
return sub_100197E0(a1, a2: 0, a3: *(_DWORD *)(v1 + 16), a4: v3, a5: 0, a6: v4, a7: v5); /*0x1003ba94*/
}
