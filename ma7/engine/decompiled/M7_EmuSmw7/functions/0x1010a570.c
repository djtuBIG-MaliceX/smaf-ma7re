// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010A570
// address: 0x1010a570
// end: 0x1010a595
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1010A570(int a1)
{
int v1; // eax

if ( a1 == 0 ) /*0x1010a576*/
return -2; /*0x1010a576*/
v1 = *(_DWORD *)(a1 + 4); /*0x1010a578*/
if ( v1 == 0 ) /*0x1010a57d*/
return -2; /*0x1010a57f*/
if ( *(_BYTE *)v1 == 1 ) /*0x1010a588*/
return *(_DWORD *)(v1 + 936); /*0x1010a58e*/
return -1; /*0x1010a584*/
}
