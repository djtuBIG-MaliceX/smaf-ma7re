// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10129AA0
// address: 0x10129aa0
// end: 0x10129b18
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10129AA0(unsigned int a1)
{
int result; // eax
unsigned int v2; // eax
int v3; // ecx
int v4; // edx

if ( dword_109D640C == 0 ) /*0x10129aa7*/
return -1; /*0x10129aa9*/
v2 = *(_DWORD *)(dword_109D6400 + 60); /*0x10129ab3*/
if ( a1 > v2 ) /*0x10129abd*/
return -2; /*0x10129abf*/
result = sub_10139110(a1: *(_DWORD *)dword_109D6400, a2: v2); /*0x10129aca*/
if ( result >= 0 /*0x10129af4*/
&& (*(_DWORD *)(dword_109D6400 + 64) != 0
|| (result = sub_10139A40(a1: *(_DWORD *)(dword_109D6400 + 48), a2: *(_DWORD *)(dword_109D6400 + 44))) >= 0) )
{
result = sub_101398F0(a1); /*0x10129af7*/
if ( result >= 0 ) /*0x10129b01*/
{
v3 = dword_109D6400; /*0x10129b03*/
v4 = *(_DWORD *)(dword_109D6400 + 60); /*0x10129b09*/
*(_DWORD *)(dword_109D6400 + 64) = 1; /*0x10129b0c*/
*(_DWORD *)(v3 + 4) = v4; /*0x10129b13*/
}
}
return result; /*0x10129aac*/
}
