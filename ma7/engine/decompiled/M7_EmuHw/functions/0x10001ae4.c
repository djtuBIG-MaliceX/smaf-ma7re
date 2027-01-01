// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10001AE4
// address: 0x10001ae4
// end: 0x10001b82
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10001AE4@<eax>(int a1@<ebx>, int a2@<edi>, int a3@<esi>, int a4)
{
void *v4; // eax
void *v5; // eax
int v7; // [esp+0h] [ebp-28h] BYREF
void *Block; // [esp+4h] [ebp-24h]
int v9; // [esp+8h] [ebp-20h]
int v10; // [esp+Ch] [ebp-1Ch]
int v11; // [esp+10h] [ebp-18h]
int v12; // [esp+14h] [ebp-14h]
int *v13; // [esp+18h] [ebp-10h]
int v14; // [esp+24h] [ebp-4h]

v13 = &v7; /*0x10001aff*/
v10 = a2; /*0x10001b02*/
v11 = a3; /*0x10001b05*/
v12 = a1; /*0x10001b08*/
v7 = 0; /*0x10001b10*/
v4 = operator new(a1: 0x194u); /*0x10001b17*/
v9 = 0; /*0x10001b1d*/
Block = v4; /*0x10001b24*/
v14 = 0; /*0x10001b27*/
if ( v4 != nullptr ) /*0x10001b30*/
{
v7 = 1; /*0x10001b3d*/
v9 = 1; /*0x10001b40*/
sub_1000DBA4(a1: a4); /*0x10001b43*/
v5 = Block; /*0x10001b48*/
v7 = 0; /*0x10001b4b*/
}
else
{
v5 = nullptr; /*0x10001b54*/
}
dword_10220C58 = v5; /*0x10001b56*/
if ( v5 != nullptr ) /*0x10001b5d*/
return 0; /*0x10001b5f*/
else
return -1; /*0x10001b6f*/
}
