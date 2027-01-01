// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10042B88
// address: 0x10042b88
// end: 0x10042bcf
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10042B88(void *a1, const void *a2, unsigned int a3)
{
__m128i *v3; // esi
__m128i *v4; // edi
unsigned int v5; // ecx
__m128i v6; // xmm1
__m128i v7; // xmm2
__m128i v8; // xmm3
__m128i v9; // xmm5
__m128i v10; // xmm6
__m128i v11; // xmm7
char *v12; // esi
__m128i *v13; // edi
unsigned int v14; // ecx
__m128i v15; // xmm1
__m128i v16; // xmm2
__m128i v17; // xmm3
__m128i v18; // xmm5
__m128i v19; // xmm6
__m128i v20; // xmm7

while ( 1 ) /*0x10042b88*/
{
if ( (dword_10238AE4 & 0x400) != 0 ) /*0x10042b92*/
{
LABEL_15:
sub_100428CC(a1, a2, a3); /*0x10042b92*/
return; /*0x10042b92*/
}
if ( (dword_10238AE4 & 0xFFFFFE00) != 0 ) /*0x10042ba2*/
break; /*0x10042ba2*/
if ( (dword_10238AE4 & 0xFFFFFF80) != 0 ) /*0x10042bb2*/
goto LABEL_15; /*0x10042bb2*/
if ( dword_10238AE4 != 0 ) /*0x10042bc2*/
{
sub_100428B8(a1, a2, a3); /*0x10042bc2*/
return; /*0x10042bc2*/
}
sub_10043650(); /*0x10042bc8*/
}
if ( sub_10042A24() || sub_10042A24() ) /*0x10042992*/
{
v3 = (__m128i *)a2; /*0x10042908*/
v4 = (__m128i *)a1; /*0x1004290c*/
v5 = a3 >> 7; /*0x10042914*/
do /*0x10042977*/
{
v6 = v3[1]; /*0x10042920*/
v7 = v3[2]; /*0x10042925*/
v8 = v3[3]; /*0x1004292a*/
*v4 = *v3; /*0x1004292f*/
v4[1] = v6; /*0x10042933*/
v4[2] = v7; /*0x10042938*/
v4[3] = v8; /*0x1004293d*/
v9 = v3[5]; /*0x10042947*/
v10 = v3[6]; /*0x1004294c*/
v11 = v3[7]; /*0x10042951*/
v4[4] = v3[4]; /*0x10042956*/
v4[5] = v9; /*0x1004295b*/
v4[6] = v10; /*0x10042960*/
v4[7] = v11; /*0x10042965*/
v3 += 8; /*0x1004296a*/
v4 += 8; /*0x10042970*/
--v5; /*0x10042976*/
}
while ( v5 != 0 ); /*0x10042977*/
_m_empty(); /*0x10042979*/
}
else
{
v12 = (char *)a2; /*0x100429a0*/
v13 = (__m128i *)a1; /*0x100429a4*/
v14 = a3 >> 7; /*0x100429ac*/
do /*0x10042a17*/
{
v15 = *((__m128i *)v12 + 1); /*0x100429c0*/
v16 = *((__m128i *)v12 + 2); /*0x100429c5*/
v17 = *((__m128i *)v12 + 3); /*0x100429ca*/
_mm_stream_si128(v13, *(__m128i *)v12); /*0x100429cf*/
_mm_stream_si128(v13 + 1, v15); /*0x100429d3*/
_mm_stream_si128(v13 + 2, v16); /*0x100429d8*/
_mm_stream_si128(v13 + 3, v17); /*0x100429dd*/
v18 = *((__m128i *)v12 + 5); /*0x100429e7*/
v19 = *((__m128i *)v12 + 6); /*0x100429ec*/
v20 = *((__m128i *)v12 + 7); /*0x100429f1*/
_mm_stream_si128(v13 + 4, *((__m128i *)v12 + 4)); /*0x100429f6*/
_mm_stream_si128(v13 + 5, v18); /*0x100429fb*/
_mm_stream_si128(v13 + 6, v19); /*0x10042a00*/
_mm_stream_si128(v13 + 7, v20); /*0x10042a05*/
v12 += 128; /*0x10042a0a*/
v13 += 8; /*0x10042a10*/
--v14; /*0x10042a16*/
}
while ( v14 != 0 ); /*0x10042a17*/
_mm_sfence(); /*0x10042a19*/
_m_empty(); /*0x10042a1c*/
}
}
