// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10092760
// address: 0x10092760
// end: 0x10092b43
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10092760@<eax>(__int16 a1@<cx>, _DWORD *a2@<edi>, unsigned int a3)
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

v3 = (unsigned __int8)a1; /*0x10092775*/
v4 = (unsigned __int8)a1 < 4u; /*0x1009277a*/
v5 = HIBYTE(a1); /*0x1009277f*/
if ( !v4 ) /*0x10092782*/
return -2; /*0x10092782*/
if ( v5 != 9 ) /*0x1009278b*/
return -2; /*0x1009278b*/
v6 = 0; /*0x10092791*/
if ( a2 == nullptr ) /*0x10092795*/
return -2; /*0x10092795*/
if ( a3 > 0xF ) /*0x100927a3*/
return -2; /*0x100927a3*/
if ( *a2 == 0 ) /*0x100927ab*/
return -2; /*0x100927ab*/
if ( a2[1] == 0 ) /*0x100927b4*/
return -2; /*0x100927b4*/
if ( a2[2] == 0 ) /*0x100927bd*/
return -2; /*0x100927bd*/
v7 = (unsigned __int8)byte_10363DB4[v3]; /*0x100927c3*/
if ( v7 == 255 ) /*0x100927d0*/
return -2; /*0x10092b28*/
v8 = (_DWORD *)((char *)dword_10971C1C + 140 * v7); /*0x100927e4*/
if ( *v8 != 1 ) /*0x100927e9*/
return -1; /*0x100927e9*/
v9 = v8[1]; /*0x100927ef*/
v10 = 40 * v9; /*0x100927f5*/
v11 = off_1036548C[10 * v9]; /*0x100927f8*/
v33 = 40 * v9; /*0x10092800*/
if ( v11 == nullptr /*0x10092828*/
|| off_103654A4[10 * v9] == nullptr
|| off_103654A8[10 * v9] == nullptr
|| off_10365498[10 * v9] == nullptr )
{
return -1; /*0x10092b0f*/
}
v41[1] = v8[1]; /*0x1009282e*/
v41[0] = 0; /*0x10092832*/
v41[2] = v8[21]; /*0x10092839*/
v12 = &dword_10971C20[2 * v7]; /*0x10092844*/
v41[3] = v8[22]; /*0x1009284d*/
memset(&v41[4], 0, 12); /*0x10092851*/
v35 = v12; /*0x1009285d*/
result = ((int (__cdecl *)(int *, _DWORD *))v11)(a1: v12, a2: v41); /*0x10092861*/
if ( result >= 0 ) /*0x10092868*/
{
result = (*(int (__cdecl **)(int *))((char *)off_10365498 + v10))(a1: v12); /*0x1009286f*/
if ( result >= 0 ) /*0x1009287a*/
{
v34 = result; /*0x10092885*/
sub_1004DE10(a1: (int)v42); /*0x10092889*/
result = (*(int (__cdecl **)(int *, _DWORD, _BYTE *, int))((char *)off_103654A4 + v10))( /*0x10092895*/
a1: v12,
a2: 0,
a3: v42,
a4: v29);
if ( result >= 0 ) /*0x100928a0*/
{
v14 = v44[13 * a3 + 11]; /*0x100928b2*/
v15 = &v44[13 * a3]; /*0x100928b9*/
memset(v45, 0, sizeof(v45)); /*0x100928bd*/
v46 = (v14 >> 4) & 0x3FF; /*0x100928e9*/
v16 = v15[10]; /*0x100928f3*/
v47 = (v43 >> 4) & 0x3FF; /*0x1009290b*/
v17 = *((_BYTE *)v15 + 9); /*0x10092913*/
v48 = (v16 >> 7) & 0x7F; /*0x1009291f*/
v49 = 24; /*0x10092926*/
if ( (unsigned __int8)v17 <= 0x18u ) /*0x1009292e*/
v49 = v17; /*0x10092930*/
v50 = *((_BYTE *)v15 + 11) & 0x7F; /*0x10092941*/
v18 = -(*((_BYTE *)v15 + 2) < 0x80u); /*0x10092951*/
v51 = BYTE2(v43) & 0x7F; /*0x10092953*/
v19 = *((_BYTE *)v15 + 10) != 1; /*0x10092962*/
v52 = v18 + 1; /*0x10092965*/
v53 = v19; /*0x10092973*/
v54 = 0; /*0x1009297a*/
v20 = 0; /*0x10092982*/
v21 = sub_1001FBD0(this: (int)v45); /*0x10092984*/
if ( v21 != 0 ) /*0x1009298e*/
{
*(_DWORD *)*a2 = 0; /*0x10092992*/
*(_WORD *)a2[1] = v21 | 0x8000; /*0x1009299c*/
v20 = 1; /*0x1009299f*/
}
v32 = v20 + 1; /*0x100929a7*/
while ( 1 ) /*0x100929bb*/
{
v22 = (*(int (__cdecl **)(int *, int *, int, int))((char *)off_103654A8 + v10))( /*0x100929bb*/
a1: v35,
a2: &v36,
a3: v30,
a4: v31);
if ( v22 < 0 ) /*0x100929c6*/
return -16; /*0x10092adb*/
if ( v22 == 0 ) /*0x100929cc*/
break; /*0x100929cc*/
v6 += v34 * v37; /*0x100929e4*/
if ( v38 == a3 || v36 == 26 ) /*0x100929f3*/
{
v23 = sub_100923D0(a1: v36, a2: v37, a3: v38, a4: v39, a5: v40); /*0x10092a1b*/
if ( v23 < 0 ) /*0x10092a25*/
{
v24 = v32; /*0x10092a6c*/
}
else
{
if ( a2[2] <= v20 ) /*0x10092a2a*/
return -30; /*0x10092a2a*/
v24 = v32; /*0x10092a30*/
if ( v32 > 1 /*0x10092a51*/
&& *(_DWORD *)(*a2 + 4 * v20 - 4) == v6
&& (v25 = a2[1], v26 = *(_BYTE *)(v25 + 2 * v20 - 1) >= 0, v27 = (_WORD *)(v25 + 2 * v20 - 2), v26)
&& (v23 & 0x8000) == 0 )
{
*v27 = v23; /*0x10092a53*/
}
else
{
*(_DWORD *)(*a2 + 4 * v20) = v6; /*0x10092a5a*/
*(_WORD *)(a2[1] + 2 * v20++) = v23; /*0x10092a60*/
v24 = ++v32; /*0x10092a65*/
}
}
if ( v36 == 26 ) /*0x10092a75*/
{
if ( a2[2] <= v24 ) /*0x10092a7e*/
return -30; /*0x10092af6*/
*(_DWORD *)(*a2 + 4 * v20) = v6; /*0x10092a82*/
*(_WORD *)(a2[1] + 2 * v20) = 0; /*0x10092a88*/
v28 = v20 + 1; /*0x10092a90*/
*(_DWORD *)(*a2 + 4 * v28) = v6; /*0x10092a91*/
*(_WORD *)(a2[1] + 2 * v28) = 0x8000; /*0x10092a9f*/
v20 = v28 + 1; /*0x10092aa5*/
v32 = v24 + 2; /*0x10092aaa*/
if ( a3 == 9 ) /*0x10092aae*/
v52 = 1; /*0x10092ab4*/
}
v10 = v33; /*0x100929ad*/
}
}
return v20; /*0x10092af7*/
}
}
}
return result; /*0x10092ac6*/
}
