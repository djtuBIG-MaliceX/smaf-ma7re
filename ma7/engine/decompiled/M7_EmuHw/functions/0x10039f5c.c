// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10039F5C
// address: 0x10039f5c
// end: 0x1003a005
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10039F5C@<eax>(int a1@<ebx>, int a2@<edi>, int a3@<esi>, int a4, int a5)
{
void *v5; // eax
void *v6; // eax
int v8; // [esp+0h] [ebp-28h] BYREF
void *Block; // [esp+4h] [ebp-24h]
int v10; // [esp+8h] [ebp-20h]
int v11; // [esp+Ch] [ebp-1Ch]
int v12; // [esp+10h] [ebp-18h]
int v13; // [esp+14h] [ebp-14h]
int *v14; // [esp+18h] [ebp-10h]
int v15; // [esp+24h] [ebp-4h]

v14 = &v8; /*0x10039f77*/
v11 = a2; /*0x10039f7a*/
v12 = a3; /*0x10039f7d*/
v13 = a1; /*0x10039f80*/
if ( a5 == 0 ) /*0x10039f88*/
return -1; /*0x10039f88*/
v8 = 0; /*0x10039f8a*/
v5 = operator new(a1: 0x102820u); /*0x10039f96*/
v10 = 0; /*0x10039f9c*/
Block = v5; /*0x10039fa3*/
v15 = 0; /*0x10039fa6*/
if ( v5 != nullptr ) /*0x10039faf*/
{
v8 = 1; /*0x10039fc0*/
v10 = 1; /*0x10039fc3*/
sub_10037820(this: Block, a2: a4, a3: a5); /*0x10039fc6*/
v6 = Block; /*0x10039fcb*/
v8 = 0; /*0x10039fce*/
}
else
{
v6 = nullptr; /*0x10039fd7*/
}
dword_10238624 = v6; /*0x10039fd9*/
if ( v6 != nullptr ) /*0x10039fe0*/
return 0; /*0x10039fe2*/
else
return -1; /*0x10039ff2*/
}
