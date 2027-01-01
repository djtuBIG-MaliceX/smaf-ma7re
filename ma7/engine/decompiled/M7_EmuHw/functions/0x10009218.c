// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10009218
// address: 0x10009218
// end: 0x100092c1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10009218@<eax>(int a1@<ebx>, int a2@<edi>, int a3@<esi>, int a4, int a5)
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

v14 = &v8; /*0x10009233*/
v11 = a2; /*0x10009236*/
v12 = a3; /*0x10009239*/
v13 = a1; /*0x1000923c*/
if ( a5 == 0 ) /*0x10009244*/
return -1; /*0x10009244*/
v8 = 0; /*0x10009246*/
v5 = operator new(a1: 0x23C8u); /*0x10009252*/
v10 = 0; /*0x10009258*/
Block = v5; /*0x1000925f*/
v15 = 0; /*0x10009262*/
if ( v5 != nullptr ) /*0x1000926b*/
{
v8 = 1; /*0x1000927c*/
v10 = 1; /*0x1000927f*/
sub_1003468C(a1: a4, a2: a5); /*0x10009282*/
v6 = Block; /*0x10009287*/
v8 = 0; /*0x1000928a*/
}
else
{
v6 = nullptr; /*0x10009293*/
}
dword_10221EE0 = v6; /*0x10009295*/
if ( v6 != nullptr ) /*0x1000929c*/
return 0; /*0x1000929e*/
else
return -1; /*0x100092ae*/
}
