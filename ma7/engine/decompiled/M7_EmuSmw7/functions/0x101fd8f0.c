// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FD8F0
// address: 0x101fd8f0
// end: 0x101fda06
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101FD8F0(unsigned int a1, unsigned int a2, int a3)
{
unsigned int v3; // ebp
_DWORD *v4; // esi
unsigned int v5; // edi
unsigned int v6; // ecx
unsigned int result; // eax
unsigned int v8; // ecx
int v9; // ebx
unsigned int v10; // eax
int v11; // ebx

v3 = a2; /*0x101fd8fa*/
v4 = (_DWORD *)(dword_10A6C2F0 + 112 * a1); /*0x101fd905*/
v5 = v4[2] - a3; /*0x101fd90e*/
v6 = v4[3]; /*0x101fd910*/
result = 0; /*0x101fd913*/
if ( v6 != 0 ) /*0x101fd917*/
{
if ( v6 >= a2 ) /*0x101fd91b*/
{
sub_101CD310(a1, a2: v4[13], a3: a2); /*0x101fd988*/
v4[3] -= a2; /*0x101fd996*/
return a2; /*0x101fd99e*/
}
sub_101CD310(a1, a2: v4[13], a3: v4[3]); /*0x101fd923*/
result = v4[3]; /*0x101fd928*/
v3 = a2 - result; /*0x101fd92e*/
v4[3] = 0; /*0x101fd930*/
}
for ( ; v3 != 0; v3 -= v5 ) /*0x101fd939*/
{
v8 = v4[5]; /*0x101fd944*/
v9 = result + a3; /*0x101fd947*/
if ( v8 <= result + a3 ) /*0x101fd94c*/
break; /*0x101fd94c*/
if ( v3 < v5 || v8 <= v5 + v9 ) /*0x101fd95f*/
{
if ( v3 >= v4[5] - v9 ) /*0x101fd9a6*/
{
sub_101CD310(a1, a2: v9 + v4[13], a3: v4[5] - v9); /*0x101fd9ed*/
v11 = v4[5]; /*0x101fd9f2*/
v4[3] = 0; /*0x101fd9f8*/
return v11; /*0x101fd9ff*/
}
else
{
sub_101CD310(a1, a2: v9 + v4[13], a3: v3); /*0x101fd9b4*/
v10 = v4[5] - v9; /*0x101fd9bc*/
if ( v5 <= v10 ) /*0x101fd9c3*/
v4[3] = v5 - v3; /*0x101fd9d5*/
else
v4[3] = v10 - v3; /*0x101fd9c8*/
return v3 + v9; /*0x101fd9cf*/
}
}
sub_101CD310(a1, a2: v9 + v4[13], a3: v5); /*0x101fd96d*/
result = v5 + v9; /*0x101fd972*/
}
return result; /*0x101fd97d*/
}
