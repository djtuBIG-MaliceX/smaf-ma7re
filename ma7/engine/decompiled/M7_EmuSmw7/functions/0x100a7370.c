// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A7370
// address: 0x100a7370
// end: 0x100a73ee
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A7370@<eax>(int a1@<eax>, char a2@<bl>)
{
int v2; // edi
unsigned int v4; // ebp
int v5; // esi
unsigned int v6; // eax
unsigned __int8 v7; // [esp+6h] [ebp-2h] BYREF
char v8; // [esp+7h] [ebp-1h] BYREF

v2 = *(_DWORD *)(a1 + 16); /*0x100a7372*/
if ( v2 == 0 ) /*0x100a7377*/
return 255; /*0x100a7379*/
v4 = *(_DWORD *)(a1 + 20); /*0x100a7382*/
v5 = 0; /*0x100a7386*/
if ( v4 >= 9 ) /*0x100a738b*/
{
do /*0x100a73a2*/
{
v6 = sub_100A7250(a1: v4 - v5, a2: (_BYTE *)(v5 + v2), a3: a2, a4: &v8, a5: &v7); /*0x100a73a2*/
if ( v6 == 0 ) /*0x100a73ac*/
break; /*0x100a73ac*/
if ( v7 != 0 && v8 == 13 && v6 == 9 && *(_BYTE *)(v5 + v7 + v2) < 0x10u ) /*0x100a73cb*/
return *(unsigned __int8 *)(v5 + v7 + v2); /*0x100a73e5*/
v5 += v6; /*0x100a73cd*/
}
while ( v4 >= v5 + 9 ); /*0x100a73a2*/
}
return 255; /*0x100a737e*/
}
