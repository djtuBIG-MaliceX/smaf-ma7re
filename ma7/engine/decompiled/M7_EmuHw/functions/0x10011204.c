// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10011204
// address: 0x10011204
// end: 0x10011291
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10011204(__int16 *this, unsigned int a2, unsigned int a3)
{
int result; // eax
unsigned int v4; // edx
unsigned int v5; // ebx
int v7; // esi
__int16 v8; // di
int v9; // ecx
__int16 v10; // ax

result = a2; /*0x10011207*/
v4 = a3; /*0x1001120b*/
if ( a2 <= a3 ) /*0x10011211*/
{
v5 = a2; /*0x10011217*/
do /*0x1001127a*/
{
v7 = *(this + 4 * v5 + 3895); /*0x10011226*/
if ( v7 >= 0 ) /*0x10011230*/
{
v8 = *(this + 4 * v5 + 3896); /*0x10011232*/
v9 = 2 * v5; /*0x10011242*/
if ( *(this + 4 * v5 + 3897) != 0 ) /*0x10011247*/
{
v10 = sub_1000F4F4(a1: *(__int16 *)((char *)this + v9 + 6176)); /*0x1001125e*/
v4 = a3; /*0x10011263*/
}
else
{
v10 = *(__int16 *)((char *)this + v9 + 6176); /*0x10011249*/
}
result = v10 << v8; /*0x1001126c*/
*((_DWORD *)this + v7 + 4699) = result; /*0x1001126e*/
}
++v5; /*0x10011275*/
}
while ( v5 <= v4 ); /*0x1001127a*/
}
return result; /*0x1001128b*/
}
