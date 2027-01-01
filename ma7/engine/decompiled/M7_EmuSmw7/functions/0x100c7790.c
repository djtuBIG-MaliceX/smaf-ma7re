// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C7790
// address: 0x100c7790
// end: 0x100c78f2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C7790(int a1)
{
int v1; // edx
int *v2; // ecx
int v3; // eax
int v4; // eax
char v5; // dl

if ( a1 > 2 ) /*0x100c779e*/
{
v1 = 2; /*0x100c77b0*/
}
else if ( a1 < 1 ) /*0x100c77a2*/
{
v1 = 1; /*0x100c77ac*/
}
else
{
v1 = a1; /*0x100c77a4*/
}
if ( (unsigned __int8)byte_10775205 < 0x64u ) /*0x100c77bc*/
{
v2 = &dword_10775210[6 * (unsigned __int8)byte_10775205]; /*0x100c77c4*/
*v2 = 2; /*0x100c77cb*/
v2[2] = 0; /*0x100c77d1*/
v3 = v1 * (word_10775206 + 200); /*0x100c77e4*/
if ( v3 >= dword_107751E4 ) /*0x100c77ef*/
v2[2] = v3; /*0x100c77f6*/
else
v2[2] = dword_107751E4; /*0x100c77f1*/
v2[5] = dword_107751F8; /*0x100c77fe*/
++byte_10775205; /*0x100c7801*/
}
if ( a1 == 4 ) /*0x100c780a*/
{
*(_BYTE *)(dword_10775B78 + 14) = 1; /*0x100c7812*/
*(_BYTE *)(dword_10775B78 + 16) = 1; /*0x100c781b*/
*(_BYTE *)(dword_10775B78 + 15) = 1; /*0x100c7823*/
*(_BYTE *)(dword_10775B78 + 17) = 1; /*0x100c782c*/
*(_BYTE *)(dword_10775B78 + 18) = byte_10775B72; /*0x100c783a*/
*(_BYTE *)(dword_10775B78 + 19) = byte_10775B73; /*0x100c7849*/
}
else
{
if ( a1 != 3 ) /*0x100c7887*/
return 0; /*0x100c7887*/
*(_BYTE *)(dword_10775B78 + 14) = 2; /*0x100c788e*/
*(_BYTE *)(dword_10775B78 + 15) = 1; /*0x100c7898*/
*(_BYTE *)(dword_10775B78 + 16) = 2; /*0x100c78a1*/
*(_BYTE *)(dword_10775B78 + 17) = 1; /*0x100c78aa*/
*(_BYTE *)(dword_10775B78 + 18) = byte_10775B72; /*0x100c78b9*/
*(_BYTE *)(dword_10775B78 + 19) = byte_10775B73; /*0x100c78c7*/
}
byte_10775B72 = 1; /*0x100c784e*/
byte_10775B73 = 1; /*0x100c7854*/
v4 = sub_100C7000(a1: 2u); /*0x100c785a*/
if ( v4 > 1 ) /*0x100c7864*/
{
v5 = -1; /*0x100c7876*/
if ( v4 + *(unsigned __int8 *)(dword_10775B78 + 15) <= 255 ) /*0x100c787d*/
*(_BYTE *)(dword_10775B78 + 15) += v4 - 1; /*0x100c78d0*/
else
*(_BYTE *)(dword_10775B78 + 15) = -1; /*0x100c787f*/
if ( v4 + *(unsigned __int8 *)(dword_10775B78 + 17) <= 255 ) /*0x100c78e1*/
v5 = v4 - 1 + *(_BYTE *)(dword_10775B78 + 17); /*0x100c78e8*/
*(_BYTE *)(dword_10775B78 + 17) = v5; /*0x100c78ea*/
}
return 0; /*0x100c78ed*/
}
