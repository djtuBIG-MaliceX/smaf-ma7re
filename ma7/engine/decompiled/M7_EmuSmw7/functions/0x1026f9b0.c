// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1026F9B0
// address: 0x1026f9b0
// end: 0x1026fcaf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1026F9B0@<eax>(_BYTE *a1@<ebx>, int a2, unsigned int a3)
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

v3 = (unsigned __int8 *)a2; /*0x1026f9b9*/
if ( *(_BYTE *)(a2 + 11) > 0x7Fu ) /*0x1026f9c5*/
*(_BYTE *)(a2 + 11) = 127; /*0x1026f9c7*/
if ( *(_BYTE *)(a2 + 14) > 0x7Fu ) /*0x1026f9cf*/
*(_BYTE *)(a2 + 14) = 127; /*0x1026f9d1*/
if ( *(_BYTE *)(a2 + 528) > 0x7Fu ) /*0x1026f9dc*/
*(_BYTE *)(a2 + 528) = 127; /*0x1026f9de*/
if ( *(_BYTE *)(a2 + 9) > 0x7Fu ) /*0x1026f9e9*/
*(_BYTE *)(a2 + 9) = 127; /*0x1026f9eb*/
v34 = *(unsigned __int8 *)(a2 + 11) /*0x1026fa14*/
+ *(unsigned __int8 *)(a2 + 1042)
+ 3 * *(unsigned __int8 *)(a2 + 14)
+ 2 * *(unsigned __int8 *)(a2 + 528)
+ 4;
if ( v34 + 15 >= a3 ) /*0x1026fa1d*/
return 0; /*0x1026fa1f*/
v5 = sub_1026F950(a1: dword_107973EC); /*0x1026fa37*/
v6 = sub_10133610(a1: v5, a2: a1); /*0x1026fa40*/
a1[v6] = -112; /*0x1026fa47*/
v7 = v6 + 1; /*0x1026fa4f*/
if ( *(unsigned __int8 *)(a2 + 8) <= 0x7Fu ) /*0x1026fa53*/
v8 = *(_BYTE *)(a2 + 8); /*0x1026fa64*/
else
v8 = 127; /*0x1026fa55*/
a1[v7] = v8 | 0x80; /*0x1026fa68*/
v9 = v7 + 1; /*0x1026fa6f*/
if ( *(unsigned __int8 *)(a2 + 9) <= 0x7Fu ) /*0x1026fa73*/
v10 = *(_BYTE *)(a2 + 9); /*0x1026fa84*/
else
v10 = 127; /*0x1026fa75*/
a1[v9] = v10; /*0x1026fa86*/
v11 = sub_1026F950(a1: *(_DWORD *)a2); /*0x1026fa93*/
v12 = sub_10133610(a1: v11, a2: &a1[v9 + 1]) + v9 + 1; /*0x1026faa5*/
dword_107973F0 = *(_DWORD *)a2; /*0x1026faa9*/
v13 = sub_1026F950(a1: *(_DWORD *)(a2 + 4)); /*0x1026fab1*/
v37 = sub_10133610(a1: v13, a2: v35); /*0x1026faca*/
v14 = sub_10133610(a1: v37 + v34, a2: &a1[v12]) + v12; /*0x1026fad7*/
if ( v37 != 0 ) /*0x1026fadb*/
{
qmemcpy(&a1[v14], v35, v37); /*0x1026fae9*/
v3 = (unsigned __int8 *)a2; /*0x1026faf4*/
v14 += v37; /*0x1026faf8*/
}
a1[v14] = v3[11]; /*0x1026fafd*/
v15 = v14 + 1; /*0x1026fb03*/
v36 = 0; /*0x1026fb06*/
if ( v3[10] != 0 ) /*0x1026fb0e*/
{
v16 = v3 + 12; /*0x1026fb15*/
v38 = v3 + 12; /*0x1026fb1a*/
do /*0x1026fb78*/
{
v17 = 10 * *v16; /*0x1026fb28*/
v18 = (unsigned __int8)byte_1073D841[v17]; /*0x1026fb2a*/
v19 = 0; /*0x1026fb31*/
if ( byte_1073D841[v17] != 0 ) /*0x1026fb35*/
{
do /*0x1026fb61*/
{
if ( v36 >= 0x80 ) /*0x1026fb48*/
break; /*0x1026fb48*/
a1[v15++] = byte_1073D838[v19 + v17]; /*0x1026fb51*/
++v19; /*0x1026fb59*/
++v36; /*0x1026fb5d*/
}
while ( v19 < v18 ); /*0x1026fb61*/
v16 = v38; /*0x1026fb63*/
}
v38 = ++v16; /*0x1026fb74*/
}
while ( (unsigned int)&v16[-12 - (_DWORD)v3] < v3[10] ); /*0x1026fb78*/
}
a1[v15] = v3[14]; /*0x1026fb7d*/
v20 = v15 + 1; /*0x1026fb83*/
v21 = 0; /*0x1026fb84*/
if ( v3[14] != 0 )
{
v22 = v3 + 16; /*0x1026fb8a*/
do
{
if ( *v22 > 0x7Fu ) /*0x1026fb93*/
*v22 = 127; /*0x1026fb95*/
a1[v20] = *v22; /*0x1026fb9a*/
v23 = *((__int16 *)v22 + 1) + 0x2000; /*0x1026fba1*/
v24 = v20 + 1; /*0x1026fba6*/
if ( v23 <= 0x3FFF )
v25 = v23 < 0 ? 0 : v23;
else
v25 = 0x3FFF; /*0x1026fbae*/
if ( v25 <= 0x3FFFu ) /*0x1026fbc7*/
{
if ( v25 <= 0x7Fu ) /*0x1026fbdf*/
a1[v24 + 1] = 0; /*0x1026fbef*/
else
a1[v24 + 1] = (v25 >> 7) & 0x7F; /*0x1026fbe9*/
}
else
{
LOBYTE(v25) = -1; /*0x1026fbc9*/
a1[v24 + 1] = 127; /*0x1026fbd6*/
}
a1[v24] = v25 & 0x7F; /*0x1026fbf6*/
v20 = v24 + 2; /*0x1026fbfd*/
++v21; /*0x1026fc00*/
v22 += 4; /*0x1026fc01*/
}
while ( v21 < v3[14] );
}
a1[v20] = v3[528]; /*0x1026fc0e*/
v26 = v20 + 1; /*0x1026fc17*/
v27 = 0; /*0x1026fc18*/
if ( v3[528] != 0 )
{
v28 = v3 + 530; /*0x1026fc1e*/
do
{
if ( *v28 > 0x7Fu ) /*0x1026fc27*/
*v28 = 127; /*0x1026fc29*/
a1[v26] = *v28; /*0x1026fc2e*/
v29 = *((__int16 *)v28 + 1); /*0x1026fc31*/
v30 = v26 + 1; /*0x1026fc35*/
if ( v29 <= 127 )
v31 = v29 < 0 ? 0 : v29;
else
v31 = 127; /*0x1026fc3b*/
a1[v30] = v31; /*0x1026fc4c*/
v26 = v30 + 1; /*0x1026fc56*/
++v27; /*0x1026fc57*/
v28 += 4; /*0x1026fc58*/
}
while ( v27 < v3[528] );
}
a1[v26] = v3[1042]; /*0x1026fc65*/
v32 = v26 + 1; /*0x1026fc6e*/
if ( v3[1042] != 0 ) /*0x1026fc71*/
{
v33 = v3 + 1043; /*0x1026fc78*/
do /*0x1026fc9b*/
{
if ( *v33 > 0x7Fu ) /*0x1026fc83*/
*v33 = 127; /*0x1026fc85*/
a1[v32++] = *v33++; /*0x1026fc8a*/
}
while ( (unsigned int)&v33[-1043 - (_DWORD)v3] < v3[1042] ); /*0x1026fc9b*/
}
return v32; /*0x1026fa21*/
}
