// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102583E0
// address: 0x102583e0
// end: 0x10258418
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102583E0(int a1, int a2, int a3, int a4)
{
unsigned int v4; // esi
int v5; // ecx
int result; // eax

if ( a1 == 0 ) /*0x102583e6*/
return -2; /*0x102583e6*/
if ( a4 == 0 ) /*0x102583ee*/
return -2; /*0x102583ee*/
v5 = *(_DWORD *)(a1 + 4); /*0x102583f0*/
if ( v5 == 0 ) /*0x102583f5*/
return -2; /*0x102583f5*/
if ( a2 == 5 ) /*0x102583fe*/
{
*(_DWORD *)a4 = *(_DWORD *)(v5 + 44); /*0x10258413*/
return 0; /*0x10258415*/
}
else
{
if ( a2 != 10 ) /*0x10258403*/
return -2; /*0x1025840a*/
v4 = *(_DWORD *)(a4 + 8); /*0x1004c251*/
*(_DWORD *)(a4 + 12) = 0; /*0x1004c259*/
if ( v4 >= 4 ) /*0x1004c25c*/
{
if ( *(_BYTE *)(a4 + 2) == 87 ) /*0x1004c26a*/
{
**(_BYTE **)(a4 + 4) = 0; /*0x1004c273*/
*(_BYTE *)(*(_DWORD *)(a4 + 4) + 1) = 0; /*0x1004c278*/
*(_BYTE *)(*(_DWORD *)(a4 + 4) + 2) = 0; /*0x1004c27e*/
*(_BYTE *)(*(_DWORD *)(a4 + 4) + 3) = 0; /*0x1004c284*/
switch ( *(_BYTE *)(a4 + 3) ) /*0x1004c297*/
{
case '0': /*0x1004c297*/
**(_BYTE **)(a4 + 4) = *(_BYTE *)(v5 + 12); /*0x1004c2a4*/
*(_BYTE *)(*(_DWORD *)(a4 + 4) + 1) = *(_BYTE *)(v5 + 13); /*0x1004c2ac*/
*(_BYTE *)(*(_DWORD *)(a4 + 4) + 2) = 0; /*0x1004c2b2*/
*(_BYTE *)(*(_DWORD *)(a4 + 4) + 3) = 0; /*0x1004c2b8*/
*(_DWORD *)(a4 + 12) = 4; /*0x1004c2bc*/
result = 0; /*0x1004c2c3*/
break; /*0x1004c2c6*/
case '1': /*0x1004c297*/
**(_BYTE **)(a4 + 4) = *(_BYTE *)(v5 + 16); /*0x1004c2cd*/
*(_BYTE *)(*(_DWORD *)(a4 + 4) + 1) = 0; /*0x1004c2d2*/
*(_BYTE *)(*(_DWORD *)(a4 + 4) + 2) = 0; /*0x1004c2d8*/
*(_BYTE *)(*(_DWORD *)(a4 + 4) + 3) = 0; /*0x1004c2de*/
*(_DWORD *)(a4 + 12) = 4; /*0x1004c2e2*/
result = 0; /*0x1004c2e9*/
break; /*0x1004c2ec*/
case '2': /*0x1004c297*/
**(_BYTE **)(a4 + 4) = *(_BYTE *)(v5 + 20); /*0x1004c2f3*/
*(_BYTE *)(*(_DWORD *)(a4 + 4) + 1) = *(_BYTE *)(v5 + 21); /*0x1004c2fb*/
*(_BYTE *)(*(_DWORD *)(a4 + 4) + 2) = *(_BYTE *)(v5 + 22); /*0x1004c304*/
*(_BYTE *)(*(_DWORD *)(a4 + 4) + 3) = *(_BYTE *)(v5 + 23); /*0x1004c30d*/
*(_DWORD *)(a4 + 12) = 4; /*0x1004c311*/
result = 0; /*0x1004c318*/
break; /*0x1004c31b*/
case '3': /*0x1004c297*/
**(_BYTE **)(a4 + 4) = *(_BYTE *)(v5 + 24); /*0x1004c322*/
*(_BYTE *)(*(_DWORD *)(a4 + 4) + 1) = *(_BYTE *)(v5 + 25); /*0x1004c32a*/
*(_BYTE *)(*(_DWORD *)(a4 + 4) + 2) = *(_BYTE *)(v5 + 26); /*0x1004c333*/
*(_BYTE *)(*(_DWORD *)(a4 + 4) + 3) = *(_BYTE *)(v5 + 27); /*0x1004c33c*/
*(_DWORD *)(a4 + 12) = 4; /*0x1004c340*/
result = 0; /*0x1004c347*/
break; /*0x1004c34a*/
case '4': /*0x1004c297*/
**(_BYTE **)(a4 + 4) = *(_BYTE *)(v5 + 28); /*0x1004c351*/
*(_BYTE *)(*(_DWORD *)(a4 + 4) + 1) = *(_BYTE *)(v5 + 29); /*0x1004c359*/
*(_BYTE *)(*(_DWORD *)(a4 + 4) + 2) = 0; /*0x1004c35f*/
*(_BYTE *)(*(_DWORD *)(a4 + 4) + 3) = 0; /*0x1004c365*/
*(_DWORD *)(a4 + 12) = 4; /*0x1004c369*/
result = 0; /*0x1004c370*/
break; /*0x1004c373*/
case '5': /*0x1004c297*/
**(_BYTE **)(a4 + 4) = *(_BYTE *)(v5 + 32); /*0x1004c37a*/
*(_BYTE *)(*(_DWORD *)(a4 + 4) + 1) = 0; /*0x1004c37f*/
*(_BYTE *)(*(_DWORD *)(a4 + 4) + 2) = 0; /*0x1004c385*/
*(_BYTE *)(*(_DWORD *)(a4 + 4) + 3) = 0; /*0x1004c38b*/
*(_DWORD *)(a4 + 12) = 4; /*0x1004c38f*/
result = 0; /*0x1004c396*/
break; /*0x1004c399*/
case '6': /*0x1004c297*/
**(_BYTE **)(a4 + 4) = *(_BYTE *)(v5 + 40); /*0x1004c3a0*/
*(_BYTE *)(*(_DWORD *)(a4 + 4) + 1) = *(_BYTE *)(v5 + 41); /*0x1004c3a8*/
*(_BYTE *)(*(_DWORD *)(a4 + 4) + 2) = *(_BYTE *)(v5 + 42); /*0x1004c3b1*/
*(_BYTE *)(*(_DWORD *)(a4 + 4) + 3) = *(_BYTE *)(v5 + 43); /*0x1004c3ba*/
*(_DWORD *)(a4 + 12) = 4; /*0x1004c3be*/
result = 0; /*0x1004c3c5*/
break; /*0x1004c3c8*/
default:
result = -2; /*0x1004c3ca*/
break; /*0x1004c3d0*/
}
}
else
{
return -1; /*0x1004c3d2*/
}
}
else
{
return -2; /*0x1004c25e*/
}
}
return result; /*0x1025840a*/
}
