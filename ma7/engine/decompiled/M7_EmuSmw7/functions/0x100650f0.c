// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100650F0
// address: 0x100650f0
// end: 0x100653c8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100650F0@<eax>(int a1@<ebx>, int a2, unsigned int a3)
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
char v35[8]; // [esp+8h] [ebp-8h] BYREF
unsigned int v36; // [esp+14h] [ebp+4h]
unsigned int v37; // [esp+18h] [ebp+8h]
unsigned __int8 *v38; // [esp+18h] [ebp+8h]

v3 = (unsigned __int8 *)a2; /*0x100650f4*/
if ( *(_BYTE *)(a2 + 11) > 0x7Fu ) /*0x100650fc*/
*(_BYTE *)(a2 + 11) = 127; /*0x100650fe*/
if ( *(_BYTE *)(a2 + 14) > 0x7Fu ) /*0x10065106*/
*(_BYTE *)(a2 + 14) = 127; /*0x10065108*/
if ( *(_BYTE *)(a2 + 528) > 0x7Fu ) /*0x10065113*/
*(_BYTE *)(a2 + 528) = 127; /*0x10065115*/
if ( *(_BYTE *)(a2 + 9) > 0x7Fu ) /*0x10065120*/
*(_BYTE *)(a2 + 9) = 127; /*0x10065122*/
v34 = *(unsigned __int8 *)(a2 + 11) /*0x1006514b*/
+ *(unsigned __int8 *)(a2 + 1042)
+ 3 * *(unsigned __int8 *)(a2 + 14)
+ 2 * *(unsigned __int8 *)(a2 + 528)
+ 4;
if ( v34 + 15 >= a3 ) /*0x10065154*/
return 0; /*0x10065156*/
v5 = sub_10065090(a1: dword_1076E5BC); /*0x10065165*/
v6 = sub_10133610(a1: v5); /*0x1006516e*/
*(_BYTE *)(a1 + v6) = -112; /*0x10065175*/
v7 = v6 + 1; /*0x1006517d*/
if ( *(unsigned __int8 *)(a2 + 8) <= 0x7Fu ) /*0x10065181*/
v8 = *(_BYTE *)(a2 + 8); /*0x10065192*/
else
v8 = 127; /*0x10065183*/
*(_BYTE *)(a1 + v7) = v8 | 0x80; /*0x10065196*/
v9 = v7 + 1; /*0x1006519d*/
if ( *(unsigned __int8 *)(a2 + 9) <= 0x7Fu ) /*0x100651a1*/
v10 = *(_BYTE *)(a2 + 9); /*0x100651b2*/
else
v10 = 127; /*0x100651a3*/
*(_BYTE *)(a1 + v9) = v10; /*0x100651b4*/
v11 = sub_10065090(a1: *(_DWORD *)a2); /*0x100651c1*/
v12 = sub_10133610(a1: v11) + v9 + 1; /*0x100651d3*/
dword_1076E5C0 = *(_DWORD *)a2; /*0x100651d7*/
v13 = sub_10065090(a1: *(_DWORD *)(a2 + 4)); /*0x100651df*/
v37 = sub_10133610(a1: v13); /*0x100651f8*/
v14 = sub_10133610(a1: v37 + v34) + v12; /*0x10065205*/
if ( v37 != 0 ) /*0x10065209*/
{
qmemcpy((void *)(a1 + v14), v35, v37); /*0x10065217*/
v3 = (unsigned __int8 *)a2; /*0x10065222*/
v14 += v37; /*0x10065226*/
}
*(_BYTE *)(a1 + v14) = v3[11]; /*0x1006522b*/
v15 = v14 + 1; /*0x10065231*/
v36 = 0; /*0x10065234*/
if ( v3[10] != 0 ) /*0x1006523c*/
{
v16 = v3 + 12; /*0x10065243*/
v38 = v3 + 12; /*0x10065248*/
do /*0x1006529d*/
{
v17 = 10 * *v16; /*0x10065256*/
v18 = (unsigned __int8)byte_103408E9[v17]; /*0x10065258*/
v19 = 0; /*0x1006525f*/
if ( byte_103408E9[v17] != 0 ) /*0x10065263*/
{
do /*0x10065286*/
{
if ( v36 >= 0x80 ) /*0x1006526d*/
break; /*0x1006526d*/
*(_BYTE *)(a1 + v15++) = byte_103408E0[v19 + v17]; /*0x10065276*/
++v19; /*0x1006527e*/
++v36; /*0x10065282*/
}
while ( v19 < v18 ); /*0x10065286*/
v16 = v38; /*0x10065288*/
}
v38 = ++v16; /*0x10065299*/
}
while ( (unsigned int)&v16[-12 - (_DWORD)v3] < v3[10] ); /*0x1006529d*/
}
*(_BYTE *)(a1 + v15) = v3[14]; /*0x100652a2*/
v20 = v15 + 1; /*0x100652a8*/
v21 = 0; /*0x100652a9*/
if ( v3[14] != 0 )
{
v22 = v3 + 16; /*0x100652af*/
do
{
if ( *v22 > 0x7Fu ) /*0x100652b5*/
*v22 = 127; /*0x100652b7*/
*(_BYTE *)(a1 + v20) = *v22; /*0x100652bc*/
v23 = *((__int16 *)v22 + 1) + 0x2000; /*0x100652c3*/
v24 = v20 + 1; /*0x100652c8*/
if ( v23 <= 0x3FFF )
v25 = v23 < 0 ? 0 : v23;
else
v25 = 0x3FFF; /*0x100652d0*/
if ( v25 <= 0x3FFFu ) /*0x100652e9*/
{
if ( v25 <= 0x7Fu ) /*0x10065301*/
*(_BYTE *)(a1 + v24 + 1) = 0; /*0x10065311*/
else
*(_BYTE *)(a1 + v24 + 1) = (v25 >> 7) & 0x7F; /*0x1006530b*/
}
else
{
LOBYTE(v25) = -1; /*0x100652eb*/
*(_BYTE *)(a1 + v24 + 1) = 127; /*0x100652f8*/
}
*(_BYTE *)(a1 + v24) = v25 & 0x7F; /*0x10065318*/
v20 = v24 + 2; /*0x1006531f*/
++v21; /*0x10065322*/
v22 += 4; /*0x10065323*/
}
while ( v21 < v3[14] );
}
*(_BYTE *)(a1 + v20) = v3[528]; /*0x10065330*/
v26 = v20 + 1; /*0x10065339*/
v27 = 0; /*0x1006533a*/
if ( v3[528] != 0 )
{
v28 = v3 + 530; /*0x10065340*/
do
{
if ( *v28 > 0x7Fu ) /*0x10065349*/
*v28 = 127; /*0x1006534b*/
*(_BYTE *)(a1 + v26) = *v28; /*0x10065350*/
v29 = *((__int16 *)v28 + 1); /*0x10065353*/
v30 = v26 + 1; /*0x10065357*/
if ( v29 <= 127 )
v31 = v29 < 0 ? 0 : v29;
else
v31 = 127; /*0x1006535d*/
*(_BYTE *)(a1 + v30) = v31; /*0x1006536e*/
v26 = v30 + 1; /*0x10065378*/
++v27; /*0x10065379*/
v28 += 4; /*0x1006537a*/
}
while ( v27 < v3[528] );
}
*(_BYTE *)(a1 + v26) = v3[1042]; /*0x10065387*/
v32 = v26 + 1; /*0x10065390*/
if ( v3[1042] != 0 ) /*0x10065393*/
{
v33 = v3 + 1043; /*0x1006539a*/
do /*0x100653bd*/
{
if ( *v33 > 0x7Fu ) /*0x100653a5*/
*v33 = 127; /*0x100653a7*/
*(_BYTE *)(a1 + v32++) = *v33++; /*0x100653ac*/
}
while ( (unsigned int)&v33[-1043 - (_DWORD)v3] < v3[1042] ); /*0x100653bd*/
}
return v32; /*0x10065158*/
}
