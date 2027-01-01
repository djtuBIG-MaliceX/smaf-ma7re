// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011E800
// address: 0x1011e800
// end: 0x1011e96c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011E800(int a1, int a2, char a3, char a4, _BYTE *a5)
{
unsigned int v5; // edi
char *v6; // ecx
unsigned __int16 v7; // si
char *v8; // eax
unsigned __int16 v9; // dx
unsigned int v10; // esi
unsigned int v11; // edx
int v12; // eax
unsigned int v13; // ecx
char v15; // dl
unsigned int v16; // ecx
unsigned __int16 v17; // ax
unsigned int v18; // ebx
unsigned int v19; // ecx
int v20; // eax
unsigned int v21; // eax
char v22; // dl
unsigned int v23; // eax
unsigned int v24; // eax
unsigned int v25; // eax
char v26; // [esp+14h] [ebp+Ch]

v5 = a3 & 0x1F; /*0x1011e814*/
v6 = &byte_109B5DE0[26064 * a1]; /*0x1011e81c*/
v7 = *(_WORD *)&v6[30 * v5 + 26]; /*0x1011e822*/
v8 = &v6[30 * v5]; /*0x1011e827*/
v9 = word_104CE7C0[a4 & 0x7F]; /*0x1011e831*/
v26 = a3 & 0x1F; /*0x1011e839*/
*((_WORD *)v8 + 12) = v9; /*0x1011e83d*/
if ( v7 == 1024 ) /*0x1011e841*/
v10 = v9; /*0x1011e851*/
else
v10 = (v9 * (unsigned int)v7) >> 10; /*0x1011e84c*/
v11 = (v10 * ((*((unsigned __int16 *)v6 + 486) * (unsigned int)*((unsigned __int16 *)v6 + 487)) >> 10)) >> 10; /*0x1011e86b*/
*((_WORD *)v8 + 11) = v11; /*0x1011e871*/
if ( v5 < 0x10 ) /*0x1011e875*/
{
v17 = *((_WORD *)v8 + 10); /*0x1011e8cb*/
if ( v17 == 1024 ) /*0x1011e8d4*/
v18 = (unsigned __int16)v11; /*0x1011e8e4*/
else
v18 = ((unsigned __int16)v11 * (unsigned int)v17) >> 10; /*0x1011e8df*/
if ( v18 > 0x3FFF ) /*0x1011e8ed*/
v18 = 0x3FFF; /*0x1011e8ef*/
v19 = 0; /*0x1011e8fc*/
v20 = a2; /*0x1011e900*/
if ( a2 >= 0 ) /*0x1011e902*/
{
if ( a2 > 127 ) /*0x1011e90b*/
{
do /*0x1011e924*/
{
if ( v19 >= 2 ) /*0x1011e913*/
break; /*0x1011e913*/
v22 = v20 & 0x7F; /*0x1011e917*/
v20 >>= 7; /*0x1011e91a*/
a5[v19++] = v22; /*0x1011e91d*/
}
while ( v20 > 127 ); /*0x1011e924*/
}
a5[v19] = v20 | 0x80; /*0x1011e928*/
v21 = v19 + 1; /*0x1011e92b*/
}
else
{
v21 = 0; /*0x1011e904*/
}
a5[v21] = -117; /*0x1011e93b*/
v23 = v21 + 1; /*0x1011e93f*/
a5[v23] = (v26 + 16 * a1) | 0x80; /*0x1011e943*/
v24 = v23 + 1; /*0x1011e946*/
if ( a2 >= 0 ) /*0x1011e949*/
a5[v24++] = 0x80; /*0x1011e94b*/
a5[v24] = -112; /*0x1011e950*/
v25 = v24 + 1; /*0x1011e959*/
a5[v25] = (v18 >> 7) & 0x7F; /*0x1011e95d*/
a5[++v25] = v18 | 0x80; /*0x1011e964*/
return v25 + 1; /*0x1011e969*/
}
else
{
v12 = a2; /*0x1011e877*/
v13 = 0; /*0x1011e87f*/
if ( a2 >= 0 ) /*0x1011e883*/
{
if ( a2 > 127 ) /*0x1011e897*/
{
do /*0x1011e8b4*/
{
if ( v13 >= 2 ) /*0x1011e8a3*/
break; /*0x1011e8a3*/
v15 = v12 & 0x7F; /*0x1011e8a7*/
v12 >>= 7; /*0x1011e8aa*/
a5[v13++] = v15; /*0x1011e8ad*/
}
while ( v12 > 127 ); /*0x1011e8b4*/
}
a5[v13] = v12 | 0x80; /*0x1011e8b8*/
v16 = v13 + 1; /*0x1011e8bb*/
a5[v16] = -89; /*0x1011e8bc*/
a5[++v16] = 0x80; /*0x1011e8c2*/
return v16 + 1; /*0x1011e8c6*/
}
else
{
*a5 = -89; /*0x1011e885*/
a5[1] = 0x80; /*0x1011e88b*/
return 2; /*0x1011e88f*/
}
}
}
