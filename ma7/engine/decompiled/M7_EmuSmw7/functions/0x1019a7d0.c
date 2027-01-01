// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019A7D0
// address: 0x1019a7d0
// end: 0x1019aaa8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1019A7D0@<eax>(_BYTE *a1@<ebx>, int a2, unsigned int a3)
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
int v34; // [esp+4h] [ebp-Ch]
_BYTE v35[8]; // [esp+8h] [ebp-8h] BYREF
unsigned int v36; // [esp+14h] [ebp+4h]
unsigned int v37; // [esp+18h] [ebp+8h]
unsigned __int8 *v38; // [esp+18h] [ebp+8h]

v3 = (unsigned __int8 *)a2; /*0x1019a7d4*/
if ( *(_BYTE *)(a2 + 11) > 0x7Fu ) /*0x1019a7dc*/
*(_BYTE *)(a2 + 11) = 127; /*0x1019a7de*/
if ( *(_BYTE *)(a2 + 14) > 0x7Fu ) /*0x1019a7e6*/
*(_BYTE *)(a2 + 14) = 127; /*0x1019a7e8*/
if ( *(_BYTE *)(a2 + 528) > 0x7Fu ) /*0x1019a7f3*/
*(_BYTE *)(a2 + 528) = 127; /*0x1019a7f5*/
if ( *(_BYTE *)(a2 + 9) > 0x7Fu ) /*0x1019a800*/
*(_BYTE *)(a2 + 9) = 127; /*0x1019a802*/
v34 = *(unsigned __int8 *)(a2 + 11) /*0x1019a82b*/
+ *(unsigned __int8 *)(a2 + 1042)
+ 3 * *(unsigned __int8 *)(a2 + 14)
+ 2 * *(unsigned __int8 *)(a2 + 528)
+ 4;
if ( v34 + 15 >= a3 ) /*0x1019a834*/
return 0; /*0x1019a836*/
v5 = sub_1019A770(a1: dword_10786E44); /*0x1019a845*/
v6 = sub_10133610(a1: v5, a2: a1); /*0x1019a84e*/
a1[v6] = -112; /*0x1019a855*/
v7 = v6 + 1; /*0x1019a85d*/
if ( *(unsigned __int8 *)(a2 + 8) <= 0x7Fu ) /*0x1019a861*/
v8 = *(_BYTE *)(a2 + 8); /*0x1019a872*/
else
v8 = 127; /*0x1019a863*/
a1[v7] = v8 | 0x80; /*0x1019a876*/
v9 = v7 + 1; /*0x1019a87d*/
if ( *(unsigned __int8 *)(a2 + 9) <= 0x7Fu ) /*0x1019a881*/
v10 = *(_BYTE *)(a2 + 9); /*0x1019a892*/
else
v10 = 127; /*0x1019a883*/
a1[v9] = v10; /*0x1019a894*/
v11 = sub_1019A770(a1: *(_DWORD *)a2); /*0x1019a8a1*/
v12 = sub_10133610(a1: v11, a2: &a1[v9 + 1]) + v9 + 1; /*0x1019a8b3*/
dword_10786E48 = *(_DWORD *)a2; /*0x1019a8b7*/
v13 = sub_1019A770(a1: *(_DWORD *)(a2 + 4)); /*0x1019a8bf*/
v37 = sub_10133610(a1: v13, a2: v35); /*0x1019a8d8*/
v14 = sub_10133610(a1: v37 + v34, a2: &a1[v12]) + v12; /*0x1019a8e5*/
if ( v37 != 0 ) /*0x1019a8e9*/
{
qmemcpy(&a1[v14], v35, v37); /*0x1019a8f7*/
v3 = (unsigned __int8 *)a2; /*0x1019a902*/
v14 += v37; /*0x1019a906*/
}
a1[v14] = v3[11]; /*0x1019a90b*/
v15 = v14 + 1; /*0x1019a911*/
v36 = 0; /*0x1019a914*/
if ( v3[10] != 0 ) /*0x1019a91c*/
{
v16 = v3 + 12; /*0x1019a923*/
v38 = v3 + 12; /*0x1019a928*/
do /*0x1019a97d*/
{
v17 = 10 * *v16; /*0x1019a936*/
v18 = (unsigned __int8)byte_105A6C41[v17]; /*0x1019a938*/
v19 = 0; /*0x1019a93f*/
if ( byte_105A6C41[v17] != 0 ) /*0x1019a943*/
{
do /*0x1019a966*/
{
if ( v36 >= 0x80 ) /*0x1019a94d*/
break; /*0x1019a94d*/
a1[v15++] = byte_105A6C38[v19 + v17]; /*0x1019a956*/
++v19; /*0x1019a95e*/
++v36; /*0x1019a962*/
}
while ( v19 < v18 ); /*0x1019a966*/
v16 = v38; /*0x1019a968*/
}
v38 = ++v16; /*0x1019a979*/
}
while ( (unsigned int)&v16[-12 - (_DWORD)v3] < v3[10] ); /*0x1019a97d*/
}
a1[v15] = v3[14]; /*0x1019a982*/
v20 = v15 + 1; /*0x1019a988*/
v21 = 0; /*0x1019a989*/
if ( v3[14] != 0 )
{
v22 = v3 + 16; /*0x1019a98f*/
do
{
if ( *v22 > 0x7Fu ) /*0x1019a995*/
*v22 = 127; /*0x1019a997*/
a1[v20] = *v22; /*0x1019a99c*/
v23 = *((__int16 *)v22 + 1) + 0x2000; /*0x1019a9a3*/
v24 = v20 + 1; /*0x1019a9a8*/
if ( v23 <= 0x3FFF )
v25 = v23 < 0 ? 0 : v23;
else
v25 = 0x3FFF; /*0x1019a9b0*/
if ( v25 <= 0x3FFFu ) /*0x1019a9c9*/
{
if ( v25 <= 0x7Fu ) /*0x1019a9e1*/
a1[v24 + 1] = 0; /*0x1019a9f1*/
else
a1[v24 + 1] = (v25 >> 7) & 0x7F; /*0x1019a9eb*/
}
else
{
LOBYTE(v25) = -1; /*0x1019a9cb*/
a1[v24 + 1] = 127; /*0x1019a9d8*/
}
a1[v24] = v25 & 0x7F; /*0x1019a9f8*/
v20 = v24 + 2; /*0x1019a9ff*/
++v21; /*0x1019aa02*/
v22 += 4; /*0x1019aa03*/
}
while ( v21 < v3[14] );
}
a1[v20] = v3[528]; /*0x1019aa10*/
v26 = v20 + 1; /*0x1019aa19*/
v27 = 0; /*0x1019aa1a*/
if ( v3[528] != 0 )
{
v28 = v3 + 530; /*0x1019aa20*/
do
{
if ( *v28 > 0x7Fu ) /*0x1019aa29*/
*v28 = 127; /*0x1019aa2b*/
a1[v26] = *v28; /*0x1019aa30*/
v29 = *((__int16 *)v28 + 1); /*0x1019aa33*/
v30 = v26 + 1; /*0x1019aa37*/
if ( v29 <= 127 )
v31 = v29 < 0 ? 0 : v29;
else
v31 = 127; /*0x1019aa3d*/
a1[v30] = v31; /*0x1019aa4e*/
v26 = v30 + 1; /*0x1019aa58*/
++v27; /*0x1019aa59*/
v28 += 4; /*0x1019aa5a*/
}
while ( v27 < v3[528] );
}
a1[v26] = v3[1042]; /*0x1019aa67*/
v32 = v26 + 1; /*0x1019aa70*/
if ( v3[1042] != 0 ) /*0x1019aa73*/
{
v33 = v3 + 1043; /*0x1019aa7a*/
do /*0x1019aa9d*/
{
if ( *v33 > 0x7Fu ) /*0x1019aa85*/
*v33 = 127; /*0x1019aa87*/
a1[v32++] = *v33++; /*0x1019aa8c*/
}
while ( (unsigned int)&v33[-1043 - (_DWORD)v3] < v3[1042] ); /*0x1019aa9d*/
}
return v32; /*0x1019a838*/
}
