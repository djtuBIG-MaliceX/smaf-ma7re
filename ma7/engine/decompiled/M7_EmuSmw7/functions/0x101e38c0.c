// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E38C0
// address: 0x101e38c0
// end: 0x101e393f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101E38C0(int a1, _DWORD *a2)
{
int result; // eax
_DWORD *v3; // ebx
int v4; // edi
unsigned __int8 *v5; // esi

if ( a1 == 0 ) /*0x101e38c6*/
return -2; /*0x101e38c8*/
v3 = *(_DWORD **)(a1 + 4); /*0x101e38cf*/
if ( v3 == nullptr || a2 == nullptr ) /*0x101e38e3*/
return -2; /*0x101e38d6*/
*v3 = 0; /*0x101e38e6*/
v4 = *a2 & 1; /*0x101e38ee*/
if ( v4 == 0 && (v3[1] != a2[2] || v3[2] != a2[3]) ) /*0x101e3901*/
return -2; /*0x101e3904*/
v5 = (unsigned __int8 *)a2[2]; /*0x101e390f*/
result = sub_101E1E30(a1: a2[3], a2: v5, a3: v4); /*0x101e3913*/
if ( result >= 0 ) /*0x101e391d*/
{
if ( v4 == 1 ) /*0x101e3922*/
sub_101E1F60(a1: v5, a2: v3); /*0x101e3928*/
v3[9] = v3[8]; /*0x101e3930*/
*v3 = 1; /*0x101e3933*/
return 0; /*0x101e3939*/
}
return result; /*0x101e38cd*/
}
