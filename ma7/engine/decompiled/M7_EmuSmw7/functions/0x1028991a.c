// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __ld12cvt
// address: 0x1028991a
// end: 0x10289a72
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _ld12cvt(unsigned __int16 *a1, _DWORD *a2, int *a3)
{
unsigned __int16 v4; // di
int v5; // ecx
int v6; // edi
int v7; // ebx
int result; // eax
int v9; // eax
int v10; // edi
int v11; // ebx
int v12; // esi
int v13; // ebx
int v14; // edx
int v15; // [esp-4h] [ebp-28h]
_DWORD v16[3]; // [esp+Ch] [ebp-18h] BYREF
__int64 v17; // [esp+18h] [ebp-Ch] BYREF
int v18; // [esp+20h] [ebp-4h]
int v19; // [esp+2Ch] [ebp+8h]

v4 = a1[5]; /*0x1028992d*/
v19 = v4 & 0x8000; /*0x10289935*/
LODWORD(v17) = *(_DWORD *)(a1 + 3); /*0x1028993b*/
v5 = *(_DWORD *)(a1 + 1); /*0x1028993e*/
v6 = (v4 & 0x7FFF) - 0x3FFF; /*0x1028994d*/
v18 = *a1 << 16; /*0x10289959*/
HIDWORD(v17) = v5; /*0x1028995f*/
if ( v6 == -16383 ) /*0x10289963*/
{
v7 = 0; /*0x10289965*/
if ( _IsZeroMan(a1: (int)&v17) == 0 ) /*0x1028996f*/
{
v17 = 0; /*0x10289978*/
v18 = 0; /*0x1028997a*/
LABEL_4:
result = 2; /*0x1028997b*/
goto LABEL_16; /*0x1028997e*/
}
goto LABEL_15; /*0x1028996f*/
}
_CopyMan(a1: (int)v16, a2: &v17); /*0x10289987*/
if ( _RoundMan(a1: (int)&v17, a2: a3[2]) != 0 ) /*0x1028999d*/
++v6; /*0x1028999f*/
v9 = a3[1]; /*0x102899a0*/
if ( v6 < v9 - a3[2] ) /*0x102899aa*/
{
v17 = 0; /*0x102899b1*/
v18 = 0; /*0x102899b3*/
LABEL_11:
v7 = 0; /*0x102899f2*/
goto LABEL_4; /*0x102899f4*/
}
if ( v6 <= v9 ) /*0x102899b8*/
{
v10 = v9 - v6; /*0x102899bc*/
_CopyMan(a1: (int)&v17, a2: v16); /*0x102899c6*/
_ShrMan(a1: (int)&v17, a2: v10); /*0x102899d0*/
_RoundMan(a1: (int)&v17, a2: a3[2]); /*0x102899dc*/
_ShrMan(a1: (int)&v17, a2: a3[3] + 1); /*0x102899ea*/
goto LABEL_11; /*0x102899ea*/
}
v15 = a3[3]; /*0x102899f8*/
if ( v6 >= *a3 ) /*0x102899fb*/
{
LODWORD(v17) = 0; /*0x10289a02*/
HIBYTE(v17) = 0; /*0x10289a03*/
v18 = 0; /*0x10289a04*/
*(_DWORD *)((char *)&v17 + 3) = 128; /*0x10289a05*/
_ShrMan(a1: (int)&v17, a2: v15); /*0x10289a0d*/
v7 = *a3 + a3[5]; /*0x10289a15*/
result = 1; /*0x10289a1b*/
goto LABEL_16; /*0x10289a1c*/
}
v11 = a3[5]; /*0x10289a1e*/
BYTE3(v17) &= ~0x80u; /*0x10289a21*/
v7 = v6 + v11; /*0x10289a29*/
_ShrMan(a1: (int)&v17, a2: v15); /*0x10289a2b*/
LABEL_15:
result = 0; /*0x10289a32*/
LABEL_16:
v12 = a3[4]; /*0x10289a34*/
v13 = v17 | (v19 != 0 ? 0x80000000 : 0) | (v7 << (31 - *((_BYTE *)a3 + 12)));
if ( v12 == 64 ) /*0x10289a54*/
{
v14 = HIDWORD(v17); /*0x10289a59*/
a2[1] = v13; /*0x10289a5c*/
*a2 = v14; /*0x10289a5f*/
}
else if ( v12 == 32 ) /*0x10289a66*/
{
*a2 = v13; /*0x10289a6b*/
}
return result; /*0x10289a6d*/
}
