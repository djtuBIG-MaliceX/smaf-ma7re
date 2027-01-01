// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C8320
// address: 0x101c8320
// end: 0x101c8703
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101C8320@<eax>(__int16 a1@<cx>, _DWORD *a2@<edi>, unsigned int a3)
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
int *v12; // esi
int result; // eax
unsigned __int16 v14; // dx
_WORD *v15; // eax
unsigned __int16 v16; // dx
char v17; // cl
char v18; // cl
bool v19; // dl
unsigned int v20; // esi
__int16 v21; // ax
int v22; // eax
int v23; // eax
unsigned int v24; // edx
int v25; // ecx
bool v26; // zf
_WORD *v27; // ecx
unsigned int v28; // esi
int v29; // [esp-4h] [ebp-410h]
int v30; // [esp+0h] [ebp-40Ch]
int v31; // [esp+4h] [ebp-408h]
unsigned int v32; // [esp+Ch] [ebp-400h]
int v33; // [esp+10h] [ebp-3FCh]
int v34; // [esp+14h] [ebp-3F8h]
int *v35; // [esp+18h] [ebp-3F4h]
int v36; // [esp+1Ch] [ebp-3F0h] BYREF
int v37; // [esp+20h] [ebp-3ECh]
int v38; // [esp+24h] [ebp-3E8h]
unsigned int v39; // [esp+28h] [ebp-3E4h]
int v40; // [esp+2Ch] [ebp-3E0h]
_DWORD v41[7]; // [esp+30h] [ebp-3DCh] BYREF
_BYTE v42[2]; // [esp+4Ch] [ebp-3C0h] BYREF
unsigned int v43; // [esp+4Eh] [ebp-3BEh]
_WORD v44[456]; // [esp+54h] [ebp-3B8h] BYREF
_DWORD v45[6]; // [esp+3E4h] [ebp-28h] BYREF
__int16 v46; // [esp+3FCh] [ebp-10h]
__int16 v47; // [esp+3FEh] [ebp-Eh]
char v48; // [esp+400h] [ebp-Ch]
char v49; // [esp+401h] [ebp-Bh]
char v50; // [esp+402h] [ebp-Ah]
char v51; // [esp+403h] [ebp-9h]
char v52; // [esp+404h] [ebp-8h]
bool v53; // [esp+405h] [ebp-7h]
char v54; // [esp+406h] [ebp-6h]

