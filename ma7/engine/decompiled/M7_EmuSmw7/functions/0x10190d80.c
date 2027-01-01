// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10190D80
// address: 0x10190d80
// end: 0x10190e09
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10190D80(_DWORD *a1)
{
int v1; // ecx
unsigned int v2; // edx
_DWORD *v4; // eax
unsigned int v5; // esi
unsigned int v6; // esi

v1 = *a1 & 0x7FFFFFFF; /*0x10190d8e*/
v2 = *a1 & 0x80000000; /*0x10190d94*/
switch ( v1 ) /*0x10190d9b*/
{
case 0: /*0x10190d9b*/
v4 = (_DWORD *)dword_10A16668; /*0x10190dd4*/
*(_DWORD *)(dword_10A16668 + 48) = -1; /*0x10190dd9*/
break;
case 1: /*0x10190d9b*/
v4 = (_DWORD *)dword_10A16668; /*0x10190dc2*/
v6 = a1[1]; /*0x10190dc7*/
if ( v6 > *(_DWORD *)(dword_10A16668 + 60) ) /*0x10190dcd*/
return -2; /*0x10190dcd*/
*(_DWORD *)(dword_10A16668 + 48) = v6; /*0x10190dcf*/
break;
case 2: /*0x10190d9b*/
v4 = (_DWORD *)dword_10A16668; /*0x10190daa*/
v5 = a1[1]; /*0x10190daf*/
if ( v5 <= *(_DWORD *)(dword_10A16668 + 60) ) /*0x10190db5*/
{
*(_DWORD *)(dword_10A16668 + 48) = v5; /*0x10190dba*/
v4[11] = v2 | 1; /*0x10190dbd*/
goto LABEL_11; /*0x10190dc0*/
}
return -2; /*0x10190db5*/
default:
return -2; /*0x10190da9*/
}
v4[11] = 0; /*0x10190de0*/
LABEL_11:
v4[9] = v1; /*0x10190de7*/
v4[10] = v1; /*0x10190dea*/
if ( v4[16] == 1 ) /*0x10190df1*/
return sub_101A0CF0(a1: v4[12], a2: v4[11]); /*0x10190dfb*/
else
return 0; /*0x10190e05*/
}
