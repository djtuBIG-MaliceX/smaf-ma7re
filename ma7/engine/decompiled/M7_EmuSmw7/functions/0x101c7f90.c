// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C7F90
// address: 0x101c7f90
// end: 0x101c82c8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101C7F90(int a1, int a2, int a3, unsigned int a4, int a5)
{
int v5; // ecx
int result; // eax
unsigned int v7; // edx
char v8; // dl
_WORD *v9; // esi
int i; // edi
unsigned int v11; // edx
__int16 v12; // ax
char v13; // dl
_WORD *v14; // esi
int j; // edi

switch ( a1 ) /*0x101c7fa3*/
{
case 0: /*0x101c7fa3*/
if ( *(_BYTE *)(v5 + 32) == 1 ) /*0x101c7fda*/
goto LABEL_56; /*0x101c7fda*/
if ( a5 == 0 ) /*0x101c7fe6*/
goto LABEL_3; /*0x101c7fe6*/
v7 = a4 % 0xC; /*0x101c7ff5*/
if ( *(_BYTE *)(v5 + 33) == 1 ) /*0x101c7ffb*/
{
*(_DWORD *)v5 = 0; /*0x101c8001*/
*(_DWORD *)(v5 + 4) = 0; /*0x101c8003*/
*(_DWORD *)(v5 + 8) = 0; /*0x101c8006*/
*(_DWORD *)(v5 + 12) = 0; /*0x101c8009*/
*(_DWORD *)(v5 + 16) = 0; /*0x101c800c*/
*(_DWORD *)(v5 + 20) = 0; /*0x101c800f*/
*(_WORD *)(v5 + 2 * v7) = 1; /*0x101c8012*/
*(_BYTE *)(v5 + 34) = a4; /*0x101c8019*/
result = 1 << v7; /*0x101c8024*/
}
else
{
result = 0; /*0x101c8028*/
++*(_WORD *)(v5 + 2 * v7); /*0x101c802a*/
v8 = 2; /*0x101c802e*/
v9 = (_WORD *)(v5 + 4); /*0x101c8033*/
for ( i = 2; i != 0; --i ) /*0x101c8036*/
{
if ( *(v9 - 2) != 0 ) /*0x101c803d*/
result |= 1 << (v8 - 2); /*0x101c8049*/
if ( *(v9 - 1) != 0 ) /*0x101c8050*/
result |= 1 << (v8 - 1); /*0x101c805c*/
if ( *v9 != 0 ) /*0x101c8062*/
result |= 1 << v8; /*0x101c806d*/
if ( v9[1] != 0 ) /*0x101c8074*/
result |= 1 << (v8 + 1); /*0x101c8080*/
if ( v9[2] != 0 ) /*0x101c8087*/
result |= 1 << (v8 + 2); /*0x101c8093*/
if ( v9[3] != 0 ) /*0x101c809a*/
result |= 1 << (v8 + 3); /*0x101c80a6*/
v9 += 6; /*0x101c80a8*/
v8 += 6; /*0x101c80ab*/
}
}
break; /*0x101c8027*/
case 1: /*0x101c7fa3*/
if ( *(_BYTE *)(v5 + 32) == 1 ) /*0x101c80b9*/
goto LABEL_56; /*0x101c80b9*/
v11 = a4 % 0xC; /*0x101c80cc*/
if ( *(_BYTE *)(v5 + 33) == 1 ) /*0x101c80d2*/
{
if ( *(_WORD *)(v5 + 2 * v11) == 0 || *(unsigned __int8 *)(v5 + 34) != a4 ) /*0x101c80e5*/
goto LABEL_3; /*0x101c80e5*/
*(_DWORD *)v5 = 0; /*0x101c80ef*/
*(_DWORD *)(v5 + 4) = 0; /*0x101c80f1*/
*(_DWORD *)(v5 + 8) = 0; /*0x101c80f4*/
*(_DWORD *)(v5 + 12) = 0; /*0x101c80f7*/
*(_DWORD *)(v5 + 16) = 0; /*0x101c80fb*/
*(_DWORD *)(v5 + 20) = 0; /*0x101c80ff*/
*(_BYTE *)(v5 + 34) = 0; /*0x101c8102*/
result = 0; /*0x101c80eb*/
}
else
{
v12 = *(_WORD *)(v5 + 2 * v11); /*0x101c8109*/
if ( v12 == 0 ) /*0x101c8110*/
goto LABEL_3; /*0x101c8110*/
*(_WORD *)(v5 + 2 * v11) = v12 - 1; /*0x101c8117*/
v13 = 2; /*0x101c811b*/
result = 0; /*0x101c8120*/
v14 = (_WORD *)(v5 + 4); /*0x101c8122*/
for ( j = 2; j != 0; --j ) /*0x101c8125*/
{
if ( *(v14 - 2) != 0 ) /*0x101c812c*/
result |= 1 << (v13 - 2); /*0x101c8138*/
if ( *(v14 - 1) != 0 ) /*0x101c813f*/
result |= 1 << (v13 - 1); /*0x101c814b*/
if ( *v14 != 0 ) /*0x101c8151*/
result |= 1 << v13; /*0x101c815c*/
if ( v14[1] != 0 ) /*0x101c8163*/
result |= 1 << (v13 + 1); /*0x101c816f*/
if ( v14[2] != 0 ) /*0x101c8176*/
result |= 1 << (v13 + 2); /*0x101c8182*/
if ( v14[3] != 0 ) /*0x101c8189*/
result |= 1 << (v13 + 3); /*0x101c8195*/
v14 += 6; /*0x101c8197*/
v13 += 6; /*0x101c819a*/
}
}
break; /*0x101c8106*/
case 2: /*0x101c7fa3*/
*(_BYTE *)(v5 + 32) = a4 >= 0x80; /*0x101c7fb6*/
goto LABEL_3; /*0x101c7fb6*/
case 13: /*0x101c7fa3*/
if ( a4 <= 0x18 ) /*0x101c81ab*/
*(_BYTE *)(v5 + 29) = a4; /*0x101c81ba*/
else
*(_BYTE *)(v5 + 29) = 24; /*0x101c81af*/
result = -1; /*0x101c81b3*/
break; /*0x101c81b7*/
case 14: /*0x101c7fa3*/
*(_WORD *)(v5 + 24) = (a4 >> 4) & 0x3FF; /*0x101c81ec*/
result = (unsigned __int16)sub_1001FBD0(this: v5) | 0x8000; /*0x101c81fa*/
break; /*0x101c8200*/
case 15: /*0x101c7fa3*/
*(_BYTE *)(v5 + 30) = a4 & 0x7F; /*0x101c8207*/
result = (unsigned __int16)sub_1001FBD0(this: v5) | 0x8000; /*0x101c8214*/
break; /*0x101c821a*/
case 16: /*0x101c7fa3*/
case 18: /*0x101c7fa3*/
*(_DWORD *)v5 = 0; /*0x101c829c*/
*(_DWORD *)(v5 + 4) = 0; /*0x101c829e*/
*(_DWORD *)(v5 + 8) = 0; /*0x101c82a1*/
*(_DWORD *)(v5 + 12) = 0; /*0x101c82a4*/
*(_DWORD *)(v5 + 16) = 0; /*0x101c82a8*/
*(_DWORD *)(v5 + 20) = 0; /*0x101c82ac*/
result = 0; /*0x101c82af*/
break; /*0x101c82b2*/
case 17: /*0x101c7fa3*/
*(_BYTE *)(v5 + 28) = 64; /*0x101c82b3*/
result = (unsigned __int16)sub_1001FBD0(this: v5) | 0x8000; /*0x101c82c1*/
break; /*0x101c82c1*/
case 19: /*0x101c7fa3*/
*(_BYTE *)(v5 + 33) = 1; /*0x101c7fc2*/
result = -1; /*0x101c7fc6*/
break; /*0x101c7fca*/
case 20: /*0x101c7fa3*/
*(_BYTE *)(v5 + 33) = 0; /*0x101c7fcd*/
result = -1; /*0x101c7fd1*/
break; /*0x101c7fd5*/
case 21: /*0x101c7fa3*/
*(_BYTE *)(v5 + 28) = (a4 >> 7) & 0x7F; /*0x101c81cb*/
result = (unsigned __int16)sub_1001FBD0(this: v5) | 0x8000; /*0x101c81d8*/
break; /*0x101c81de*/
case 23: /*0x101c7fa3*/
*(_BYTE *)(v5 + 31) = a4 & 0x7F; /*0x101c8243*/
result = (unsigned __int16)sub_1001FBD0(this: v5) | 0x8000; /*0x101c8250*/
break; /*0x101c8256*/
case 24: /*0x101c7fa3*/
*(_WORD *)(v5 + 26) = (a4 >> 4) & 0x3FF; /*0x101c8228*/
result = (unsigned __int16)sub_1001FBD0(this: v5) | 0x8000; /*0x101c8236*/
break; /*0x101c823c*/
case 26: /*0x101c7fa3*/
*(_DWORD *)v5 = 0; /*0x101c825b*/
*(_DWORD *)(v5 + 4) = 0; /*0x101c825d*/
*(_DWORD *)(v5 + 8) = 0; /*0x101c8260*/
*(_DWORD *)(v5 + 12) = 0; /*0x101c8263*/
*(_DWORD *)(v5 + 16) = 0; /*0x101c8266*/
*(_DWORD *)(v5 + 20) = 0; /*0x101c8269*/
*(_WORD *)(v5 + 24) = 512; /*0x101c8271*/
*(_WORD *)(v5 + 26) = 512; /*0x101c8275*/
*(_BYTE *)(v5 + 28) = 64; /*0x101c827b*/
*(_BYTE *)(v5 + 29) = 2; /*0x101c827e*/
*(_BYTE *)(v5 + 30) = 64; /*0x101c8282*/
*(_BYTE *)(v5 + 31) = 64; /*0x101c8285*/
*(_BYTE *)(v5 + 32) = 0; /*0x101c8288*/
*(_BYTE *)(v5 + 33) = 0; /*0x101c828b*/
*(_BYTE *)(v5 + 34) = 0; /*0x101c828e*/
LABEL_56:
result = -1; /*0x101c8291*/
break; /*0x101c8299*/
default:
LABEL_3:
result = -1; /*0x101c7fb9*/
break; /*0x101c7fbf*/
}
return result; /*0x101c7fb9*/
}
