// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F6150
// address: 0x101f6150
// end: 0x101f62bc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F6150(int a1, int a2, char a3, char a4, _BYTE *a5)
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

v5 = a3 & 0x1F; /*0x101f6164*/
v6 = &byte_10A50968[26064 * a1]; /*0x101f616c*/
v7 = *(_WORD *)&v6[30 * v5 + 26]; /*0x101f6172*/
v8 = &v6[30 * v5]; /*0x101f6177*/
v9 = word_106693C0[a4 & 0x7F]; /*0x101f6181*/
v26 = a3 & 0x1F; /*0x101f6189*/
*((_WORD *)v8 + 12) = v9; /*0x101f618d*/
if ( v7 == 1024 ) /*0x101f6191*/
v10 = v9; /*0x101f61a1*/
else
v10 = (v9 * (unsigned int)v7) >> 10; /*0x101f619c*/
v11 = (v10 * ((*((unsigned __int16 *)v6 + 486) * (unsigned int)*((unsigned __int16 *)v6 + 487)) >> 10)) >> 10; /*0x101f61bb*/
*((_WORD *)v8 + 11) = v11; /*0x101f61c1*/
if ( v5 < 0x10 ) /*0x101f61c5*/
{
v17 = *((_WORD *)v8 + 10); /*0x101f621b*/
if ( v17 == 1024 ) /*0x101f6224*/
v18 = (unsigned __int16)v11; /*0x101f6234*/
else
v18 = ((unsigned __int16)v11 * (unsigned int)v17) >> 10; /*0x101f622f*/
if ( v18 > 0x3FFF ) /*0x101f623d*/
v18 = 0x3FFF; /*0x101f623f*/
v19 = 0; /*0x101f624c*/
v20 = a2; /*0x101f6250*/
if ( a2 >= 0 ) /*0x101f6252*/
{
if ( a2 > 127 ) /*0x101f625b*/
{
do /*0x101f6274*/
{
if ( v19 >= 2 ) /*0x101f6263*/
break; /*0x101f6263*/
v22 = v20 & 0x7F; /*0x101f6267*/
v20 >>= 7; /*0x101f626a*/
a5[v19++] = v22; /*0x101f626d*/
}
while ( v20 > 127 ); /*0x101f6274*/
}
a5[v19] = v20 | 0x80; /*0x101f6278*/
v21 = v19 + 1; /*0x101f627b*/
}
else
{
v21 = 0; /*0x101f6254*/
}
a5[v21] = -117; /*0x101f628b*/
v23 = v21 + 1; /*0x101f628f*/
a5[v23] = (v26 + 16 * a1) | 0x80; /*0x101f6293*/
v24 = v23 + 1; /*0x101f6296*/
if ( a2 >= 0 ) /*0x101f6299*/
a5[v24++] = 0x80; /*0x101f629b*/
a5[v24] = -112; /*0x101f62a0*/
v25 = v24 + 1; /*0x101f62a9*/
a5[v25] = (v18 >> 7) & 0x7F; /*0x101f62ad*/
a5[++v25] = v18 | 0x80; /*0x101f62b4*/
return v25 + 1; /*0x101f62b9*/
}
else
{
v12 = a2; /*0x101f61c7*/
v13 = 0; /*0x101f61cf*/
if ( a2 >= 0 ) /*0x101f61d3*/
{
if ( a2 > 127 ) /*0x101f61e7*/
{
do /*0x101f6204*/
{
if ( v13 >= 2 ) /*0x101f61f3*/
break; /*0x101f61f3*/
v15 = v12 & 0x7F; /*0x101f61f7*/
v12 >>= 7; /*0x101f61fa*/
a5[v13++] = v15; /*0x101f61fd*/
}
while ( v12 > 127 ); /*0x101f6204*/
}
a5[v13] = v12 | 0x80; /*0x101f6208*/
v16 = v13 + 1; /*0x101f620b*/
a5[v16] = -89; /*0x101f620c*/
a5[++v16] = 0x80; /*0x101f6212*/
return v16 + 1; /*0x101f6216*/
}
else
{
*a5 = -89; /*0x101f61d5*/
a5[1] = 0x80; /*0x101f61db*/
return 2; /*0x101f61df*/
}
}
}
