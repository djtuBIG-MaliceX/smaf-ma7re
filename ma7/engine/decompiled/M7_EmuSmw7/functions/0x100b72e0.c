// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B72E0
// address: 0x100b72e0
// end: 0x100b744c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B72E0(int a1, int a2, char a3, unsigned int a4, _BYTE *a5)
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

v5 = a3 & 0x1F; /*0x100b72f4*/
v6 = &byte_10975B78[26064 * a1]; /*0x100b72fc*/
v7 = *(_WORD *)&v6[30 * v5 + 24]; /*0x100b7302*/
v8 = &v6[30 * v5]; /*0x100b730a*/
v9 = word_10401CF8[(a4 >> 4) & 0x3FF]; /*0x100b7317*/
v26 = a3 & 0x1F; /*0x100b731f*/
*((_WORD *)v8 + 13) = v9; /*0x100b7323*/
if ( v7 == 1024 ) /*0x100b7327*/
v10 = v9; /*0x100b7337*/
else
v10 = (v9 * (unsigned int)v7) >> 10; /*0x100b7332*/
v11 = (v10 * ((*((unsigned __int16 *)v6 + 486) * (unsigned int)*((unsigned __int16 *)v6 + 487)) >> 10)) >> 10; /*0x100b7351*/
*((_WORD *)v8 + 11) = v11; /*0x100b7357*/
if ( v5 < 0x10 ) /*0x100b735b*/
{
v17 = *((_WORD *)v8 + 10); /*0x100b73ab*/
if ( v17 == 1024 ) /*0x100b73b4*/
v18 = (unsigned __int16)v11; /*0x100b73c4*/
else
v18 = ((unsigned __int16)v11 * (unsigned int)v17) >> 10; /*0x100b73bf*/
if ( v18 > 0x3FFF ) /*0x100b73cd*/
v18 = 0x3FFF; /*0x100b73cf*/
v19 = 0; /*0x100b73dc*/
v20 = a2; /*0x100b73e0*/
if ( a2 >= 0 ) /*0x100b73e2*/
{
if ( a2 > 127 ) /*0x100b73eb*/
{
do /*0x100b7404*/
{
if ( v19 >= 2 ) /*0x100b73f3*/
break; /*0x100b73f3*/
v22 = v20 & 0x7F; /*0x100b73f7*/
v20 >>= 7; /*0x100b73fa*/
a5[v19++] = v22; /*0x100b73fd*/
}
while ( v20 > 127 ); /*0x100b7404*/
}
a5[v19] = v20 | 0x80; /*0x100b7408*/
v21 = v19 + 1; /*0x100b740b*/
}
else
{
v21 = 0; /*0x100b73e4*/
}
a5[v21] = -117; /*0x100b741b*/
v23 = v21 + 1; /*0x100b741f*/
a5[v23] = (v26 + 16 * a1) | 0x80; /*0x100b7423*/
v24 = v23 + 1; /*0x100b7426*/
if ( a2 >= 0 ) /*0x100b7429*/
a5[v24++] = 0x80; /*0x100b742b*/
a5[v24] = -112; /*0x100b7430*/
v25 = v24 + 1; /*0x100b7439*/
a5[v25] = (v18 >> 7) & 0x7F; /*0x100b743d*/
a5[++v25] = v18 | 0x80; /*0x100b7444*/
return v25 + 1; /*0x100b7449*/
}
else
{
v12 = a2; /*0x100b735d*/
v13 = 0; /*0x100b7365*/
if ( a2 >= 0 ) /*0x100b7369*/
{
if ( a2 > 127 ) /*0x100b737d*/
{
do /*0x100b7394*/
{
if ( v13 >= 2 ) /*0x100b7383*/
break; /*0x100b7383*/
v15 = v12 & 0x7F; /*0x100b7387*/
v12 >>= 7; /*0x100b738a*/
a5[v13++] = v15; /*0x100b738d*/
}
while ( v12 > 127 ); /*0x100b7394*/
}
a5[v13] = v12 | 0x80; /*0x100b7398*/
v16 = v13 + 1; /*0x100b739b*/
a5[v16] = -89; /*0x100b739c*/
a5[++v16] = 0x80; /*0x100b73a2*/
return v16 + 1; /*0x100b73a6*/
}
else
{
*a5 = -89; /*0x100b736b*/
a5[1] = 0x80; /*0x100b7371*/
return 2; /*0x100b7375*/
}
}
}
