// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100022E4
// address: 0x100022e4
// end: 0x10002382
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100022E4@<eax>(int a1@<ebx>, int a2@<edi>, int a3@<esi>, int a4)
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

v13 = &v7; /*0x100022ff*/
v10 = a2; /*0x10002302*/
v11 = a3; /*0x10002305*/
v12 = a1; /*0x10002308*/
v7 = 0; /*0x1000230b*/
v4 = operator new(a1: 0x3C0560u); /*0x10002317*/
v9 = 0; /*0x1000231d*/
Block = v4; /*0x10002324*/
v14 = 0; /*0x10002327*/
if ( v4 != nullptr ) /*0x10002330*/
{
v7 = 1; /*0x1000233d*/
v9 = 1; /*0x10002340*/
sub_10018430(a1: a4); /*0x10002343*/
v5 = Block; /*0x10002348*/
v7 = 0; /*0x1000234b*/
}
else
{
v5 = nullptr; /*0x10002354*/
}
dword_10220C5C = v5; /*0x10002356*/
if ( v5 != nullptr ) /*0x1000235d*/
return 0; /*0x1000235f*/
else
return -1; /*0x1000236f*/
}
