// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10133670
// address: 0x10133670
// end: 0x1013396f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10133670@<eax>(_BYTE *a1@<ebx>, int a2, unsigned int a3)
{
unsigned __int8 *v3; // edi
unsigned int v5; // eax
int v6; // eax
int v7; // ebp
char v8; // al
int v9; // ebp
char v10; // al
unsigned int v11; // eax
int v12; // ebp
unsigned int v13; // eax
int v14; // ebp
int v15; // ebp
unsigned __int8 *v16; // edx
int v17; // esi
unsigned int v18; // ecx
unsigned int v19; // eax
int v20; // ebp
unsigned int v21; // ecx
unsigned __int8 *v22; // esi
int v23; // eax
int v24; // ebp
unsigned __int16 v25; // ax
int v26; // ebp
unsigned int v27; // esi
unsigned __int8 *v28; // ecx
int v29; // edx
int v30; // ebp
char v31; // al
int v32; // ebp
_BYTE *v33; // eax
int v34; // [esp+4h] [ebp-10h]
_BYTE v35[8]; // [esp+8h] [ebp-Ch] BYREF
unsigned int v36; // [esp+18h] [ebp+4h]
unsigned int v37; // [esp+1Ch] [ebp+8h]
unsigned __int8 *v38; // [esp+1Ch] [ebp+8h]

v3 = (unsigned __int8 *)a2; /*0x10133679*/
if ( *(_BYTE *)(a2 + 11) > 0x7Fu ) /*0x10133685*/
*(_BYTE *)(a2 + 11) = 127; /*0x10133687*/
if ( *(_BYTE *)(a2 + 14) > 0x7Fu ) /*0x1013368f*/
*(_BYTE *)(a2 + 14) = 127; /*0x10133691*/
if ( *(_BYTE *)(a2 + 528) > 0x7Fu ) /*0x1013369c*/
*(_BYTE *)(a2 + 528) = 127; /*0x1013369e*/
if ( *(_BYTE *)(a2 + 9) > 0x7Fu ) /*0x101336a9*/
*(_BYTE *)(a2 + 9) = 127; /*0x101336ab*/
v34 = *(unsigned __int8 *)(a2 + 11) /*0x101336d4*/
+ *(unsigned __int8 *)(a2 + 1042)
+ 3 * *(unsigned __int8 *)(a2 + 14)
+ 2 * *(unsigned __int8 *)(a2 + 528)
+ 4;
if ( v34 + 15 >= a3 ) /*0x101336dd*/
return 0; /*0x101336df*/
v5 = sub_101335B0(a1: dword_1077EB6C); /*0x101336f7*/
v6 = sub_10133610(a1: v5, a2: a1); /*0x10133700*/
a1[v6] = -112; /*0x10133707*/
v7 = v6 + 1; /*0x1013370f*/
if ( *(unsigned __int8 *)(a2 + 8) <= 0x7Fu ) /*0x10133713*/
v8 = *(_BYTE *)(a2 + 8); /*0x10133724*/
else
v8 = 127; /*0x10133715*/
a1[v7] = v8 | 0x80; /*0x10133728*/
v9 = v7 + 1; /*0x1013372f*/
if ( *(unsigned __int8 *)(a2 + 9) <= 0x7Fu ) /*0x10133733*/
v10 = *(_BYTE *)(a2 + 9); /*0x10133744*/
else
v10 = 127; /*0x10133735*/
a1[v9] = v10; /*0x10133746*/
v11 = sub_101335B0(a1: *(_DWORD *)a2); /*0x10133753*/
v12 = sub_10133610(a1: v11, a2: &a1[v9 + 1]) + v9 + 1; /*0x10133765*/
dword_1077EB70 = *(_DWORD *)a2; /*0x10133769*/
v13 = sub_101335B0(a1: *(_DWORD *)(a2 + 4)); /*0x10133771*/
v37 = sub_10133610(a1: v13, a2: v35); /*0x1013378a*/
v14 = sub_10133610(a1: v37 + v34, a2: &a1[v12]) + v12; /*0x10133797*/
if ( v37 != 0 ) /*0x1013379b*/
{
qmemcpy(&a1[v14], v35, v37); /*0x101337a9*/
v3 = (unsigned __int8 *)a2; /*0x101337b4*/
v14 += v37; /*0x101337b8*/
}
a1[v14] = v3[11]; /*0x101337bd*/
v15 = v14 + 1; /*0x101337c3*/
v36 = 0; /*0x101337c6*/
if ( v3[10] != 0 ) /*0x101337ce*/
{
v16 = v3 + 12; /*0x101337d5*/
v38 = v3 + 12; /*0x101337da*/
do /*0x10133838*/
{
v17 = 10 * *v16; /*0x101337e8*/
v18 = (unsigned __int8)byte_104DA079[v17]; /*0x101337ea*/
v19 = 0; /*0x101337f1*/
if ( byte_104DA079[v17] != 0 ) /*0x101337f5*/
{
do /*0x10133821*/
{
if ( v36 >= 0x80 ) /*0x10133808*/
break; /*0x10133808*/
a1[v15++] = byte_104DA070[v19 + v17]; /*0x10133811*/
++v19; /*0x10133819*/
++v36; /*0x1013381d*/
}
while ( v19 < v18 ); /*0x10133821*/
v16 = v38; /*0x10133823*/
}
v38 = ++v16; /*0x10133834*/
}
while ( (unsigned int)&v16[-12 - (_DWORD)v3] < v3[10] ); /*0x10133838*/
}
a1[v15] = v3[14]; /*0x1013383d*/
v20 = v15 + 1; /*0x10133843*/
v21 = 0; /*0x10133844*/
if ( v3[14] != 0 )
{
v22 = v3 + 16; /*0x1013384a*/
do
{
if ( *v22 > 0x7Fu ) /*0x10133853*/
*v22 = 127; /*0x10133855*/
a1[v20] = *v22; /*0x1013385a*/
v23 = *((__int16 *)v22 + 1) + 0x2000; /*0x10133861*/
v24 = v20 + 1; /*0x10133866*/
if ( v23 <= 0x3FFF )
v25 = v23 < 0 ? 0 : v23;
else
v25 = 0x3FFF; /*0x1013386e*/
if ( v25 <= 0x3FFFu ) /*0x10133887*/
{
if ( v25 <= 0x7Fu ) /*0x1013389f*/
a1[v24 + 1] = 0; /*0x101338af*/
else
a1[v24 + 1] = (v25 >> 7) & 0x7F; /*0x101338a9*/
}
else
{
LOBYTE(v25) = -1; /*0x10133889*/
a1[v24 + 1] = 127; /*0x10133896*/
}
a1[v24] = v25 & 0x7F; /*0x101338b6*/
v20 = v24 + 2; /*0x101338bd*/
++v21; /*0x101338c0*/
v22 += 4; /*0x101338c1*/
}
while ( v21 < v3[14] );
}
a1[v20] = v3[528]; /*0x101338ce*/
v26 = v20 + 1; /*0x101338d7*/
v27 = 0; /*0x101338d8*/
if ( v3[528] != 0 )
{
v28 = v3 + 530; /*0x101338de*/
do
{
if ( *v28 > 0x7Fu ) /*0x101338e7*/
*v28 = 127; /*0x101338e9*/
a1[v26] = *v28; /*0x101338ee*/
v29 = *((__int16 *)v28 + 1); /*0x101338f1*/
v30 = v26 + 1; /*0x101338f5*/
if ( v29 <= 127 )
v31 = v29 < 0 ? 0 : v29;
else
v31 = 127; /*0x101338fb*/
a1[v30] = v31; /*0x1013390c*/
v26 = v30 + 1; /*0x10133916*/
++v27; /*0x10133917*/
v28 += 4; /*0x10133918*/
}
while ( v27 < v3[528] );
}
a1[v26] = v3[1042]; /*0x10133925*/
v32 = v26 + 1; /*0x1013392e*/
if ( v3[1042] != 0 ) /*0x10133931*/
{
v33 = v3 + 1043; /*0x10133938*/
do /*0x1013395b*/
{
if ( *v33 > 0x7Fu ) /*0x10133943*/
*v33 = 127; /*0x10133945*/
a1[v32++] = *v33++; /*0x1013394a*/
}
while ( (unsigned int)&v33[-1043 - (_DWORD)v3] < v3[1042] ); /*0x1013395b*/
}
return v32; /*0x101336e1*/
}
