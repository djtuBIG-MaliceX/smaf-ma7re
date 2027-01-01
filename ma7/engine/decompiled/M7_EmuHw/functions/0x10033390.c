// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10033390
// address: 0x10033390
// end: 0x100335b8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10033390(_DWORD *a1, _DWORD *a2)
{
int v2; // ebx
int v3; // edi
unsigned int v4; // eax
int v5; // ecx
int v6; // eax
int v7; // edx
int v8; // esi
int v9; // edi
int v10; // esi
int v11; // edx
int result; // eax
int v13; // ebx
int v14; // edx
int v15; // ecx
int v16; // edx
int v17; // ebx
int v18; // ebx
int v19; // edx
int v20; // ecx
int v21; // edx
int v22; // ebx
_DWORD *v23; // [esp+0h] [ebp-14h]

if ( a2 != nullptr ) /*0x1003339f*/
{
v2 = HIWORD(a1[39]); /*0x100333ad*/
v3 = a1[(HIWORD(a1[39]) & 1) + 10]; /*0x100333be*/
v23 = &a1[HIWORD(a1[39]) & 1]; /*0x100333c1*/
if ( (unsigned __int16)a1[39] != 0 ) /*0x100333c6*/
v3 += ((unsigned __int16)a1[39] * (__int64)(a1[(((_BYTE)v2 - 1) & 1) + 10] - v3)) >> 16; /*0x100333ee*/
a2[1] = v3; /*0x100333c8*/
*a2 = v3; /*0x100333cb*/
v4 = a1[38] + a1[39]; /*0x100333fb*/
v5 = HIWORD(v4) - v2; /*0x10033406*/
if ( v5 != 0 ) /*0x10033408*/
{
a1[39] = v4; /*0x1003340e*/
while ( 1 ) /*0x10033424*/
{
v6 = a1[48]; /*0x10033424*/
if ( v6 != 0 ) /*0x1003342c*/
{
v8 = a1[46]; /*0x10033433*/
v7 = *((unsigned __int8 *)a1 + v8 + 204); /*0x10033439*/
a1[46] = a1[49] & (v8 + 1); /*0x1003344a*/
a1[48] = --v6; /*0x10033453*/
}
else
{
v7 = a1[15]; /*0x1003342e*/
}
if ( v6 != 0 ) /*0x1003345b*/
{
v10 = a1[46]; /*0x10033462*/
v9 = *((unsigned __int8 *)a1 + v10 + 204); /*0x10033468*/
a1[46] = a1[49] & (v10 + 1); /*0x10033479*/
a1[48] = v6 - 1; /*0x10033482*/
}
else
{
v9 = a1[15]; /*0x1003345d*/
}
v11 = (v9 << 8) + v7; /*0x1003348b*/
if ( v11 > 0x7FFF ) /*0x10033493*/
v11 -= 0x10000; /*0x10033495*/
v23[10] = v11; /*0x1003349e*/
LOBYTE(v2) = v2 + 1; /*0x100334a1*/
if ( --v5 == 0 ) /*0x100334a7*/
break; /*0x100334a7*/
v23 = &a1[v2 & 1]; /*0x10033421*/
}
v4 = a1[39]; /*0x100334ad*/
}
result = v4 & 0x1FFFF; /*0x100334b3*/
a1[39] = result; /*0x100334b8*/
}
else
{
result = a1[48]; /*0x100334c4*/
if ( result != 0 ) /*0x100334cc*/
{
v14 = a1[46]; /*0x100334d3*/
v13 = *((unsigned __int8 *)a1 + v14 + 204); /*0x100334d9*/
a1[46] = a1[49] & (v14 + 1); /*0x100334ea*/
a1[48] = --result; /*0x100334f3*/
}
else
{
v13 = a1[15]; /*0x100334ce*/
}
if ( result != 0 ) /*0x100334fb*/
{
v16 = a1[46]; /*0x10033502*/
v15 = *((unsigned __int8 *)a1 + v16 + 204); /*0x10033508*/
a1[46] = a1[49] & (v16 + 1); /*0x10033519*/
a1[48] = --result; /*0x10033522*/
}
else
{
v15 = a1[15]; /*0x100334fd*/
}
v17 = (v15 << 8) + v13; /*0x1003352b*/
if ( v17 > 0x7FFF ) /*0x10033533*/
v17 -= 0x10000; /*0x10033535*/
a1[10] = v17; /*0x1003353b*/
if ( result != 0 ) /*0x10033540*/
{
v19 = a1[46]; /*0x10033547*/
v18 = *((unsigned __int8 *)a1 + v19 + 204); /*0x1003354d*/
a1[46] = a1[49] & (v19 + 1); /*0x1003355e*/
a1[48] = --result; /*0x10033567*/
}
else
{
v18 = a1[15]; /*0x10033542*/
}
if ( result != 0 ) /*0x1003356f*/
{
v21 = a1[46]; /*0x10033576*/
v20 = *((unsigned __int8 *)a1 + v21 + 204); /*0x1003357c*/
a1[46] = a1[49] & (v21 + 1); /*0x1003358d*/
a1[48] = --result; /*0x10033596*/
}
else
{
v20 = a1[15]; /*0x10033571*/
}
v22 = (v20 << 8) + v18; /*0x1003359f*/
if ( v22 > 0x7FFF ) /*0x100335a7*/
v22 -= 0x10000; /*0x100335a9*/
a1[11] = v22; /*0x100335af*/
}
return result; /*0x100334bf*/
}
