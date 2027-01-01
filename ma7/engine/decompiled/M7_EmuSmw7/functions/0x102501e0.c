// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102501E0
// address: 0x102501e0
// end: 0x102502a8
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_102501E0(int a1@<edi>)
{
int v1; // ebx
unsigned int v2; // ebp
int v3; // esi
unsigned int v4; // eax
int v5; // esi
unsigned int v6; // ecx
int v7; // ecx
int v8; // edx
_DWORD *v9; // ecx
unsigned int v10; // [esp+4h] [ebp-Ch] BYREF
int v11; // [esp+8h] [ebp-8h] BYREF
int v12; // [esp+Ch] [ebp-4h]

v1 = *(_DWORD *)(a1 + 564); /*0x102501e4*/
if ( v1 != 0 )
{
v2 = *(_DWORD *)(a1 + 568); /*0x102501fe*/
v3 = 6; /*0x10250205*/
v12 = *(_BYTE *)(v1 + 2) != 16 ? 8000 : 4000;
if ( v2 > 0xE ) /*0x1025021c*/
{
do /*0x1025029f*/
{
v4 = sub_1020D680(a1: (_BYTE *)(v3 + v1), a2: v2 - v3, a3: 4, a4: &v11, a5: &v10); /*0x10250237*/
v5 = v3 + 8; /*0x10250243*/
if ( v11 == 67 ) /*0x10250249*/
{
v6 = v10; /*0x1025024b*/
if ( v10 != 0 && v10 <= 0x3E ) /*0x10250257*/
{
--v10; /*0x1025025a*/
v7 = 16 * (v6 - 1); /*0x1025025e*/
v8 = *(_DWORD *)(v7 + a1 + 7344); /*0x10250261*/
v9 = (_DWORD *)(v7 + a1 + 7344); /*0x1025026a*/
if ( v8 == 0 ) /*0x10250271*/
{
*v9 = v5 + v1; /*0x10250276*/
*(_DWORD *)(16 * v10 + a1 + 7348) = v4; /*0x1025027f*/
*(_DWORD *)(16 * v10 + a1 + 7352) = v12; /*0x10250291*/
}
}
}
v3 = v4 + v5; /*0x10250298*/
}
while ( v2 > v3 + 8 ); /*0x1025029f*/
}
}
}
