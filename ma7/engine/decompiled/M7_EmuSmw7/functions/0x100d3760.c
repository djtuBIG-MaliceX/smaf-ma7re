// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D3760
// address: 0x100d3760
// end: 0x100d390f
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100D3760()
{
int *v0; // esi
int v1; // ebp
int v2; // eax
int v3; // edi
int v4; // eax
int v5; // ecx
unsigned __int16 v6; // dx
unsigned int v7; // edi
int v8; // eax
unsigned __int16 v9; // dx
int v10; // ebx
int v11; // ecx
int result; // eax
int v13; // ebp
int v14; // ecx
int v15; // edi
int v16; // ecx
int v17; // eax
int v18; // edi
unsigned __int16 v19; // dx
int v20; // eax
unsigned int v21; // edi
int v22; // eax
int v23; // ecx
unsigned __int16 v24; // dx
int v25; // ebx
int v26; // eax
_BYTE *v27; // eax
unsigned __int16 v28; // cx
int v29; // ecx
unsigned __int16 v30; // cx
int v31; // edx
int v32; // eax
unsigned int v33; // ecx
unsigned int v34; // eax
int v35; // [esp+10h] [ebp-4h]

v0 = (int *)dword_1099A5A8; /*0x100d3764*/
v1 = *(_DWORD *)dword_1099A5A8; /*0x100d376a*/
v2 = 0; /*0x100d376d*/
v3 = 0; /*0x100d376f*/
do /*0x100d37d3*/
{
v4 = v3 + v2; /*0x100d3771*/
if ( v4 + 8 >= v1 ) /*0x100d3778*/
return -3; /*0x100d3778*/
v5 = *(_DWORD *)(dword_1099A5A8 + 4); /*0x100d377e*/
HIBYTE(v6) = *(_BYTE *)(v5 + v4); /*0x100d3788*/
LOBYTE(v6) = *(_BYTE *)(v5 + v4 + 1); /*0x100d378b*/
v7 = ((*(unsigned __int8 *)(v5 + v4 + 2) | (v6 << 8)) << 8) | *(unsigned __int8 *)(v5 + v4 + 3); /*0x100d379c*/
if ( v7 < 8 ) /*0x100d37a1*/
return -3; /*0x100d37a1*/
v8 = v4 + 4; /*0x100d37a9*/
HIBYTE(v9) = *(_BYTE *)(v5 + v8); /*0x100d37ac*/
v10 = *(unsigned __int8 *)(v5 + v8 + 2); /*0x100d37af*/
v11 = v8 + v5; /*0x100d37b4*/
v2 = v8 + 4; /*0x100d37b6*/
v3 = v7 - 8; /*0x100d37b9*/
LOBYTE(v9) = *(_BYTE *)(v11 + 1); /*0x100d37bc*/
}
while ( (*(unsigned __int8 *)(v11 + 3) | ((v10 | (v9 << 8)) << 8)) != 0x6D6F6F76 ); /*0x100d37d3*/
*(_DWORD *)(dword_1099A5A8 + 4) += v2; /*0x100d37de*/
*v0 = v1 - v2; /*0x100d37e1*/
result = v3; /*0x100d37e3*/
if ( v3 >= 0 ) /*0x100d37e5*/
{
v0[11] = v3; /*0x100d37eb*/
result = sub_100D3440(); /*0x100d37ee*/
if ( result >= 0 ) /*0x100d37f5*/
{
v13 = *v0; /*0x100d37fe*/
v14 = 0; /*0x100d3800*/
v35 = v0[1]; /*0x100d3802*/
v15 = 0; /*0x100d3806*/
while ( 1 ) /*0x100d380b*/
{
v16 = v15 + v14; /*0x100d380b*/
if ( v16 + 8 >= v0[13] ) /*0x100d3812*/
break; /*0x100d3812*/
if ( v16 + 8 >= v13 ) /*0x100d381a*/
break; /*0x100d381a*/
v17 = v0[1]; /*0x100d3820*/
v18 = *(unsigned __int8 *)(v17 + v16 + 2); /*0x100d3823*/
HIBYTE(v19) = *(_BYTE *)(v17 + v16); /*0x100d382a*/
v20 = v16 + v17; /*0x100d382d*/
LOBYTE(v19) = *(_BYTE *)(v20 + 1); /*0x100d382f*/
v21 = *(unsigned __int8 *)(v20 + 3) | ((v18 | (v19 << 8)) << 8); /*0x100d3840*/
if ( v21 < 8 ) /*0x100d3845*/
break; /*0x100d3845*/
v22 = v0[1]; /*0x100d384b*/
v23 = v16 + 4; /*0x100d3850*/
HIBYTE(v24) = *(_BYTE *)(v22 + v23); /*0x100d3853*/
v25 = *(unsigned __int8 *)(v22 + v23 + 2); /*0x100d3856*/
v26 = v23 + v22; /*0x100d385b*/
v14 = v23 + 4; /*0x100d385d*/
v15 = v21 - 8; /*0x100d3860*/
LOBYTE(v24) = *(_BYTE *)(v26 + 1); /*0x100d3863*/
if ( (*(unsigned __int8 *)(v26 + 3) | ((v25 | (v24 << 8)) << 8)) == 0x6D646864 ) /*0x100d387a*/
{
v27 = (_BYTE *)(v14 + v0[1]); /*0x100d3881*/
v0[1] = (int)v27; /*0x100d3888*/
*v0 = v13 - v14; /*0x100d388b*/
if ( v15 < 20 ) /*0x100d388d*/
return -3; /*0x100d388d*/
HIBYTE(v28) = v27[12]; /*0x100d3895*/
LOBYTE(v28) = v27[13]; /*0x100d3898*/
v29 = (unsigned __int8)v27[15] | (((unsigned __int8)v27[14] | (v28 << 8)) << 8); /*0x100d38a7*/
v0[5] = v29; /*0x100d38a9*/
if ( v29 == 0 ) /*0x100d38ac*/
return -3; /*0x100d38ac*/
HIBYTE(v30) = v27[16]; /*0x100d38b4*/
LOBYTE(v30) = v27[17]; /*0x100d38b7*/
v31 = (unsigned __int8)v27[19]; /*0x100d38bf*/
v32 = ((unsigned __int8)v27[18] | (v30 << 8)) << 8; /*0x100d38c6*/
v33 = v0[5]; /*0x100d38c8*/
v34 = v31 | v32; /*0x100d38cb*/
v0[9] = v34; /*0x100d38cd*/
*v0 = v13; /*0x100d38d4*/
v0[8] = 1000 * (v34 / v33) + (1000 * (v34 % v33) + v33 - 1) / v33; /*0x100d38ee*/
v0[1] = v35; /*0x100d38f6*/
result = sub_100D2560(); /*0x100d3400*/
if ( result >= 0 ) /*0x100d3407*/
{
result = sub_100D2BA0(); /*0x100d3409*/
if ( result >= 0 ) /*0x100d3410*/
{
result = sub_100D2D80(); /*0x100d3412*/
if ( result >= 0 ) /*0x100d3419*/
{
result = sub_100D2F20(); /*0x100d341b*/
if ( result >= 0 ) /*0x100d3422*/
{
result = sub_100D3030(); /*0x100d3424*/
if ( result >= 0 ) /*0x100d342b*/
{
result = sub_100D3150(); /*0x100d342d*/
if ( result >= 0 ) /*0x100d3434*/
return sub_100D3260(); /*0x100d3436*/
}
}
}
}
}
return result; /*0x100d3436*/
}
}
return -3; /*0x100d3904*/
}
}
return result; /*0x100d3909*/
}
