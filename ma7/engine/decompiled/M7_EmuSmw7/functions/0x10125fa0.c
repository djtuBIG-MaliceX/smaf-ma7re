// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10125FA0
// address: 0x10125fa0
// end: 0x101260b6
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10125FA0(unsigned int a1, unsigned int a2, int a3)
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

v3 = a2; /*0x10125faa*/
v4 = (_DWORD *)(dword_109D1768 + 112 * a1); /*0x10125fb5*/
v5 = v4[2] - a3; /*0x10125fbe*/
v6 = v4[3]; /*0x10125fc0*/
result = 0; /*0x10125fc3*/
if ( v6 != 0 ) /*0x10125fc7*/
{
if ( v6 >= a2 ) /*0x10125fcb*/
{
sub_100FE9E0(a1, a2: v4[13], a3: a2); /*0x10126038*/
v4[3] -= a2; /*0x10126046*/
return a2; /*0x1012604e*/
}
sub_100FE9E0(a1, a2: v4[13], a3: v4[3]); /*0x10125fd3*/
result = v4[3]; /*0x10125fd8*/
v3 = a2 - result; /*0x10125fde*/
v4[3] = 0; /*0x10125fe0*/
}
for ( ; v3 != 0; v3 -= v5 ) /*0x10125fe9*/
{
v8 = v4[5]; /*0x10125ff4*/
v9 = result + a3; /*0x10125ff7*/
if ( v8 <= result + a3 ) /*0x10125ffc*/
break; /*0x10125ffc*/
if ( v3 < v5 || v8 <= v5 + v9 ) /*0x1012600f*/
{
if ( v3 >= v4[5] - v9 ) /*0x10126056*/
{
sub_100FE9E0(a1, a2: v9 + v4[13], a3: v4[5] - v9); /*0x1012609d*/
v11 = v4[5]; /*0x101260a2*/
v4[3] = 0; /*0x101260a8*/
return v11; /*0x101260af*/
}
else
{
sub_100FE9E0(a1, a2: v9 + v4[13], a3: v3); /*0x10126064*/
v10 = v4[5] - v9; /*0x1012606c*/
if ( v5 <= v10 ) /*0x10126073*/
v4[3] = v5 - v3; /*0x10126085*/
else
v4[3] = v10 - v3; /*0x10126078*/
return v3 + v9; /*0x1012607f*/
}
}
sub_100FE9E0(a1, a2: v9 + v4[13], a3: v5); /*0x1012601d*/
result = v5 + v9; /*0x10126022*/
}
return result; /*0x1012602d*/
}
