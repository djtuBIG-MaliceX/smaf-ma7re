// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F5FE0
// address: 0x101f5fe0
// end: 0x101f614c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F5FE0(int a1, int a2, char a3, unsigned int a4, _BYTE *a5)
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

v5 = a3 & 0x1F; /*0x101f5ff4*/
v6 = &byte_10A50968[26064 * a1]; /*0x101f5ffc*/
v7 = *(_WORD *)&v6[30 * v5 + 24]; /*0x101f6002*/
v8 = &v6[30 * v5]; /*0x101f600a*/
v9 = word_106694C0[(a4 >> 4) & 0x3FF]; /*0x101f6017*/
v26 = a3 & 0x1F; /*0x101f601f*/
*((_WORD *)v8 + 13) = v9; /*0x101f6023*/
if ( v7 == 1024 ) /*0x101f6027*/
v10 = v9; /*0x101f6037*/
else
v10 = (v9 * (unsigned int)v7) >> 10; /*0x101f6032*/
v11 = (v10 * ((*((unsigned __int16 *)v6 + 486) * (unsigned int)*((unsigned __int16 *)v6 + 487)) >> 10)) >> 10; /*0x101f6051*/
*((_WORD *)v8 + 11) = v11; /*0x101f6057*/
if ( v5 < 0x10 ) /*0x101f605b*/
{
v17 = *((_WORD *)v8 + 10); /*0x101f60ab*/
if ( v17 == 1024 ) /*0x101f60b4*/
v18 = (unsigned __int16)v11; /*0x101f60c4*/
else
v18 = ((unsigned __int16)v11 * (unsigned int)v17) >> 10; /*0x101f60bf*/
if ( v18 > 0x3FFF ) /*0x101f60cd*/
v18 = 0x3FFF; /*0x101f60cf*/
v19 = 0; /*0x101f60dc*/
v20 = a2; /*0x101f60e0*/
if ( a2 >= 0 ) /*0x101f60e2*/
{
if ( a2 > 127 ) /*0x101f60eb*/
{
do /*0x101f6104*/
{
if ( v19 >= 2 ) /*0x101f60f3*/
break; /*0x101f60f3*/
v22 = v20 & 0x7F; /*0x101f60f7*/
v20 >>= 7; /*0x101f60fa*/
a5[v19++] = v22; /*0x101f60fd*/
}
while ( v20 > 127 ); /*0x101f6104*/
}
a5[v19] = v20 | 0x80; /*0x101f6108*/
v21 = v19 + 1; /*0x101f610b*/
}
else
{
v21 = 0; /*0x101f60e4*/
}
a5[v21] = -117; /*0x101f611b*/
v23 = v21 + 1; /*0x101f611f*/
a5[v23] = (v26 + 16 * a1) | 0x80; /*0x101f6123*/
v24 = v23 + 1; /*0x101f6126*/
if ( a2 >= 0 ) /*0x101f6129*/
a5[v24++] = 0x80; /*0x101f612b*/
a5[v24] = -112; /*0x101f6130*/
v25 = v24 + 1; /*0x101f6139*/
a5[v25] = (v18 >> 7) & 0x7F; /*0x101f613d*/
a5[++v25] = v18 | 0x80; /*0x101f6144*/
return v25 + 1; /*0x101f6149*/
}
else
{
v12 = a2; /*0x101f605d*/
v13 = 0; /*0x101f6065*/
if ( a2 >= 0 ) /*0x101f6069*/
{
if ( a2 > 127 ) /*0x101f607d*/
{
do /*0x101f6094*/
{
if ( v13 >= 2 ) /*0x101f6083*/
break; /*0x101f6083*/
v15 = v12 & 0x7F; /*0x101f6087*/
v12 >>= 7; /*0x101f608a*/
a5[v13++] = v15; /*0x101f608d*/
}
while ( v12 > 127 ); /*0x101f6094*/
}
a5[v13] = v12 | 0x80; /*0x101f6098*/
v16 = v13 + 1; /*0x101f609b*/
a5[v16] = -89; /*0x101f609c*/
a5[++v16] = 0x80; /*0x101f60a2*/
return v16 + 1; /*0x101f60a6*/
}
else
{
*a5 = -89; /*0x101f606b*/
a5[1] = 0x80; /*0x101f6071*/
return 2; /*0x101f6075*/
}
}
}
