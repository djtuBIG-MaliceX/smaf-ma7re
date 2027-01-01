// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100338B8
// address: 0x100338b8
// end: 0x10033a73
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100338B8(_DWORD *a1, _DWORD *a2)
{
int v2; // esi
_DWORD *v3; // ebp
int v4; // ebx
unsigned int v5; // eax
int v6; // ebx
int i; // eax
int v8; // edx
int v9; // eax
int v10; // ecx
int v11; // eax
int result; // eax
int v13; // ecx
int v14; // edx
int v15; // eax
int v16; // [esp+Ch] [ebp-14h]
int v17; // [esp+Ch] [ebp-14h]

if ( a2 != nullptr )
{
v2 = HIWORD(a1[39]); /*0x100338d7*/
v16 = HIWORD(a1[39]) & 1; /*0x100338e2*/
v3 = &a1[v16]; /*0x100338eb*/
v4 = v3[10]; /*0x100338ed*/
if ( (unsigned __int16)a1[39] != 0 ) /*0x100338f2*/
v4 += ((unsigned __int16)a1[39] * (__int64)(a1[(((_BYTE)v2 - 1) & 1) + 10] - v4)) >> 16; /*0x10033922*/
a2[1] = v4; /*0x100338f8*/
*a2 = v4; /*0x100338fb*/
v5 = a1[38] + a1[39]; /*0x1003392f*/
v6 = HIWORD(v5) - v2; /*0x1003393a*/
if ( v6 != 0 )
{
a1[39] = v5; /*0x10033942*/
for ( i = v16; ; v3 = &a1[i] )
{
if ( i != 0 ) /*0x1003395c*/
{
v8 = a1[8]; /*0x10033961*/
}
else
{
v17 = a1[48]; /*0x10033972*/
v8 = v17 == 0; /*0x10033978*/
a1[8] = v8; /*0x10033983*/
if ( v17 != 0 ) /*0x10033988*/
{
v10 = a1[46]; /*0x1003398f*/
v9 = *((unsigned __int8 *)a1 + v10 + 204); /*0x10033995*/
a1[46] = a1[49] & (v10 + 1); /*0x100339a6*/
a1[48] = v17 - 1; /*0x100339b3*/
}
else
{
v9 = a1[15]; /*0x1003398a*/
}
a1[9] = v9; /*0x100339b9*/
}
v11 = v8 != 0 ? 0 : sub_100345A8(a1: a1 + 5, a2: a1 + 4);
v3[10] = v11; /*0x100339d2*/
LOBYTE(v2) = v2 + 1; /*0x100339d5*/
if ( --v6 == 0 ) /*0x100339db*/
break; /*0x100339db*/
i = v2 & 1; /*0x10033950*/
}
v5 = a1[39]; /*0x100339e1*/
}
result = v5 & 0x1FFFF; /*0x100339e7*/
a1[39] = result; /*0x100339ec*/
}
else
{
v13 = a1[48]; /*0x100339fa*/
if ( v13 != 0 ) /*0x10033a02*/
{
v14 = a1[46]; /*0x10033a0b*/
v15 = *((unsigned __int8 *)a1 + v14 + 204); /*0x10033a11*/
a1[46] = a1[49] & (v14 + 1); /*0x10033a22*/
a1[48] = v13 - 1; /*0x10033a2b*/
a1[9] = v15; /*0x10033a31*/
a1[10] = sub_100345A8(a1: a1 + 5, a2: a1 + 4); /*0x10033a46*/
result = sub_100345A8(a1: a1 + 5, a2: a1 + 4); /*0x10033a53*/
a1[11] = result; /*0x10033a58*/
}
else
{
a1[10] = 0; /*0x10033a65*/
a1[11] = 0; /*0x10033a68*/
return 0; /*0x10033a63*/
}
}
return result; /*0x100339f2*/
}
