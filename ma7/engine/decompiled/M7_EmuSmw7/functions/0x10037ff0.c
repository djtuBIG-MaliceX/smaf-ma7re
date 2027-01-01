// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10037FF0
// address: 0x10037ff0
// end: 0x1003803a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10037FF0(int a1, unsigned int a2)
{
int v2; // ecx

if ( a1 == 0 ) /*0x10037ff6*/
return -2; /*0x10037ff6*/
v2 = *(_DWORD *)(a1 + 4); /*0x10037ff8*/
if ( v2 == 0 ) /*0x10037ffd*/
return -2; /*0x10037fff*/
if ( a2 == 0 ) /*0x1003800c*/
return -2; /*0x1003800e*/
if ( *(_BYTE *)v2 != 1 ) /*0x10038018*/
return -1; /*0x1003801a*/
*(_DWORD *)(v2 + 456) = a2; /*0x1003802a*/
*(_DWORD *)(v2 + 460) = 0x400 / a2; /*0x10038031*/
return 0; /*0x10038004*/
}
