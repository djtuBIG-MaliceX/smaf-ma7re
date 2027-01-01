// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004AF90
// address: 0x1004af90
// end: 0x1004afb2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004AF90(int a1)
{
_DWORD *v1; // eax

if ( a1 == 0 ) /*0x1004af96*/
return -2; /*0x1004af96*/
v1 = *(_DWORD **)(a1 + 4); /*0x1004af98*/
if ( v1 == nullptr ) /*0x1004af9d*/
return -2; /*0x1004af9f*/
if ( *v1 == 1 ) /*0x1004afa8*/
return v1[8]; /*0x1004afae*/
return -1; /*0x1004afa4*/
}
