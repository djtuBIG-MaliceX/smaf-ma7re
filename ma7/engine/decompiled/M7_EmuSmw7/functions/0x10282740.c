// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _memcmp
// address: 0x10282740
// end: 0x102827f8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl memcmp(const void *Buf1, const void *Buf2, size_t Size)
{
int result; // eax
char *v4; // esi
char *v5; // edi
bool v6; // cf
unsigned __int8 v7; // cl
unsigned __int8 v8; // dl
bool v9; // zf
size_t v10; // ecx
unsigned int v11; // ecx
unsigned int v12; // edx
unsigned int v13; // ecx
unsigned int v14; // edx
int v15; // edx
int v16; // ecx
unsigned int v17; // ecx
unsigned int v18; // edx

result = Size; /*0x10282740*/
if ( Size == 0 ) /*0x10282746*/
return result; /*0x10282746*/
v4 = (char *)Buf1; /*0x1028274e*/
v5 = (char *)Buf2; /*0x10282750*/
if ( (((unsigned __int8)Buf2 | (unsigned __int8)Buf1) & 3) == 0 ) /*0x10282759*/
{
result = Size & 3; /*0x10282795*/
v10 = Size >> 2; /*0x10282798*/
v9 = Size >> 2 == 0; /*0x10282798*/
if ( Size >> 2 == 0 ) /*0x1028279b*/
goto tail_loop_start; /*0x1028279b*/
do /*0x1028279d*/
{
if ( v10 == 0 ) /*0x1028279d*/
break; /*0x1028279d*/
v9 = *(_DWORD *)v4 == *(_DWORD *)v5; /*0x1028279d*/
v4 += 4; /*0x1028279d*/
v5 += 4; /*0x1028279d*/
--v10; /*0x1028279d*/
}
while ( v9 ); /*0x1028279d*/
if ( v9 ) /*0x1028279f*/
{
tail_loop_start:
if ( (Size & 3) == 0 ) /*0x102827ca*/
return result; /*0x102827ca*/
v15 = *(_DWORD *)v4; /*0x102827cc*/
v16 = *(_DWORD *)v5; /*0x102827ce*/
v6 = (unsigned __int8)*(_DWORD *)v4 < (unsigned __int8)*(_DWORD *)v5; /*0x102827d0*/
if ( (unsigned __int8)*(_DWORD *)v4 == (unsigned __int8)*(_DWORD *)v5 ) /*0x102827d2*/
{
if ( --result == 0 ) /*0x102827d7*/
return result; /*0x102827d7*/
v6 = BYTE1(v15) < BYTE1(v16); /*0x102827d9*/
if ( BYTE1(v15) == BYTE1(v16) ) /*0x102827db*/
{
if ( --result == 0 ) /*0x102827e0*/
return result; /*0x102827e0*/
v17 = v16 & 0xFF0000; /*0x102827e2*/
v18 = v15 & 0xFF0000; /*0x102827e8*/
v6 = v18 < v17; /*0x102827ee*/
if ( v18 == v17 ) /*0x102827f0*/
return --result; /*0x102827f2*/
}
}
}
else
{
v11 = *((_DWORD *)v4 - 1); /*0x102827a1*/
v12 = *((_DWORD *)v5 - 1); /*0x102827a4*/
v6 = (unsigned __int8)v11 < (unsigned __int8)v12; /*0x102827a7*/
if ( (_BYTE)v11 == (_BYTE)v12 ) /*0x102827a9*/
{
v6 = BYTE1(v11) < BYTE1(v12); /*0x102827ab*/
if ( BYTE1(v11) == BYTE1(v12) ) /*0x102827ad*/
{
v13 = HIWORD(v11); /*0x102827af*/
v14 = HIWORD(v12); /*0x102827b2*/
v6 = (unsigned __int8)v13 < (unsigned __int8)v14; /*0x102827b5*/
if ( (_BYTE)v13 == (_BYTE)v14 ) /*0x102827b7*/
v6 = BYTE1(v13) < BYTE1(v14); /*0x102827b9*/
}
}
}
return -v6 - (v6 - 1); /*0x102827b9*/
}
if ( (Size & 1) == 0 ) /*0x10282760*/
{
LABEL_6:
while ( 1 ) /*0x10282777*/
{
v6 = (unsigned __int8)*v4 < (unsigned __int8)*v5; /*0x10282777*/
if ( *v4 != *v5 ) /*0x10282779*/
break; /*0x10282779*/
v7 = v4[1]; /*0x1028277b*/
v8 = v5[1]; /*0x1028277e*/
v6 = v7 < v8; /*0x10282781*/
if ( v7 != v8 ) /*0x10282783*/
break; /*0x10282783*/
v5 += 2; /*0x10282785*/
v4 += 2; /*0x10282788*/
result -= 2; /*0x1028278b*/
if ( result == 0 ) /*0x1028278e*/
return result; /*0x1028278e*/
}
return -v6 - (v6 - 1); /*0x10282783*/
}
v6 = *(_BYTE *)Buf1 < *(_BYTE *)Buf2; /*0x10282764*/
if ( *(_BYTE *)Buf1 != *(_BYTE *)Buf2 ) /*0x10282766*/
return -v6 - (v6 - 1); /*0x102827c7*/
v4 = (char *)Buf1 + 1; /*0x10282768*/
v5 = (char *)Buf2 + 1; /*0x1028276b*/
result = Size - 1; /*0x1028276e*/
if ( Size != 1 ) /*0x10282771*/
goto LABEL_6; /*0x10282771*/
return result; /*0x10282792*/
}
