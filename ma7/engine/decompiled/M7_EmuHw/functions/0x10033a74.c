// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10033A74
// address: 0x10033a74
// end: 0x10033e4e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10033A74(_DWORD *a1, _DWORD *a2)
{
int v2; // ebx
_DWORD *v3; // esi
int v4; // edi
int v5; // esi
unsigned int v6; // edx
int result; // eax
_DWORD *v8; // ecx
int v9; // eax
int v10; // edx
int v11; // esi
int v12; // edi
int v13; // esi
int v14; // edx
int v15; // eax
int v16; // edx
int v17; // esi
int v18; // edi
int v19; // esi
int v20; // edx
bool v21; // zf
int v22; // ebx
int v23; // edx
int v24; // ecx
int v25; // edx
int v26; // ebx
int v27; // ebx
int v28; // edx
int v29; // ecx
int v30; // edx
int v31; // ebx
int v32; // ebx
int v33; // edx
int v34; // ecx
int v35; // edx
int v36; // ebx
int v37; // ebx
int v38; // edx
int v39; // ecx
int v40; // edx
int v41; // ebx
int v42; // [esp+0h] [ebp-1Ch]
unsigned int v43; // [esp+8h] [ebp-14h]
int v44; // [esp+8h] [ebp-14h]

if ( a2 != nullptr ) /*0x10033a85*/
{
v2 = HIWORD(a1[39]); /*0x10033a93*/
v43 = (unsigned __int16)a1[39]; /*0x10033a99*/
v3 = &a1[v2 & 1]; /*0x10033aa6*/
v4 = v3[10]; /*0x10033aa8*/
v5 = v3[12]; /*0x10033aaf*/
if ( (unsigned __int16)a1[39] != 0 ) /*0x10033ab4*/
{
v42 = ((_BYTE)v2 - 1) & 1; /*0x10033ac7*/
*a2 = (((unsigned __int16)a1[39] * (__int64)(a1[v42 + 10] - v4)) >> 16) + v4; /*0x10033aee*/
a2[1] = ((v43 * (__int64)(a1[v42 + 12] - v5)) >> 16) + v5; /*0x10033b17*/
}
else
{
*a2 = v4; /*0x10033aba*/
a2[1] = v5; /*0x10033abc*/
}
v6 = a1[38] + a1[39]; /*0x10033b20*/
result = HIWORD(v6) - v2; /*0x10033b2b*/
if ( result != 0 ) /*0x10033b2d*/
{
v8 = &a1[v2 & 1]; /*0x10033b33*/
v44 = ((unsigned int)(a1[38] + a1[39]) >> 16) - v2; /*0x10033b37*/
a1[39] = v6; /*0x10033b3b*/
while ( 1 ) /*0x10033b4e*/
{
v9 = a1[48]; /*0x10033b4e*/
if ( v9 != 0 ) /*0x10033b56*/
{
v11 = a1[46]; /*0x10033b5d*/
v10 = *((unsigned __int8 *)a1 + v11 + 204); /*0x10033b63*/
a1[46] = a1[49] & (v11 + 1); /*0x10033b74*/
a1[48] = --v9; /*0x10033b7d*/
}
else
{
v10 = a1[15]; /*0x10033b58*/
}
if ( v9 != 0 ) /*0x10033b85*/
{
v13 = a1[46]; /*0x10033b8c*/
v12 = *((unsigned __int8 *)a1 + v13 + 204); /*0x10033b92*/
a1[46] = a1[49] & (v13 + 1); /*0x10033ba3*/
a1[48] = v9 - 1; /*0x10033bac*/
}
else
{
v12 = a1[15]; /*0x10033b87*/
}
v14 = (v12 << 8) + v10; /*0x10033bb5*/
if ( v14 > 0x7FFF ) /*0x10033bbd*/
v14 -= 0x10000; /*0x10033bbf*/
v8[10] = v14; /*0x10033bc5*/
v15 = a1[48]; /*0x10033bc8*/
if ( v15 != 0 ) /*0x10033bd0*/
{
v17 = a1[46]; /*0x10033bd7*/
v16 = *((unsigned __int8 *)a1 + v17 + 204); /*0x10033bdd*/
a1[46] = a1[49] & (v17 + 1); /*0x10033bee*/
a1[48] = --v15; /*0x10033bf7*/
}
else
{
v16 = a1[15]; /*0x10033bd2*/
}
if ( v15 != 0 ) /*0x10033bff*/
{
v19 = a1[46]; /*0x10033c06*/
v18 = *((unsigned __int8 *)a1 + v19 + 204); /*0x10033c0c*/
a1[46] = a1[49] & (v19 + 1); /*0x10033c1d*/
a1[48] = v15 - 1; /*0x10033c26*/
}
else
{
v18 = a1[15]; /*0x10033c01*/
}
v20 = (v18 << 8) + v16; /*0x10033c2f*/
if ( v20 > 0x7FFF ) /*0x10033c37*/
v20 -= 0x10000; /*0x10033c39*/
v8[12] = v20; /*0x10033c43*/
LOBYTE(v2) = v2 + 1; /*0x10033c46*/
v21 = v44 == 1; /*0x10033c49*/
result = --v44; /*0x10033c49*/
if ( v21 ) /*0x10033c50*/
break; /*0x10033c50*/
v8 = &a1[v2 & 1]; /*0x10033b4c*/
}
v6 = a1[39]; /*0x10033c56*/
}
a1[39] = v6 & 0x1FFFF; /*0x10033c62*/
}
else
{
result = a1[48]; /*0x10033c70*/
if ( result != 0 ) /*0x10033c78*/
{
v23 = a1[46]; /*0x10033c7f*/
v22 = *((unsigned __int8 *)a1 + v23 + 204); /*0x10033c85*/
a1[46] = a1[49] & (v23 + 1); /*0x10033c96*/
a1[48] = --result; /*0x10033c9f*/
}
else
{
v22 = a1[15]; /*0x10033c7a*/
}
if ( result != 0 ) /*0x10033ca7*/
{
v25 = a1[46]; /*0x10033cae*/
v24 = *((unsigned __int8 *)a1 + v25 + 204); /*0x10033cb4*/
a1[46] = a1[49] & (v25 + 1); /*0x10033cc5*/
a1[48] = --result; /*0x10033cce*/
}
else
{
v24 = a1[15]; /*0x10033ca9*/
}
v26 = (v24 << 8) + v22; /*0x10033cd7*/
if ( v26 > 0x7FFF ) /*0x10033cdf*/
v26 -= 0x10000; /*0x10033ce1*/
a1[10] = v26; /*0x10033ce7*/
if ( result != 0 ) /*0x10033cec*/
{
v28 = a1[46]; /*0x10033cf3*/
v27 = *((unsigned __int8 *)a1 + v28 + 204); /*0x10033cf9*/
a1[46] = a1[49] & (v28 + 1); /*0x10033d0a*/
a1[48] = --result; /*0x10033d13*/
}
else
{
v27 = a1[15]; /*0x10033cee*/
}
if ( result != 0 ) /*0x10033d1b*/
{
v30 = a1[46]; /*0x10033d22*/
v29 = *((unsigned __int8 *)a1 + v30 + 204); /*0x10033d28*/
a1[46] = a1[49] & (v30 + 1); /*0x10033d39*/
a1[48] = --result; /*0x10033d42*/
}
else
{
v29 = a1[15]; /*0x10033d1d*/
}
v31 = (v29 << 8) + v27; /*0x10033d4b*/
if ( v31 > 0x7FFF ) /*0x10033d53*/
v31 -= 0x10000; /*0x10033d55*/
a1[12] = v31; /*0x10033d5b*/
if ( result != 0 ) /*0x10033d60*/
{
v33 = a1[46]; /*0x10033d67*/
v32 = *((unsigned __int8 *)a1 + v33 + 204); /*0x10033d6d*/
a1[46] = a1[49] & (v33 + 1); /*0x10033d7e*/
a1[48] = --result; /*0x10033d87*/
}
else
{
v32 = a1[15]; /*0x10033d62*/
}
if ( result != 0 ) /*0x10033d8f*/
{
v35 = a1[46]; /*0x10033d96*/
v34 = *((unsigned __int8 *)a1 + v35 + 204); /*0x10033d9c*/
a1[46] = a1[49] & (v35 + 1); /*0x10033dad*/
a1[48] = --result; /*0x10033db6*/
}
else
{
v34 = a1[15]; /*0x10033d91*/
}
v36 = (v34 << 8) + v32; /*0x10033dbf*/
if ( v36 > 0x7FFF ) /*0x10033dc7*/
v36 -= 0x10000; /*0x10033dc9*/
a1[11] = v36; /*0x10033dcf*/
if ( result != 0 ) /*0x10033dd4*/
{
v38 = a1[46]; /*0x10033ddb*/
v37 = *((unsigned __int8 *)a1 + v38 + 204); /*0x10033de1*/
a1[46] = a1[49] & (v38 + 1); /*0x10033df2*/
a1[48] = --result; /*0x10033dfb*/
}
else
{
v37 = a1[15]; /*0x10033dd6*/
}
if ( result != 0 ) /*0x10033e03*/
{
v40 = a1[46]; /*0x10033e0a*/
v39 = *((unsigned __int8 *)a1 + v40 + 204); /*0x10033e10*/
a1[46] = a1[49] & (v40 + 1); /*0x10033e21*/
a1[48] = --result; /*0x10033e2a*/
}
else
{
v39 = a1[15]; /*0x10033e05*/
}
v41 = (v39 << 8) + v37; /*0x10033e33*/
if ( v41 > 0x7FFF ) /*0x10033e3b*/
v41 -= 0x10000; /*0x10033e3d*/
a1[13] = v41; /*0x10033e43*/
}
return result; /*0x10033c68*/
}
