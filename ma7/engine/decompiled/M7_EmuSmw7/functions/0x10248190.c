// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10248190
// address: 0x10248190
// end: 0x1024824a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10248190@<eax>(unsigned __int8 *a1@<edx>, int *a2@<edi>, int a3)
{
int result; // eax
int v4; // ecx
unsigned int v5; // ebp
int v6; // ebx
_BYTE *v7; // edx
int v8; // ecx
unsigned __int16 v9; // ax
int v10; // esi
int v11; // edx
unsigned int v12; // esi

result = *a1; /*0x10248190*/
*a2 = result; /*0x10248199*/
v4 = a1[1]; /*0x1024819b*/
v5 = a3 - 2; /*0x1024819f*/
v6 = 0; /*0x102481a2*/
v7 = a1 + 2; /*0x102481a4*/
for ( a2[3] = v4; v5 >= 8; v7 = (_BYTE *)(v12 + v11) ) /*0x102481ad*/
{
v8 = (unsigned __int8)v7[2]; /*0x102481b4*/
HIBYTE(v9) = *v7; /*0x102481ba*/
v10 = (unsigned __int8)v7[6]; /*0x102481bc*/
v11 = (int)(v7 + 8); /*0x102481c0*/
LOBYTE(v9) = *(_BYTE *)(v11 - 7); /*0x102481c3*/
result = *(unsigned __int8 *)(v11 - 5) | ((v8 | (v9 << 8)) << 8); /*0x102481d2*/
BYTE1(v8) = *(_BYTE *)(v11 - 4); /*0x102481d6*/
LOBYTE(v8) = *(_BYTE *)(v11 - 3); /*0x102481d9*/
v12 = ((v10 | ((unsigned __int16)v8 << 8)) << 8) | *(unsigned __int8 *)(v11 - 1); /*0x102481e8*/
if ( v5 < v12 + 8 ) /*0x102481ef*/
break; /*0x102481ef*/
if ( result == 1448036675 ) /*0x102481f6*/
{
if ( (v6 & 1) == 0 ) /*0x102481fb*/
{
a2[11] = v11; /*0x102481fd*/
a2[1] = v12; /*0x10248200*/
v6 |= 1u; /*0x10248203*/
}
}
else if ( result == 1397051733 && (v6 & 2) == 0 ) /*0x10248212*/
{
a2[12] = v11; /*0x10248215*/
a2[2] = v12; /*0x10248218*/
a2[8] = sub_1003BE80(a1: v11, a2: v12); /*0x10248223*/
v6 |= 2u; /*0x10248226*/
}
result = v6 & 3; /*0x1024822b*/
if ( (_BYTE)result == 3 ) /*0x10248230*/
break; /*0x10248230*/
v5 += -8 - v12; /*0x10248239*/
}
return result; /*0x10248247*/
}
