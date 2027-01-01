// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010CDF0
// address: 0x1010cdf0
// end: 0x1010ce57
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1010CDF0(int a1, unsigned int a2, int a3)
{
int result; // eax
_DWORD *v4; // esi
unsigned int v5; // edx

if ( a1 == 0 ) /*0x1010cdf6*/
return -2; /*0x1010cdf8*/
v4 = *(_DWORD **)(a1 + 4); /*0x1010cdff*/
if ( v4 == nullptr ) /*0x1010ce04*/
return -2; /*0x1010ce06*/
if ( a3 == 0 ) /*0x1010ce14*/
return -2; /*0x1010ce17*/
if ( *v4 != 1 ) /*0x1010ce21*/
return -1; /*0x1010ce24*/
sub_10172130(); /*0x1010ce29*/
sub_1003C0E0(a1: a3); /*0x1010ce30*/
v5 = v4[5]; /*0x1010ce35*/
result = 0; /*0x1010ce3b*/
if ( v5 != 0 && v5 <= 2 ) /*0x1010ce44*/
return sub_1010B820(a1: a2, a2: a3); /*0x1010ce4c*/
return result; /*0x1010cdfd*/
}
