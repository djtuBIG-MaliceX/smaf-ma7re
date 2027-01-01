// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10100B20
// address: 0x10100b20
// end: 0x10100be3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_10100B20(int a1, _DWORD *a2)
{
int result; // eax
int v3; // ecx
_DWORD *v4; // ecx
unsigned __int8 *v5; // ecx
__int16 v6; // si
int v7; // edx

result = -1; /*0x10100b26*/
if ( a2[649] != -1 ) /*0x10100b2b*/
{
v3 = a2[912]; /*0x10100b31*/
if ( v3 != -1 && (a2[913] != 0 || a2[5 * v3 + 8] != 0) ) /*0x10100b55*/
{
v4 = &a2[5 * v3]; /*0x10100b5e*/
if ( v4[11] != -1 ) /*0x10100b64*/
{
v5 = (unsigned __int8 *)v4[7]; /*0x10100b66*/
if ( v5 != nullptr ) /*0x10100b6b*/
{
v6 = *v5; /*0x10100b72*/
if ( ((unsigned __int16)(v6 + (v5[1] << 8)) == 1 /*0x10100ba0*/
|| (unsigned __int16)(v6 + (v5[1] << 8)) > 5u && (unsigned __int16)(v6 + (v5[1] << 8)) <= 7u)
&& v5[2] + (v5[3] << 8) == 1 )
{
v7 = (unsigned __int16)(v5[14] + (v5[15] << 8)); /*0x10100bb1*/
if ( v7 == 8 || v7 == 16 ) /*0x10100bbc*/
return -((v5[4] | ((v5[5] | (*((unsigned __int16 *)v5 + 3) << 8)) << 8)) > 0xBB80u); /*0x10100bdf*/
}
}
}
}
}
return result; /*0x10100be2*/
}
