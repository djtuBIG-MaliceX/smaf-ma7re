// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10011294
// address: 0x10011294
// end: 0x10011344
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10011294(_DWORD *this, unsigned int a2, unsigned int a3)
{
int result; // eax
__int16 *v4; // ebx
unsigned int v5; // ebp
int v6; // esi
int v7; // edi
__int16 v8; // dx
__int16 v9; // [esp+Ch] [ebp-Ch]

result = a2; /*0x10011298*/
if ( a2 <= a3 ) /*0x100112a2*/
{
v4 = (__int16 *)this + 6 * a2 + 16699; /*0x100112c1*/
v5 = a2; /*0x100112c8*/
do /*0x10011330*/
{
v6 = *v4; /*0x100112ca*/
if ( v6 >= 0 ) /*0x100112cf*/
{
v7 = *(_DWORD *)(v4 + 1); /*0x100112d1*/
v8 = v4[3]; /*0x100112d4*/
result = 2 * v5; /*0x100112dc*/
if ( v4[4] != 0 ) /*0x100112e2*/
{
v9 = v4[3]; /*0x100112ff*/
LOWORD(result) = sub_1000F4F4(a1: *(_WORD *)((char *)this + result + 6176)); /*0x10011303*/
LOBYTE(v8) = v9; /*0x10011308*/
}
else
{
LOWORD(result) = *(_WORD *)((char *)this + result + 6176); /*0x100112e8*/
}
result = (__int16)result; /*0x1001130c*/
*(this + v6 + 10683) = ((__int16)result * v7) << v8 >> 7; /*0x1001131d*/
}
v4 += 6; /*0x10011328*/
++v5; /*0x1001132b*/
}
while ( v5 <= a3 ); /*0x10011330*/
}
return result; /*0x1001133d*/
}
