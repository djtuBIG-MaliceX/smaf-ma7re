// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005AA60
// address: 0x1005aa60
// end: 0x1005aae9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005AA60(_DWORD *a1)
{
int v1; // ecx
unsigned int v2; // edx
_DWORD *v4; // eax
unsigned int v5; // esi
unsigned int v6; // esi

v1 = *a1 & 0x7FFFFFFF; /*0x1005aa6e*/
v2 = *a1 & 0x80000000; /*0x1005aa74*/
switch ( v1 ) /*0x1005aa7b*/
{
case 0: /*0x1005aa7b*/
v4 = (_DWORD *)dword_107F0648; /*0x1005aab4*/
*(_DWORD *)(dword_107F0648 + 48) = -1; /*0x1005aab9*/
break;
case 1: /*0x1005aa7b*/
v4 = (_DWORD *)dword_107F0648; /*0x1005aaa2*/
v6 = a1[1]; /*0x1005aaa7*/
if ( v6 > *(_DWORD *)(dword_107F0648 + 60) ) /*0x1005aaad*/
return -2; /*0x1005aaad*/
*(_DWORD *)(dword_107F0648 + 48) = v6; /*0x1005aaaf*/
break;
case 2: /*0x1005aa7b*/
v4 = (_DWORD *)dword_107F0648; /*0x1005aa8a*/
v5 = a1[1]; /*0x1005aa8f*/
if ( v5 <= *(_DWORD *)(dword_107F0648 + 60) ) /*0x1005aa95*/
{
*(_DWORD *)(dword_107F0648 + 48) = v5; /*0x1005aa9a*/
v4[11] = v2 | 1; /*0x1005aa9d*/
goto LABEL_11; /*0x1005aaa0*/
}
return -2; /*0x1005aa95*/
default:
return -2; /*0x1005aa89*/
}
v4[11] = 0; /*0x1005aac0*/
LABEL_11:
v4[9] = v1; /*0x1005aac7*/
v4[10] = v1; /*0x1005aaca*/
if ( v4[16] == 1 ) /*0x1005aad1*/
return sub_1006B5C0(a1: v4[12], a2: v4[11]); /*0x1005aadb*/
else
return 0; /*0x1005aae5*/
}
