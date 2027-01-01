// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1024B3D0
// address: 0x1024b3d0
// end: 0x1024b457
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1024B3D0@<eax>(_DWORD *a1@<eax>, char a2)
{
int v2; // edi
int v3; // ebx
unsigned int v5; // ebp
int v6; // esi
unsigned int v7; // eax
unsigned __int8 v8; // [esp+Ah] [ebp-2h] BYREF
char v9; // [esp+Bh] [ebp-1h] BYREF

v2 = a1[4]; /*0x1024b3da*/
v3 = a1[8] != 0 ? 2 : 0;
if ( v2 == 0 )
return a1[8] != 0 ? 2 : 0;
v5 = a1[5]; /*0x1024b3eb*/
v6 = 0; /*0x1024b3ef*/
if ( v5 >= 9 ) /*0x1024b3f4*/
{
do /*0x1024b40c*/
{
v7 = sub_1024B340(a1: v5 - v6, a2: (_BYTE *)(v6 + v2), a3: a2, a4: &v9, a5: &v8); /*0x1024b40c*/
if ( v7 == 0 ) /*0x1024b416*/
break; /*0x1024b416*/
if ( v8 != 0 && v9 == 7 && v7 == 9 && *(_BYTE *)(v6 + v8 + v2) <= 2u ) /*0x1024b435*/
return *(unsigned __int8 *)(v6 + v8 + v2); /*0x1024b44d*/
v6 += v7; /*0x1024b437*/
}
while ( v5 >= v6 + 9 ); /*0x1024b40c*/
}
return v3; /*0x1024b3e4*/
}
