// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A2290
// address: 0x101a2290
// end: 0x101a23a2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101A2290@<eax>(int a1@<eax>, unsigned int *a2)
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

v2 = (int *)dword_10A1AA78; /*0x101a2292*/
v4 = *(_BYTE *)(*(_DWORD *)(dword_10A1AA78 + 4) + 1); /*0x101a229d*/
*(_BYTE *)a1 = (v4 & 8) != 0; /*0x101a22aa*/
if ( (v4 & 6) != 0 ) /*0x101a22ac*/
return -3; /*0x101a22b5*/
v6 = *(_BYTE *)(v2[1] + 2); /*0x101a22b9*/
if ( (v6 & 0xC0) != 0x40 ) /*0x101a22c4*/
return -4; /*0x101a22c4*/
v7 = (v6 >> 2) & 0xF; /*0x101a22cb*/
*(_BYTE *)(a1 + 1) = v7; /*0x101a22d1*/
if ( v7 > 0xBu ) /*0x101a22d4*/
return -4; /*0x101a22dd*/
v2[4] = dword_105AEC08[v7]; /*0x101a22e8*/
v2[5] = dword_105AEC08[*(unsigned __int8 *)(a1 + 1)]; /*0x101a22fc*/
v8 = (unsigned __int8 *)v2[1]; /*0x101a22ff*/
v2[7] = 4 * (v6 & 1); /*0x101a2302*/
v9 = v8[3]; /*0x101a2305*/
v10 = (v9 >> 6) | v2[7]; /*0x101a2312*/
v2[7] = v10; /*0x101a2319*/
if ( v10 == 1 ) /*0x101a231c*/
{
v2[7] = 3; /*0x101a231e*/
}
else
{
if ( v10 != 2 ) /*0x101a232a*/
return -4; /*0x101a239b*/
v2[7] = 0; /*0x101a232c*/
}
v11 = (v8[5] >> 5) | (8 * (v8[4] | ((v9 & 3) << 8))); /*0x101a234c*/
v12 = *v2 - v11; /*0x101a2352*/
v2[1] = (int)&v8[v11]; /*0x101a2354*/
*v2 = v12; /*0x101a2357*/
if ( v12 < 0 ) /*0x101a2359*/
return -3; /*0x101a235b*/
for ( i = 1; i < 5; ++i ) /*0x101a2365*/
{
if ( *v2 < 7 ) /*0x101a2373*/
break; /*0x101a2373*/
if ( sub_101A21F0(a1) != 0 ) /*0x101a237c*/
return -3; /*0x101a237c*/
if ( *v2 < 0 ) /*0x101a2381*/
break; /*0x101a2381*/
v11 += *(_DWORD *)(a1 + 4); /*0x101a2383*/
}
*a2 = i; /*0x101a2390*/
return v11; /*0x101a22ae*/
}
