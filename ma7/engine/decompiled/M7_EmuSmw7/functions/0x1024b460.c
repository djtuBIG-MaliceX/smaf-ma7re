// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1024B460
// address: 0x1024b460
// end: 0x1024b4de
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1024B460@<eax>(int a1@<eax>, char a2@<bl>)
{
int v2; // edi
unsigned int v4; // ebp
int v5; // esi
unsigned int v6; // eax
unsigned __int8 v7; // [esp+6h] [ebp-2h] BYREF
char v8; // [esp+7h] [ebp-1h] BYREF

v2 = *(_DWORD *)(a1 + 16); /*0x1024b462*/
if ( v2 == 0 ) /*0x1024b467*/
return 255; /*0x1024b469*/
v4 = *(_DWORD *)(a1 + 20); /*0x1024b472*/
v5 = 0; /*0x1024b476*/
if ( v4 >= 9 ) /*0x1024b47b*/
{
do /*0x1024b492*/
{
v6 = sub_1024B340(a1: v4 - v5, a2: (_BYTE *)(v5 + v2), a3: a2, a4: &v8, a5: &v7); /*0x1024b492*/
if ( v6 == 0 ) /*0x1024b49c*/
break; /*0x1024b49c*/
if ( v7 != 0 && v8 == 13 && v6 == 9 && *(_BYTE *)(v5 + v7 + v2) < 0x10u ) /*0x1024b4bb*/
return *(unsigned __int8 *)(v5 + v7 + v2); /*0x1024b4d5*/
v5 += v6; /*0x1024b4bd*/
}
while ( v4 >= v5 + 9 ); /*0x1024b492*/
}
return 255; /*0x1024b46e*/
}
