// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10289A9E
// address: 0x10289a9e
// end: 0x10289adb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10289A9E(_DWORD *a1, int a2)
{
_BYTE v3[4]; // [esp+0h] [ebp-14h] BYREF
unsigned __int16 v4[6]; // [esp+4h] [ebp-10h] BYREF

__strgtold12(a1: v4, a2: v3, a3: a2, a4: 0, a5: 0, a6: 0, a7: 0); /*0x10289abd*/
return sub_10289A72(a1: v4, a2: a1); /*0x10289ad4*/
}
