// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D39B0
// address: 0x100d39b0
// end: 0x100d3ac2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100D39B0@<eax>(int a1@<eax>, unsigned int *a2)
{
int *v2; // edi
char v4; // al
unsigned __int8 v6; // al
unsigned __int8 v7; // cl
unsigned __int8 *v8; // ecx
unsigned int v9; // eax
int v10; // ebp
int v11; // ebx
int v12; // eax
unsigned int i; // ebp

v2 = (int *)dword_1099A5A8; /*0x100d39b2*/
v4 = *(_BYTE *)(*(_DWORD *)(dword_1099A5A8 + 4) + 1); /*0x100d39bd*/
*(_BYTE *)a1 = (v4 & 8) != 0; /*0x100d39ca*/
if ( (v4 & 6) != 0 ) /*0x100d39cc*/
return -3; /*0x100d39d5*/
v6 = *(_BYTE *)(v2[1] + 2); /*0x100d39d9*/
if ( (v6 & 0xC0) != 0x40 ) /*0x100d39e4*/
return -4; /*0x100d39e4*/
v7 = (v6 >> 2) & 0xF; /*0x100d39eb*/
*(_BYTE *)(a1 + 1) = v7; /*0x100d39f1*/
if ( v7 > 0xBu ) /*0x100d39f4*/
return -4; /*0x100d39fd*/
v2[4] = dword_10415478[v7]; /*0x100d3a08*/
v2[5] = dword_10415478[*(unsigned __int8 *)(a1 + 1)]; /*0x100d3a1c*/
v8 = (unsigned __int8 *)v2[1]; /*0x100d3a1f*/
v2[7] = 4 * (v6 & 1); /*0x100d3a22*/
v9 = v8[3]; /*0x100d3a25*/
v10 = (v9 >> 6) | v2[7]; /*0x100d3a32*/
v2[7] = v10; /*0x100d3a39*/
if ( v10 == 1 ) /*0x100d3a3c*/
{
v2[7] = 3; /*0x100d3a3e*/
}
else
{
if ( v10 != 2 ) /*0x100d3a4a*/
return -4; /*0x100d3abb*/
v2[7] = 0; /*0x100d3a4c*/
}
v11 = (v8[5] >> 5) | (8 * (v8[4] | ((v9 & 3) << 8))); /*0x100d3a6c*/
v12 = *v2 - v11; /*0x100d3a72*/
v2[1] = (int)&v8[v11]; /*0x100d3a74*/
*v2 = v12; /*0x100d3a77*/
if ( v12 < 0 ) /*0x100d3a79*/
return -3; /*0x100d3a7b*/
for ( i = 1; i < 5; ++i ) /*0x100d3a85*/
{
if ( *v2 < 7 ) /*0x100d3a93*/
break; /*0x100d3a93*/
if ( sub_100D3910(a1) != 0 ) /*0x100d3a9c*/
return -3; /*0x100d3a9c*/
if ( *v2 < 0 ) /*0x100d3aa1*/
break; /*0x100d3aa1*/
v11 += *(_DWORD *)(a1 + 4); /*0x100d3aa3*/
}
*a2 = i; /*0x100d3ab0*/
return v11; /*0x100d39ce*/
}
