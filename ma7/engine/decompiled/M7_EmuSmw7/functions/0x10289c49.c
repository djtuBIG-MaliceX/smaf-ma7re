// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __fltout2
// address: 0x10289c49
// end: 0x10289cb5
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl _fltout2(int a1, int a2, _DWORD *a3, char *Destination)
{
int v4; // eax
_DWORD *v5; // esi
char *v6; // edi
__int16 v8; // [esp-10h] [ebp-44h]
__int16 v9; // [esp+8h] [ebp-2Ch] BYREF
char v10; // [esp+Ah] [ebp-2Ah]
char Source[24]; // [esp+Ch] [ebp-28h] BYREF
uintptr_t v12[3]; // [esp+24h] [ebp-10h] BYREF

__dtold(a1: (int)v12, a2: &a1); /*0x10289c61*/
v8 = v12[2]; /*0x10289c7a*/
v4 = $I10_OUTPUT(a1: v12[0], a2: v12[1], a3: v8, a4: 17, a5: 0, a6: &v9); /*0x10289c7c*/
v5 = a3; /*0x10289c81*/
v6 = Destination; /*0x10289c84*/
a3[2] = v4; /*0x10289c87*/
*v5 = v10; /*0x10289c8e*/
v5[1] = v9; /*0x10289c94*/
strcpy(Destination: v6, Source); /*0x10289c9c*/
v5[3] = v6; /*0x10289ca7*/
return v5; /*0x10289cac*/
}
