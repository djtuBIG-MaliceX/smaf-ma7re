// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10033E50
// address: 0x10033e50
// end: 0x100340f2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10033E50(_DWORD *a1, _DWORD *a2)
{
int v2; // edi
int v3; // ebp
int v4; // esi
int v5; // ebp
unsigned int v6; // eax
int v7; // ecx
char v8; // dl
int v9; // ebp
int v10; // esi
int v11; // eax
int v12; // esi
int v13; // eax
int v14; // esi
int v15; // edi
int v16; // ebp
int v17; // edi
char v18; // dl
int result; // eax
int v20; // ecx
int v21; // edx
int v22; // ecx
int v23; // ecx
int v24; // edx
int v25; // ecx
int v26; // ecx
int v27; // edx
int v28; // ecx
int v29; // ecx
int v30; // edx
int v31; // ecx
int v32; // [esp+0h] [ebp-1Ch]
unsigned int v33; // [esp+8h] [ebp-14h]

if ( a2 != nullptr ) /*0x10033e61*/
{
v2 = HIWORD(a1[39]); /*0x10033e6f*/
v33 = (unsigned __int16)a1[39]; /*0x10033e75*/
v3 = v2 & 1; /*0x10033e7b*/
v4 = a1[v3 + 10]; /*0x10033e7e*/
v5 = a1[v3 + 12]; /*0x10033e86*/
if ( (unsigned __int16)a1[39] != 0 ) /*0x10033e8c*/
{
v32 = ((_BYTE)v2 - 1) & 1; /*0x10033e9f*/
*a2 = (((unsigned __int16)a1[39] * (__int64)(a1[v32 + 10] - v4)) >> 16) + v4; /*0x10033ec6*/
a2[1] = ((v33 * (__int64)(a1[v32 + 12] - v5)) >> 16) + v5; /*0x10033eef*/
}
else
{
*a2 = v4; /*0x10033e92*/
a2[1] = v5; /*0x10033e94*/
}
v6 = a1[38] + a1[39]; /*0x10033ef8*/
v7 = HIWORD(v6) - v2; /*0x10033f03*/
if ( v7 != 0 ) /*0x10033f05*/
{
v8 = v2 & 1; /*0x10033f0b*/
a1[39] = v6; /*0x10033f0f*/
while ( 1 ) /*0x10033f1a*/
{
v9 = a1[48]; /*0x10033f1a*/
if ( v9 != 0 ) /*0x10033f22*/
{
v11 = a1[46]; /*0x10033f29*/
v10 = *((unsigned __int8 *)a1 + v11 + 204); /*0x10033f2f*/
a1[46] = a1[49] & (v11 + 1); /*0x10033f40*/
a1[48] = v9 - 1; /*0x10033f49*/
}
else
{
v10 = a1[15]; /*0x10033f24*/
}
v12 = v10 << 8; /*0x10033f4f*/
if ( v12 > 0x7FFF ) /*0x10033f58*/
v12 -= 0x10000; /*0x10033f5a*/
v13 = v8 & 1; /*0x10033f62*/
a1[v13 + 10] = v12; /*0x10033f65*/
v14 = a1[48]; /*0x10033f69*/
if ( v14 != 0 ) /*0x10033f71*/
{
v16 = a1[46]; /*0x10033f78*/
v15 = *((unsigned __int8 *)a1 + v16 + 204); /*0x10033f7e*/
a1[46] = a1[49] & (v16 + 1); /*0x10033f8f*/
a1[48] = v14 - 1; /*0x10033f98*/
}
else
{
v15 = a1[15]; /*0x10033f73*/
}
v17 = v15 << 8; /*0x10033f9e*/
if ( v17 > 0x7FFF ) /*0x10033fa7*/
v17 -= 0x10000; /*0x10033fa9*/
a1[v13 + 12] = v17; /*0x10033faf*/
v18 = v8 - 1; /*0x10033fb3*/
if ( --v7 == 0 ) /*0x10033fb9*/
break; /*0x10033fb9*/
v8 = v18 & 1; /*0x10033f17*/
}
v6 = a1[39]; /*0x10033fbf*/
}
result = v6 & 0x1FFFF; /*0x10033fc5*/
a1[39] = result; /*0x10033fca*/
}
else
{
result = a1[48]; /*0x10033fd8*/
if ( result != 0 ) /*0x10033fe0*/
{
v21 = a1[46]; /*0x10033fe7*/
v20 = *((unsigned __int8 *)a1 + v21 + 204); /*0x10033fed*/
a1[46] = a1[49] & (v21 + 1); /*0x10033ffe*/
a1[48] = --result; /*0x10034007*/
}
else
{
v20 = a1[15]; /*0x10033fe2*/
}
v22 = v20 << 8; /*0x1003400d*/
if ( v22 > 0x7FFF ) /*0x10034016*/
v22 -= 0x10000; /*0x10034018*/
a1[10] = v22; /*0x1003401e*/
if ( result != 0 ) /*0x10034023*/
{
v24 = a1[46]; /*0x1003402a*/
v23 = *((unsigned __int8 *)a1 + v24 + 204); /*0x10034030*/
a1[46] = a1[49] & (v24 + 1); /*0x10034041*/
a1[48] = --result; /*0x1003404a*/
}
else
{
v23 = a1[15]; /*0x10034025*/
}
v25 = v23 << 8; /*0x10034050*/
if ( v25 > 0x7FFF ) /*0x10034059*/
v25 -= 0x10000; /*0x1003405b*/
a1[12] = v25; /*0x10034061*/
if ( result != 0 ) /*0x10034066*/
{
v27 = a1[46]; /*0x1003406d*/
v26 = *((unsigned __int8 *)a1 + v27 + 204); /*0x10034073*/
a1[46] = a1[49] & (v27 + 1); /*0x10034084*/
a1[48] = --result; /*0x1003408d*/
}
else
{
v26 = a1[15]; /*0x10034068*/
}
v28 = v26 << 8; /*0x10034093*/
if ( v28 > 0x7FFF ) /*0x1003409c*/
v28 -= 0x10000; /*0x1003409e*/
a1[11] = v28; /*0x100340a4*/
if ( result != 0 ) /*0x100340a9*/
{
v30 = a1[46]; /*0x100340b0*/
v29 = *((unsigned __int8 *)a1 + v30 + 204); /*0x100340b6*/
a1[46] = a1[49] & (v30 + 1); /*0x100340c7*/
a1[48] = --result; /*0x100340d0*/
}
else
{
v29 = a1[15]; /*0x100340ab*/
}
v31 = v29 << 8; /*0x100340d6*/
if ( v31 > 0x7FFF ) /*0x100340df*/
v31 -= 0x10000; /*0x100340e1*/
a1[13] = v31; /*0x100340e7*/
}
return result; /*0x10033fd0*/
}
