// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C0E10
// address: 0x101c0e10
// end: 0x101c0ee5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101C0E10@<eax>(_DWORD *a1@<esi>, int a2, int a3)
{
char *v3; // edi
int result; // eax
char v5; // al
int v6; // eax
int v7; // eax
int v8; // [esp+4h] [ebp-18h] BYREF
_BYTE v9[16]; // [esp+8h] [ebp-14h] BYREF

v3 = (char *)dword_10A4C4E4 + 2940; /*0x101c0e25*/
result = sub_101CE160(a1: 1); /*0x101c0e2b*/
if ( result < 0 ) /*0x101c0e35*/
{
if ( result == -5 ) /*0x101c0e9e*/
return result; /*0x101c0e9e*/
}
else
{
*(_DWORD *)(dword_10A1B330 + 104) |= 2u; /*0x101c0e3c*/
}
result = sub_10201290(a1: a2, a2: a3, a3: *a1, a4: a1[1], a5: a1[2]); /*0x101c0e55*/
if ( result < 0 ) /*0x101c0e5f*/
return result; /*0x101c0e5f*/
v5 = v3[54]; /*0x101c0e63*/
v8 = 12; /*0x101c0e68*/
if ( v5 >= 0 ) /*0x101c0e70*/
{
v6 = v3[47] == 1; /*0x101c0eb6*/
}
else
{
result = sub_101FB740(a1: 1, a2: 179, a3: v5 & 3, a4: &v8); /*0x101c0e82*/
if ( result < 0 ) /*0x101c0e8c*/
return result; /*0x101c0e8c*/
v6 = (v3[54] & 3) + 2; /*0x101c0e96*/
}
v7 = sub_101F4B20(a1: v8, a2: v6, a3: v9); /*0x101c0ec4*/
return sub_101CC8D0(a1: v9, a2: v7); /*0x101c0ea0*/
}
