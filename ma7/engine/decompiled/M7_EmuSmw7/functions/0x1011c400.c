// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011C400
// address: 0x1011c400
// end: 0x1011c55b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011C400(int a1, int a2, char a3, int a4)
{
char *v4; // ecx
unsigned __int16 v5; // dx
unsigned __int16 v6; // ax
unsigned int v7; // esi
int v8; // ebp
int result; // eax
char *v10; // edx
unsigned int v11; // ecx
unsigned __int16 v12; // dx
unsigned int v13; // edx
unsigned int v14; // esi
int v15; // ecx
int v16; // ecx
int v17; // eax
int v18; // eax
int v19; // eax
char *i; // [esp+10h] [ebp-8h]
int v21; // [esp+14h] [ebp-4h]
char v22; // [esp+1Ch] [ebp+4h]
unsigned int v23; // [esp+24h] [ebp+Ch]

v4 = &byte_109B5DE0[26064 * a1]; /*0x1011c414*/
v5 = *((_WORD *)v4 + 487); /*0x1011c41a*/
v6 = word_104CE7C0[a3 & 0x7F]; /*0x1011c42a*/
*((_WORD *)v4 + 486) = v6; /*0x1011c434*/
if ( v5 == 1024 ) /*0x1011c43b*/
{
v23 = v6; /*0x1011c452*/
v7 = v6; /*0x1011c456*/
}
else
{
v7 = (v6 * (unsigned int)v5) >> 10; /*0x1011c446*/
v23 = v7; /*0x1011c449*/
}
v8 = a2; /*0x1011c45c*/
result = 0; /*0x1011c462*/
v22 = 16 * a1; /*0x1011c467*/
v10 = v4 + 24; /*0x1011c46b*/
v21 = 0; /*0x1011c46e*/
for ( i = v4 + 24; ; v10 = i ) /*0x1011c472*/
{
v11 = (v7 * ((*(unsigned __int16 *)v10 * (unsigned int)*((unsigned __int16 *)v10 + 1)) >> 10)) >> 10; /*0x1011c490*/
*((_WORD *)v10 - 1) = v11; /*0x1011c493*/
v12 = *((_WORD *)v10 - 2); /*0x1011c497*/
if ( v12 == 1024 ) /*0x1011c4a0*/
v13 = (unsigned __int16)v11; /*0x1011c4b0*/
else
v13 = ((unsigned __int16)v11 * (unsigned int)v12) >> 10; /*0x1011c4ab*/
if ( v13 > 0x3FFF ) /*0x1011c4b9*/
v13 = 0x3FFF; /*0x1011c4bb*/
v14 = 0; /*0x1011c4c0*/
v15 = v8; /*0x1011c4c4*/
if ( v8 >= 0 ) /*0x1011c4c6*/
{
if ( v8 > 127 ) /*0x1011c4cb*/
{
do /*0x1011c4eb*/
{
if ( v14 >= 2 ) /*0x1011c4d3*/
break; /*0x1011c4d3*/
*(_BYTE *)(v14 + result + a4) = v15 & 0x7F; /*0x1011c4dd*/
v8 = a2; /*0x1011c4e0*/
v15 >>= 7; /*0x1011c4e4*/
++v14; /*0x1011c4e7*/
}
while ( v15 > 127 ); /*0x1011c4eb*/
}
*(_BYTE *)(v14 + result + a4) = v15 | 0x80; /*0x1011c4f3*/
++v14; /*0x1011c4f6*/
}
v16 = v21; /*0x1011c4fb*/
v17 = v14 + result; /*0x1011c4ff*/
*(_BYTE *)(v17 + a4) = -117; /*0x1011c503*/
*(_BYTE *)(++v17 + a4) = (v21 + v22) | 0x80; /*0x1011c50b*/
v18 = v17 + 1; /*0x1011c50e*/
if ( v8 >= 0 ) /*0x1011c511*/
{
*(_BYTE *)(v18 + a4) = 0x80; /*0x1011c513*/
++v18; /*0x1011c517*/
}
*(_BYTE *)(v18 + a4) = -112; /*0x1011c518*/
v19 = v18 + 1; /*0x1011c521*/
*(_BYTE *)(v19 + a4) = (v13 >> 7) & 0x7F; /*0x1011c525*/
*(_BYTE *)(++v19 + a4) = v13 | 0x80; /*0x1011c52c*/
result = v19 + 1; /*0x1011c52f*/
if ( v8 > 0 ) /*0x1011c532*/
{
v8 = 0; /*0x1011c534*/
a2 = 0; /*0x1011c536*/
}
++v21; /*0x1011c545*/
i += 30; /*0x1011c549*/
if ( (unsigned int)(v16 + 1) >= 0x10 ) /*0x1011c54d*/
break; /*0x1011c54d*/
v7 = v23; /*0x1011c478*/
}
return result; /*0x1011c553*/
}
