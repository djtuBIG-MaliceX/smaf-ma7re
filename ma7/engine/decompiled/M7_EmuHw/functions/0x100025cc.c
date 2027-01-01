// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100025CC
// address: 0x100025cc
// end: 0x10002667
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100025CC@<eax>(int a1@<ebx>, int a2@<edi>, int a3@<esi>, int a4)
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

v13 = &v7; /*0x100025e7*/
v10 = a2; /*0x100025ea*/
v11 = a3; /*0x100025ed*/
v12 = a1; /*0x100025f0*/
v7 = 0; /*0x100025f5*/
v4 = operator new(a1: 0x4Cu); /*0x100025fc*/
v9 = 0; /*0x10002602*/
Block = v4; /*0x10002609*/
v14 = 0; /*0x1000260c*/
if ( v4 != nullptr ) /*0x10002615*/
{
v7 = 1; /*0x10002622*/
v9 = 1; /*0x10002625*/
sub_1001A1B0(a1: a4); /*0x10002628*/
v5 = Block; /*0x1000262d*/
v7 = 0; /*0x10002630*/
}
else
{
v5 = nullptr; /*0x10002639*/
}
dword_10220C60 = v5; /*0x1000263b*/
if ( v5 != nullptr ) /*0x10002642*/
return 0; /*0x10002644*/
else
return -1; /*0x10002654*/
}
