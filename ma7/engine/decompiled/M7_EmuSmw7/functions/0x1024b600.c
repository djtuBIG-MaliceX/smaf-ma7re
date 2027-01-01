// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1024B600
// address: 0x1024b600
// end: 0x1024b684
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_1024B600(int a1@<ebx>)
{
int v1; // ebp
unsigned int v2; // edi
unsigned int v3; // esi
unsigned int v4; // eax
unsigned __int8 v5; // cl
unsigned __int8 v6; // [esp+6h] [ebp-2h] BYREF
char v7; // [esp+7h] [ebp-1h] BYREF

v1 = *(_DWORD *)(a1 + 580); /*0x1024b602*/
if ( v1 != 0 ) /*0x1024b60a*/
{
v2 = *(_DWORD *)(a1 + 584); /*0x1024b60e*/
v3 = 0; /*0x1024b614*/
if ( v2 >= 0x28 ) /*0x1024b619*/
{
do /*0x1024b633*/
{
v4 = sub_1024B340(a1: v2 - v3, a2: (_BYTE *)(v3 + v1), a3: 8, a4: &v7, a5: &v6); /*0x1024b633*/
if ( v4 == 0 ) /*0x1024b63d*/
break; /*0x1024b63d*/
v5 = v6; /*0x1024b641*/
if ( v6 != 0 && v7 == 38 && (((_BYTE)v4 - v6 - 1) & 0x1F) == 0 ) /*0x1024b658*/
{
*(_DWORD *)(a1 + 7320) = v1 + v6 + v3; /*0x1024b673*/
*(_BYTE *)(a1 + 7324) = (v4 - v5 - 1) >> 5; /*0x1024b679*/
return; /*0x1024b679*/
}
v3 += v4; /*0x1024b65a*/
}
while ( v2 >= v3 ); /*0x1024b633*/
}
}
}
