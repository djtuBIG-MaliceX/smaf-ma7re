// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013BA20
// address: 0x1013ba20
// end: 0x1013bbd0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1013BA20(_BYTE *a1, unsigned int a2, _DWORD *a3, unsigned int a4, unsigned int *a5, unsigned int *a6)
{
unsigned __int16 v6; // ax
int v7; // ebx
int v8; // ebp

if ( a2 <= 8 || a2 < a3[2] || a2 < a3[3] || a4 > a3[8] || a3[5] == 0 ) /*0x1013ba59*/
return -2; /*0x1013bbc9*/
dword_109DA81C = (int)a1; /*0x1013ba63*/
dword_109DA818 = a2; /*0x1013ba69*/
dword_109DA820 = a3[2]; /*0x1013ba72*/
dword_109DA824 = a3[3]; /*0x1013ba7a*/
dword_109DA828 = a3[4]; /*0x1013ba82*/
dword_109DA82C = a3[5]; /*0x1013ba8a*/
dword_109DA830 = a3[6]; /*0x1013ba92*/
dword_109DA834 = a3[7]; /*0x1013ba9a*/
dword_109DA838 = a3[8]; /*0x1013baa2*/
dword_109DA83C = 0; /*0x1013baa7*/
dword_109DA840 = a3[1]; /*0x1013bab0*/
HIBYTE(v6) = *a1; /*0x1013bab7*/
v7 = (unsigned __int8)a1[2]; /*0x1013baba*/
dword_109DA810 = (int)&dword_109DA818; /*0x1013babf*/
LOBYTE(v6) = a1[1]; /*0x1013bac9*/
v8 = (unsigned __int8)a1[3] | ((v7 | (v6 << 8)) << 8); /*0x1013bade*/
HIBYTE(v6) = a1[4]; /*0x1013bae2*/
LOBYTE(v6) = a1[5]; /*0x1013bae5*/
if ( ((unsigned __int8)a1[7] | (((unsigned __int8)a1[6] | (v6 << 8)) << 8)) == 0x66747970 ) /*0x1013bafb*/
{
dword_109DA81C = (int)&a1[v8]; /*0x1013bb0d*/
dword_109DA844 = 0; /*0x1013bb1b*/
dword_109DA848 = 0; /*0x1013bb21*/
dword_109DA84C = 0; /*0x1013bb27*/
dword_109DA850 = 0; /*0x1013bb2d*/
dword_109DA854 = 0; /*0x1013bb33*/
dword_109DA858 = 0; /*0x1013bb39*/
dword_109DA85C = 0; /*0x1013bb3f*/
dword_109DA860 = 0; /*0x1013bb45*/
dword_109DA864 = 0; /*0x1013bb4b*/
dword_109DA868 = 0; /*0x1013bb51*/
dword_109DA86C = 0; /*0x1013bb57*/
dword_109DA870 = 0; /*0x1013bb5d*/
dword_109DA874 = 0; /*0x1013bb63*/
dword_109DA878 = 0; /*0x1013bb69*/
dword_109DA87C = 0; /*0x1013bb6f*/
dword_109DA818 = a2 - v8; /*0x1013bb75*/
return sub_1013B520(a1: a4, a2: a5, a3: a6); /*0x1013bb7b*/
}
else if ( v8 == 1094994246 ) /*0x1013bb8e*/
{
return -4; /*0x1013bb93*/
}
else
{
dword_109DA81C = (int)&a1[a3[2]]; /*0x1013bba3*/
dword_109DA818 = a3[3]; /*0x1013bbb5*/
return sub_1013B6F0(a1: a4, a2: a5, a3: a6); /*0x1013bbbb*/
}
}
