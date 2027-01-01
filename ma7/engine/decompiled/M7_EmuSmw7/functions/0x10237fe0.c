// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10237FE0
// address: 0x10237fe0
// end: 0x102383c3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10237FE0@<eax>(__int16 a1@<cx>, _DWORD *a2@<edi>, unsigned int a3)
{
int v3; // eax
bool v4; // cf
int v5; // ecx
int v6; // ebp
int v7; // esi
_DWORD *v8; // eax
int v9; // ecx
int v10; // ebx
int (*v11)(); // edx
int result; // eax
unsigned __int16 v13; // dx
_WORD *v14; // eax
unsigned __int16 v15; // dx
char v16; // cl
char v17; // cl
bool v18; // dl
unsigned int v19; // esi
__int16 v20; // ax
int v21; // eax
int v22; // eax
unsigned int v23; // edx
int v24; // ecx
bool v25; // zf
_WORD *v26; // ecx
unsigned int v27; // esi
unsigned int v28; // [esp+Ch] [ebp-400h]
int v29; // [esp+10h] [ebp-3FCh]
int v30; // [esp+14h] [ebp-3F8h]
int v31; // [esp+1Ch] [ebp-3F0h]
int v32; // [esp+20h] [ebp-3ECh]
int v33; // [esp+24h] [ebp-3E8h]
unsigned int v34; // [esp+28h] [ebp-3E4h]
int v35; // [esp+2Ch] [ebp-3E0h]
_DWORD v36[7]; // [esp+30h] [ebp-3DCh] BYREF
char v37[2]; // [esp+4Ch] [ebp-3C0h] BYREF
unsigned int v38; // [esp+4Eh] [ebp-3BEh]
_WORD v39[456]; // [esp+54h] [ebp-3B8h] BYREF
_DWORD v40[6]; // [esp+3E4h] [ebp-28h] BYREF
__int16 v41; // [esp+3FCh] [ebp-10h]
__int16 v42; // [esp+3FEh] [ebp-Eh]
char v43; // [esp+400h] [ebp-Ch]
char v44; // [esp+401h] [ebp-Bh]
char v45; // [esp+402h] [ebp-Ah]
char v46; // [esp+403h] [ebp-9h]
char v47; // [esp+404h] [ebp-8h]
bool v48; // [esp+405h] [ebp-7h]
char v49; // [esp+406h] [ebp-6h]

v3 = (unsigned __int8)a1; /*0x10237ff5*/
v4 = (unsigned __int8)a1 < 4u; /*0x10237ffa*/
v5 = HIBYTE(a1); /*0x10237fff*/
if ( !v4 ) /*0x10238002*/
return -2; /*0x10238002*/
if ( v5 != 9 ) /*0x1023800b*/
return -2; /*0x1023800b*/
v6 = 0; /*0x10238011*/
if ( a2 == nullptr ) /*0x10238015*/
return -2; /*0x10238015*/
if ( a3 > 0xF ) /*0x10238023*/
return -2; /*0x10238023*/
if ( *a2 == 0 ) /*0x1023802b*/
return -2; /*0x1023802b*/
if ( a2[1] == 0 ) /*0x10238034*/
return -2; /*0x10238034*/
if ( a2[2] == 0 ) /*0x1023803d*/
return -2; /*0x1023803d*/
v7 = (unsigned __int8)byte_10698144[v3]; /*0x10238043*/
if ( v7 == 255 ) /*0x10238050*/
return -2; /*0x102383a8*/
v8 = (_DWORD *)((char *)dword_10A8CC74 + 140 * v7); /*0x10238064*/
if ( *v8 != 1 ) /*0x10238069*/
return -1; /*0x10238069*/
v9 = v8[1]; /*0x1023806f*/
v10 = 40 * v9; /*0x10238075*/
v11 = off_1069981C[10 * v9]; /*0x10238078*/
v29 = 40 * v9; /*0x10238080*/
if ( v11 == nullptr /*0x102380a8*/
|| off_10699834[10 * v9] == nullptr
|| off_10699838[10 * v9] == nullptr
|| off_10699828[10 * v9] == nullptr )
{
return -1; /*0x1023838f*/
}
v36[1] = v8[1]; /*0x102380ae*/
v36[0] = 0; /*0x102380b2*/
v36[2] = v8[21]; /*0x102380b9*/
v36[3] = v8[22]; /*0x102380cd*/
memset(&v36[4], 0, 12); /*0x102380d1*/
result = ((int (__cdecl *)(int *, _DWORD *))v11)(a1: &dword_10A8CC78[2 * v7], a2: v36); /*0x102380e1*/
if ( result >= 0 ) /*0x102380e8*/
{
result = (*(int (**)())((char *)off_10699828 + v10))(); /*0x102380ef*/
if ( result >= 0 ) /*0x102380fa*/
{
v30 = result; /*0x10238105*/
sub_1004DE10(a1: (int)v37); /*0x10238109*/
result = (*(int (**)())((char *)off_10699834 + v10))(); /*0x10238115*/
if ( result >= 0 ) /*0x10238120*/
{
v13 = v39[13 * a3 + 11]; /*0x10238132*/
v14 = &v39[13 * a3]; /*0x10238139*/
memset(v40, 0, sizeof(v40)); /*0x1023813d*/
v41 = (v13 >> 4) & 0x3FF; /*0x10238169*/
v15 = v14[10]; /*0x10238173*/
v42 = (v38 >> 4) & 0x3FF; /*0x1023818b*/
v16 = *((_BYTE *)v14 + 9); /*0x10238193*/
v43 = (v15 >> 7) & 0x7F; /*0x1023819f*/
v44 = 24; /*0x102381a6*/
if ( (unsigned __int8)v16 <= 0x18u ) /*0x102381ae*/
v44 = v16; /*0x102381b0*/
v45 = *((_BYTE *)v14 + 11) & 0x7F; /*0x102381c1*/
v17 = -(*((_BYTE *)v14 + 2) < 0x80u); /*0x102381d1*/
v46 = BYTE2(v38) & 0x7F; /*0x102381d3*/
v18 = *((_BYTE *)v14 + 10) != 1; /*0x102381e2*/
v47 = v17 + 1; /*0x102381e5*/
v48 = v18; /*0x102381f3*/
v49 = 0; /*0x102381fa*/
v19 = 0; /*0x10238202*/
v20 = sub_1001FBD0(this: (int)v40); /*0x10238204*/
if ( v20 != 0 ) /*0x1023820e*/
{
*(_DWORD *)*a2 = 0; /*0x10238212*/
*(_WORD *)a2[1] = v20 | 0x8000; /*0x1023821c*/
v19 = 1; /*0x1023821f*/
}
v28 = v19 + 1; /*0x10238227*/
while ( 1 ) /*0x1023823b*/
{
v21 = (*(int (**)())((char *)off_10699838 + v10))(); /*0x1023823b*/
if ( v21 < 0 ) /*0x10238246*/
return -16; /*0x1023835b*/
if ( v21 == 0 ) /*0x1023824c*/
break; /*0x1023824c*/
v6 += v30 * v32; /*0x10238264*/
if ( v33 == a3 || v31 == 26 ) /*0x10238273*/
{
v22 = sub_10237C50(a1: v31, a2: v32, a3: v33, a4: v34, a5: v35); /*0x1023829b*/
if ( v22 < 0 ) /*0x102382a5*/
{
v23 = v28; /*0x102382ec*/
}
else
{
if ( a2[2] <= v19 ) /*0x102382aa*/
return -30; /*0x102382aa*/
v23 = v28; /*0x102382b0*/
if ( v28 > 1 /*0x102382d1*/
&& *(_DWORD *)(*a2 + 4 * v19 - 4) == v6
&& (v24 = a2[1], v25 = *(_BYTE *)(v24 + 2 * v19 - 1) >= 0, v26 = (_WORD *)(v24 + 2 * v19 - 2), v25)
&& (v22 & 0x8000) == 0 )
{
*v26 = v22; /*0x102382d3*/
}
else
{
*(_DWORD *)(*a2 + 4 * v19) = v6; /*0x102382da*/
*(_WORD *)(a2[1] + 2 * v19++) = v22; /*0x102382e0*/
v23 = ++v28; /*0x102382e5*/
}
}
if ( v31 == 26 ) /*0x102382f5*/
{
if ( a2[2] <= v23 ) /*0x102382fe*/
return -30; /*0x10238376*/
*(_DWORD *)(*a2 + 4 * v19) = v6; /*0x10238302*/
*(_WORD *)(a2[1] + 2 * v19) = 0; /*0x10238308*/
v27 = v19 + 1; /*0x10238310*/
*(_DWORD *)(*a2 + 4 * v27) = v6; /*0x10238311*/
*(_WORD *)(a2[1] + 2 * v27) = 0x8000; /*0x1023831f*/
v19 = v27 + 1; /*0x10238325*/
v28 = v23 + 2; /*0x1023832a*/
if ( a3 == 9 ) /*0x1023832e*/
v47 = 1; /*0x10238334*/
}
v10 = v29; /*0x1023822d*/
}
}
return v19; /*0x10238377*/
}
}
}
return result; /*0x10238346*/
}
