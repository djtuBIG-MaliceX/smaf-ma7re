// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100335B8
// address: 0x100335b8
// end: 0x10033742
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100335B8(_DWORD *a1, _DWORD *a2)
{
int result; // eax
unsigned int v3; // eax
unsigned int v4; // ebp
_DWORD *v5; // ebx
int v6; // edi
unsigned int v7; // edx
int v8; // ecx
int v9; // edi
int v10; // edx
int v11; // edi
int v12; // ecx
int v13; // edx
int v14; // eax
int v15; // edx
int v16; // edx
int v17; // eax
int v18; // edx

result = (int)a2; /*0x100335c0*/
if ( a2 != nullptr ) /*0x100335c6*/
{
v3 = a1[39]; /*0x100335cc*/
v4 = HIWORD(v3); /*0x100335d4*/
v5 = &a1[BYTE2(v3) & 1]; /*0x100335e3*/
v6 = v5[10]; /*0x100335e5*/
if ( (_WORD)v3 != 0 ) /*0x100335ea*/
v6 += ((unsigned __int16)v3 * (__int64)(a1[((BYTE2(v3) - 1) & 1) + 10] - v6)) >> 16; /*0x1003361a*/
a2[1] = v6; /*0x100335f0*/
*a2 = v6; /*0x100335f3*/
v7 = a1[38] + a1[39]; /*0x10033627*/
result = HIWORD(v7) - v4; /*0x10033632*/
if ( result != 0 ) /*0x10033634*/
{
a1[39] = v7; /*0x10033636*/
while ( 1 ) /*0x10033649*/
{
v8 = a1[48]; /*0x10033649*/
if ( v8 != 0 ) /*0x10033651*/
{
v10 = a1[46]; /*0x10033658*/
v9 = *((unsigned __int8 *)a1 + v10 + 204); /*0x1003365e*/
a1[46] = a1[49] & (v10 + 1); /*0x1003366f*/
a1[48] = v8 - 1; /*0x10033678*/
}
else
{
v9 = a1[15]; /*0x10033653*/
}
v11 = v9 << 8; /*0x1003367e*/
if ( v11 > 0x7FFF ) /*0x10033687*/
v11 -= 0x10000; /*0x10033689*/
v5[10] = v11; /*0x1003368f*/
LOBYTE(v4) = v4 + 1; /*0x10033692*/
if ( --result == 0 ) /*0x10033698*/
break; /*0x10033698*/
v5 = &a1[v4 & 1]; /*0x10033647*/
}
v7 = a1[39]; /*0x1003369a*/
}
a1[39] = v7 & 0x1FFFF; /*0x100336a6*/
}
else
{
v12 = a1[48]; /*0x100336b1*/
if ( v12 != 0 ) /*0x100336b9*/
{
v14 = a1[46]; /*0x100336c0*/
v13 = *((unsigned __int8 *)a1 + v14 + 204); /*0x100336c6*/
result = a1[49] & (v14 + 1); /*0x100336d1*/
a1[46] = result; /*0x100336d7*/
a1[48] = --v12; /*0x100336e0*/
}
else
{
v13 = a1[15]; /*0x100336bb*/
}
v15 = v13 << 8; /*0x100336e6*/
if ( v15 > 0x7FFF ) /*0x100336ef*/
v15 -= 0x10000; /*0x100336f1*/
a1[10] = v15; /*0x100336f7*/
if ( v12 != 0 ) /*0x100336fc*/
{
v17 = a1[46]; /*0x10033703*/
v16 = *((unsigned __int8 *)a1 + v17 + 204); /*0x10033709*/
result = a1[49] & (v17 + 1); /*0x10033714*/
a1[46] = result; /*0x1003371a*/
a1[48] = v12 - 1; /*0x10033723*/
}
else
{
v16 = a1[15]; /*0x100336fe*/
}
v18 = v16 << 8; /*0x10033729*/
if ( v18 > 0x7FFF ) /*0x10033732*/
v18 -= 0x10000; /*0x10033734*/
a1[11] = v18; /*0x1003373a*/
}
return result; /*0x100336ac*/
}
