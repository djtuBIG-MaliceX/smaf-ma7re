// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10173B00
// address: 0x10173b00
// end: 0x10173b69
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10173B00(int a1, unsigned int a2, int a3)
{
int result; // eax
_DWORD *v4; // esi
unsigned int v5; // edx

if ( a1 == 0 ) /*0x10173b06*/
return -2; /*0x10173b08*/
v4 = *(_DWORD **)(a1 + 4); /*0x10173b0f*/
if ( v4 == nullptr ) /*0x10173b14*/
return -2; /*0x10173b16*/
if ( a3 == 0 ) /*0x10173b24*/
return -2; /*0x10173b27*/
if ( *v4 != 1 ) /*0x10173b31*/
return -1; /*0x10173b34*/
sub_10172130(a1: v4); /*0x10173b39*/
sub_1003C0E0(a1: a3); /*0x10173b40*/
v5 = v4[5]; /*0x10173b45*/
result = 0; /*0x10173b4b*/
if ( v5 != 0 && v5 <= 2 ) /*0x10173b54*/
return sub_101729D0(a1: v4 + 5, a2, a3); /*0x10173b5e*/
return result; /*0x10173b0d*/
}
