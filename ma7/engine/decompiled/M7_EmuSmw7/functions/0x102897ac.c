// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __IncMan
// address: 0x102897ac
// end: 0x102897f9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _IncMan(int a1, int a2)
{
int result; // eax
int v3; // esi
_DWORD *v4; // edi

result = __addl(a1: *(_DWORD *)(a1 + 4 * (a2 / 32)), a2: 1 << (31 - a2 % 32), a3: a1 + 4 * (a2 / 32)); /*0x102897cf*/
v3 = a2 / 32 - 1; /*0x102897d7*/
if ( v3 >= 0 ) /*0x102897d8*/
{
v4 = (_DWORD *)(a1 + 4 * v3); /*0x102897da*/
do /*0x102897f4*/
{
if ( result == 0 ) /*0x102897df*/
break; /*0x102897df*/
result = __addl(a1: *v4, a2: 1, a3: v4); /*0x102897e6*/
--v3; /*0x102897ee*/
--v4; /*0x102897ef*/
}
while ( v3 >= 0 ); /*0x102897f4*/
}
return result; /*0x102897f6*/
}
