// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _memcmp
// address: 0x10040e50
// end: 0x10040f08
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

result = Size; /*0x10040e50*/
if ( Size == 0 ) /*0x10040e56*/
return result; /*0x10040e56*/
v4 = (char *)Buf1; /*0x10040e5e*/
v5 = (char *)Buf2; /*0x10040e60*/
if ( (((unsigned __int8)Buf2 | (unsigned __int8)Buf1) & 3) == 0 ) /*0x10040e69*/
{
result = Size & 3; /*0x10040ea5*/
v10 = Size >> 2; /*0x10040ea8*/
v9 = Size >> 2 == 0; /*0x10040ea8*/
if ( Size >> 2 == 0 ) /*0x10040eab*/
goto LABEL_19; /*0x10040eab*/
do /*0x10040ead*/
{
if ( v10 == 0 ) /*0x10040ead*/
break; /*0x10040ead*/
v9 = *(_DWORD *)v4 == *(_DWORD *)v5; /*0x10040ead*/
v4 += 4; /*0x10040ead*/
v5 += 4; /*0x10040ead*/
--v10; /*0x10040ead*/
}
while ( v9 ); /*0x10040ead*/
if ( v9 ) /*0x10040eaf*/
{
LABEL_19:
if ( (Size & 3) == 0 ) /*0x10040eda*/
return result; /*0x10040eda*/
v15 = *(_DWORD *)v4; /*0x10040edc*/
v16 = *(_DWORD *)v5; /*0x10040ede*/
v6 = (unsigned __int8)*(_DWORD *)v4 < (unsigned __int8)*(_DWORD *)v5; /*0x10040ee0*/
if ( (unsigned __int8)*(_DWORD *)v4 == (unsigned __int8)*(_DWORD *)v5 ) /*0x10040ee2*/
{
if ( --result == 0 ) /*0x10040ee7*/
return result; /*0x10040ee7*/
v6 = BYTE1(v15) < BYTE1(v16); /*0x10040ee9*/
if ( BYTE1(v15) == BYTE1(v16) ) /*0x10040eeb*/
{
if ( --result == 0 ) /*0x10040ef0*/
return result; /*0x10040ef0*/
v17 = v16 & 0xFF0000; /*0x10040ef2*/
v18 = v15 & 0xFF0000; /*0x10040ef8*/
v6 = v18 < v17; /*0x10040efe*/
if ( v18 == v17 ) /*0x10040f00*/
return --result; /*0x10040f02*/
}
}
}
else
{
v11 = *((_DWORD *)v4 - 1); /*0x10040eb1*/
v12 = *((_DWORD *)v5 - 1); /*0x10040eb4*/
v6 = (unsigned __int8)v11 < (unsigned __int8)v12; /*0x10040eb7*/
if ( (_BYTE)v11 == (_BYTE)v12 ) /*0x10040eb9*/
{
v6 = BYTE1(v11) < BYTE1(v12); /*0x10040ebb*/
if ( BYTE1(v11) == BYTE1(v12) ) /*0x10040ebd*/
{
v13 = HIWORD(v11); /*0x10040ebf*/
v14 = HIWORD(v12); /*0x10040ec2*/
v6 = (unsigned __int8)v13 < (unsigned __int8)v14; /*0x10040ec5*/
if ( (_BYTE)v13 == (_BYTE)v14 ) /*0x10040ec7*/
v6 = BYTE1(v13) < BYTE1(v14); /*0x10040ec9*/
}
}
}
return -v6 - (v6 - 1); /*0x10040ec9*/
}
if ( (Size & 1) == 0 ) /*0x10040e70*/
{
LABEL_6:
while ( 1 ) /*0x10040e87*/
{
v6 = (unsigned __int8)*v4 < (unsigned __int8)*v5; /*0x10040e87*/
if ( *v4 != *v5 ) /*0x10040e89*/
break; /*0x10040e89*/
v7 = v4[1]; /*0x10040e8b*/
v8 = v5[1]; /*0x10040e8e*/
v6 = v7 < v8; /*0x10040e91*/
if ( v7 != v8 ) /*0x10040e93*/
break; /*0x10040e93*/
v5 += 2; /*0x10040e95*/
v4 += 2; /*0x10040e98*/
result -= 2; /*0x10040e9b*/
if ( result == 0 ) /*0x10040e9e*/
return result; /*0x10040e9e*/
}
return -v6 - (v6 - 1); /*0x10040e93*/
}
v6 = *(_BYTE *)Buf1 < *(_BYTE *)Buf2; /*0x10040e74*/
if ( *(_BYTE *)Buf1 != *(_BYTE *)Buf2 ) /*0x10040e76*/
return -v6 - (v6 - 1); /*0x10040ed7*/
v4 = (char *)Buf1 + 1; /*0x10040e78*/
v5 = (char *)Buf2 + 1; /*0x10040e7b*/
result = Size - 1; /*0x10040e7e*/
if ( Size != 1 ) /*0x10040e81*/
goto LABEL_6; /*0x10040e81*/
return result; /*0x10040ea2*/
}
