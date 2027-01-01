// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10002DA0
// address: 0x10002da0
// end: 0x10002e49
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10002DA0@<eax>(int a1@<ebx>, int a2@<edi>, int a3@<esi>, int a4, int a5)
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

v14 = &v8; /*0x10002dbb*/
v11 = a2; /*0x10002dbe*/
v12 = a3; /*0x10002dc1*/
v13 = a1; /*0x10002dc4*/
if ( a5 == 0 ) /*0x10002dcc*/
return -1; /*0x10002dcc*/
v8 = 0; /*0x10002dce*/
v5 = operator new(a1: 0x5EA4u); /*0x10002dda*/
v10 = 0; /*0x10002de0*/
Block = v5; /*0x10002de7*/
v15 = 0; /*0x10002dea*/
if ( v5 != nullptr ) /*0x10002df3*/
{
v8 = 1; /*0x10002e04*/
v10 = 1; /*0x10002e07*/
sub_1002E534(a1: a4, a2: a5); /*0x10002e0a*/
v6 = Block; /*0x10002e0f*/
v8 = 0; /*0x10002e12*/
}
else
{
v6 = nullptr; /*0x10002e1b*/
}
dword_10221480 = v6; /*0x10002e1d*/
if ( v6 != nullptr ) /*0x10002e24*/
return 0; /*0x10002e26*/
else
return -1; /*0x10002e36*/
}
