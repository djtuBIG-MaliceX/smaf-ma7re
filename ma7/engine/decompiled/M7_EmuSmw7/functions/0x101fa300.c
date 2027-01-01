// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FA300
// address: 0x101fa300
// end: 0x101fa38e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101FA300(int a1, int a2, unsigned int a3)
{
int v3; // ecx
int result; // eax
int v5; // [esp+0h] [ebp-4h] BYREF

v5 = v3; /*0x101fa300*/
if ( dword_10A6B34C != 1 ) /*0x101fa308*/
return -1; /*0x101fa30a*/
result = sub_101CD700(a1: 0x2FBu, a2: 0x2FBu); /*0x101fa319*/
if ( result >= 0 ) /*0x101fa323*/
{
result = sub_101CD700(a1: 0x2FEu, a2: 0x2FEu); /*0x101fa32f*/
if ( result >= 0 ) /*0x101fa339*/
{
result = sub_101F9900(a1: a3, a2, a3: a1); /*0x101fa34a*/
if ( result >= 0 ) /*0x101fa354*/
{
LOWORD(v5) = -129; /*0x101fa362*/
result = sub_101CD4C0(a1: 763, a2: (int)&v5, a3: 2u); /*0x101fa36c*/
if ( result >= 0 ) /*0x101fa376*/
return sub_101CD4C0(a1: 766, a2: (int)&v5, a3: 2u); /*0x101fa384*/
}
}
}
return result; /*0x101fa30e*/
}
