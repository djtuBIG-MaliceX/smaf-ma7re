// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A5770
// address: 0x100a5770
// end: 0x100a57ef
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int __cdecl sub_100A5770(int a1, _DWORD *a2)
{
signed int result; // eax
_DWORD *v3; // ebx
int v4; // edi
unsigned __int8 *v5; // esi

if ( a1 == 0 ) /*0x100a5776*/
return -2; /*0x100a5778*/
v3 = *(_DWORD **)(a1 + 4); /*0x100a577f*/
if ( v3 == nullptr || a2 == nullptr ) /*0x100a5793*/
return -2; /*0x100a5786*/
*v3 = 0; /*0x100a5796*/
v4 = *a2 & 1; /*0x100a579e*/
if ( v4 == 0 && (v3[1] != a2[2] || v3[2] != a2[3]) ) /*0x100a57b1*/
return -2; /*0x100a57b4*/
v5 = (unsigned __int8 *)a2[2]; /*0x100a57bf*/
result = sub_100A3F90(a1: a2[3], a2: v5, a3: v4); /*0x100a57c3*/
if ( result >= 0 ) /*0x100a57cd*/
{
if ( v4 == 1 ) /*0x100a57d2*/
sub_100A40C0(a1: v5, a2: v3); /*0x100a57d8*/
v3[9] = v3[8]; /*0x100a57e0*/
*v3 = 1; /*0x100a57e3*/
return 0; /*0x100a57e9*/
}
return result; /*0x100a577d*/
}