v3 = (unsigned __int8)a1; /*0x101c8335*/
v4 = (unsigned __int8)a1 < 4u; /*0x101c833a*/
v5 = HIBYTE(a1); /*0x101c833f*/
if ( !v4 ) /*0x101c8342*/
return -2; /*0x101c8342*/
if ( v5 != 9 ) /*0x101c834b*/
return -2; /*0x101c834b*/
v6 = 0; /*0x101c8351*/
if ( a2 == nullptr ) /*0x101c8355*/
return -2; /*0x101c8355*/
if ( a3 > 0xF ) /*0x101c8363*/
return -2; /*0x101c8363*/
if ( *a2 == 0 ) /*0x101c836b*/
return -2; /*0x101c836b*/
if ( a2[1] == 0 ) /*0x101c8374*/
return -2; /*0x101c8374*/
if ( a2[2] == 0 ) /*0x101c837d*/
return -2; /*0x101c837d*/
v7 = (unsigned __int8)byte_105CA10C[v3]; /*0x101c8383*/
if ( v7 == 255 ) /*0x101c8390*/
return -2; /*0x101c86e8*/
v8 = (_DWORD *)((char *)dword_10A4C4E4 + 140 * v7); /*0x101c83a4*/
if ( *v8 != 1 ) /*0x101c83a9*/
return -1; /*0x101c83a9*/
v9 = v8[1]; /*0x101c83af*/
v10 = 40 * v9; /*0x101c83b5*/
v11 = off_105CB864[10 * v9]; /*0x101c83b8*/
v33 = 40 * v9; /*0x101c83c0*/
if ( v11 == nullptr /*0x101c83e8*/
|| off_105CB87C[10 * v9] == nullptr
|| off_105CB880[10 * v9] == nullptr
|| off_105CB870[10 * v9] == nullptr )
{
return -1; /*0x101c86cf*/
}
v41[1] = v8[1]; /*0x101c83ee*/
v41[0] = 0; /*0x101c83f2*/
v41[2] = v8[21]; /*0x101c83f9*/
v12 = &dword_10A4C4E8[2 * v7]; /*0x101c8404*/
v41[3] = v8[22]; /*0x101c840d*/
memset(&v41[4], 0, 12); /*0x101c8411*/
v35 = v12; /*0x101c841d*/
result = ((int (__cdecl *)(int *, _DWORD *))v11)(a1: v12, a2: v41); /*0x101c8421*/
if ( result >= 0 ) /*0x101c8428*/
{
result = (*(int (__cdecl **)(int *))((char *)off_105CB870 + v10))(a1: v12); /*0x101c842f*/
if ( result >= 0 ) /*0x101c843a*/
{
v34 = result; /*0x101c8445*/
sub_1004DE10(a1: (int)v42); /*0x101c8449*/
result = (*(int (__cdecl **)(int *, _DWORD, _BYTE *, int))((char *)off_105CB87C + v10))( /*0x101c8455*/
a1: v12,
a2: 0,
a3: v42,
a4: v29);
if ( result >= 0 ) /*0x101c8460*/
{
v14 = v44[13 * a3 + 11]; /*0x101c8472*/
v15 = &v44[13 * a3]; /*0x101c8479*/
memset(v45, 0, sizeof(v45)); /*0x101c847d*/
v46 = (v14 >> 4) & 0x3FF; /*0x101c84a9*/
v16 = v15[10]; /*0x101c84b3*/
v47 = (v43 >> 4) & 0x3FF; /*0x101c84cb*/
v17 = *((_BYTE *)v15 + 9); /*0x101c84d3*/
v48 = (v16 >> 7) & 0x7F; /*0x101c84df*/
v49 = 24; /*0x101c84e6*/
if ( (unsigned __int8)v17 <= 0x18u ) /*0x101c84ee*/
v49 = v17; /*0x101c84f0*/
v50 = *((_BYTE *)v15 + 11) & 0x7F; /*0x101c8501*/
v18 = -(*((_BYTE *)v15 + 2) < 0x80u); /*0x101c8511*/
v51 = BYTE2(v43) & 0x7F; /*0x101c8513*/
v19 = *((_BYTE *)v15 + 10) != 1; /*0x101c8522*/
v52 = v18 + 1; /*0x101c8525*/
v53 = v19; /*0x101c8533*/
v54 = 0; /*0x101c853a*/
v20 = 0; /*0x101c8542*/
v21 = sub_1001FBD0(this: (int)v45); /*0x101c8544*/
if ( v21 != 0 ) /*0x101c854e*/
{
*(_DWORD *)*a2 = 0; /*0x101c8552*/
*(_WORD *)a2[1] = v21 | 0x8000; /*0x101c855c*/
v20 = 1; /*0x101c855f*/
}
v32 = v20 + 1; /*0x101c8567*/
while ( 1 ) /*0x101c857b*/
{
v22 = (*(int (__cdecl **)(int *, int *, int, int))((char *)off_105CB880 + v10))( /*0x101c857b*/
a1: v35,
a2: &v36,
a3: v30,
a4: v31);
if ( v22 < 0 ) /*0x101c8586*/
return -16; /*0x101c869b*/
if ( v22 == 0 ) /*0x101c858c*/
break; /*0x101c858c*/
v6 += v34 * v37; /*0x101c85a4*/
if ( v38 == a3 || v36 == 26 ) /*0x101c85b3*/
{
v23 = sub_101C7F90(a1: v36, a2: v37, a3: v38, a4: v39, a5: v40); /*0x101c85db*/
if ( v23 < 0 ) /*0x101c85e5*/
{
v24 = v32; /*0x101c862c*/
}
else
{
if ( a2[2] <= v20 ) /*0x101c85ea*/
return -30; /*0x101c85ea*/
v24 = v32; /*0x101c85f0*/
if ( v32 > 1 /*0x101c8611*/
&& *(_DWORD *)(*a2 + 4 * v20 - 4) == v6
&& (v25 = a2[1], v26 = *(_BYTE *)(v25 + 2 * v20 - 1) >= 0, v27 = (_WORD *)(v25 + 2 * v20 - 2), v26)
&& (v23 & 0x8000) == 0 )
{
*v27 = v23; /*0x101c8613*/
}
else
{
*(_DWORD *)(*a2 + 4 * v20) = v6; /*0x101c861a*/
*(_WORD *)(a2[1] + 2 * v20++) = v23; /*0x101c8620*/
v24 = ++v32; /*0x101c8625*/
}
}
if ( v36 == 26 ) /*0x101c8635*/
{
if ( a2[2] <= v24 ) /*0x101c863e*/
return -30; /*0x101c86b6*/
*(_DWORD *)(*a2 + 4 * v20) = v6; /*0x101c8642*/
*(_WORD *)(a2[1] + 2 * v20) = 0; /*0x101c8648*/
v28 = v20 + 1; /*0x101c8650*/
*(_DWORD *)(*a2 + 4 * v28) = v6; /*0x101c8651*/
*(_WORD *)(a2[1] + 2 * v28) = 0x8000; /*0x101c865f*/
v20 = v28 + 1; /*0x101c8665*/
v32 = v24 + 2; /*0x101c866a*/
if ( a3 == 9 ) /*0x101c866e*/
v52 = 1; /*0x101c8674*/
}
v10 = v33; /*0x101c856d*/
}
}
return v20; /*0x101c86b7*/
}
}
}
return result; /*0x101c8686*/
}
