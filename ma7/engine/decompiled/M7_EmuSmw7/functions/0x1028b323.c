// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___multtenpow12
// address: 0x1028b323
// end: 0x1028b3a9
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl __multtenpow12(_WORD *a1, int a2, int a3)
{
char *v3; // ebx
char v4; // al
int v5; // eax
char *v6; // esi
_DWORD *v7; // esi
__int64 v8; // [esp+4h] [ebp-10h] BYREF
int v9; // [esp+Ch] [ebp-8h]

v3 = (char *)&unk_107995C0 - 96; /*0x1028b336*/
if ( a2 != 0 ) /*0x1028b33f*/
{
if ( a2 < 0 ) /*0x1028b341*/
{
a2 = -a2; /*0x1028b343*/
v3 = (char *)&unk_10799720 - 96; /*0x1028b34b*/
}
if ( a3 == 0 ) /*0x1028b351*/
*a1 = 0; /*0x1028b356*/
while ( a2 != 0 ) /*0x1028b35c*/
{
v4 = a2; /*0x1028b360*/
a2 >>= 3; /*0x1028b363*/
v5 = v4 & 7; /*0x1028b367*/
v3 += 84; /*0x1028b36a*/
if ( v5 != 0 ) /*0x1028b36f*/
{
v6 = &v3[12 * v5]; /*0x1028b374*/
if ( *(_WORD *)v6 >= 0x8000u ) /*0x1028b37c*/
{
LODWORD(v8) = *(_DWORD *)v6; /*0x1028b381*/
v7 = v6 + 4; /*0x1028b381*/
HIDWORD(v8) = *v7; /*0x1028b382*/
v9 = v7[1]; /*0x1028b383*/
--*(_DWORD *)((char *)&v8 + 2); /*0x1028b384*/
v6 = (char *)&v8; /*0x1028b387*/
}
__ld12mul((int)a1, a2: (int)v6); /*0x1028b38e*/
}
}
}
}
