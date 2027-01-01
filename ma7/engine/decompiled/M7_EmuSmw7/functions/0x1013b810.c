// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013B810
// address: 0x1013b810
// end: 0x1013ba12
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1013B810(_BYTE *a1, unsigned int a2, _DWORD *a3)
{
int result; // eax
int v4; // edx
unsigned __int16 v5; // cx
int v6; // ebx
int v7; // ecx
int v8; // edx
int v9; // ecx

if ( a2 <= 8 ) /*0x1013b818*/
return -3; /*0x1013b820*/
dword_109DA81C = (int)a1; /*0x1013b826*/
dword_109DA818 = a2; /*0x1013b82b*/
dword_109DA820 = 0; /*0x1013b839*/
dword_109DA824 = 0; /*0x1013b83f*/
dword_109DA828 = 0; /*0x1013b845*/
dword_109DA82C = 0; /*0x1013b84b*/
dword_109DA830 = 0; /*0x1013b851*/
dword_109DA834 = 0; /*0x1013b857*/
dword_109DA838 = 0; /*0x1013b85d*/
dword_109DA83C = 0; /*0x1013b863*/
dword_109DA840 = a3[1]; /*0x1013b86c*/
v4 = (unsigned __int8)a1[2]; /*0x1013b872*/
HIBYTE(v5) = *a1; /*0x1013b878*/
v6 = (unsigned __int8)a1[6]; /*0x1013b87a*/
dword_109DA810 = (int)&dword_109DA818; /*0x1013b87e*/
LOBYTE(v5) = a1[1]; /*0x1013b888*/
v7 = (unsigned __int8)a1[3] | ((v4 | (v5 << 8)) << 8); /*0x1013b897*/
v8 = (unsigned __int8)a1[5]; /*0x1013b899*/
BYTE1(v8) = a1[4]; /*0x1013b89d*/
if ( ((unsigned __int8)a1[7] | ((v6 | (v8 << 8)) << 8)) == 0x66747970 ) /*0x1013b8b4*/
{
dword_109DA844 = 0; /*0x1013b8ba*/
dword_109DA848 = 0; /*0x1013b8c0*/
dword_109DA84C = 0; /*0x1013b8c6*/
dword_109DA850 = 0; /*0x1013b8cc*/
dword_109DA854 = 0; /*0x1013b8d2*/
dword_109DA858 = 0; /*0x1013b8d8*/
dword_109DA85C = 0; /*0x1013b8de*/
dword_109DA860 = 0; /*0x1013b8e4*/
dword_109DA864 = 0; /*0x1013b8ea*/
dword_109DA868 = 0; /*0x1013b8f0*/
dword_109DA86C = 0; /*0x1013b8f6*/
dword_109DA870 = 0; /*0x1013b8fc*/
dword_109DA874 = 0; /*0x1013b902*/
dword_109DA878 = 0; /*0x1013b908*/
dword_109DA87C = 0; /*0x1013b90e*/
dword_109DA81C = (int)&a1[v7]; /*0x1013b914*/
dword_109DA818 = a2 - v7; /*0x1013b919*/
result = sub_1013AD90(); /*0x1013b91f*/
}
else
{
if ( (v7 & 0xFFF00000) != 0xFFF00000 ) /*0x1013b934*/
{
if ( (v7 & 0xFFFFFF00) == 0x49443300 ) /*0x1013b944*/
{
v9 = (a1[9] & 0x7F | ((a1[8] & 0x7F | ((a1[7] & 0x7F | ((a1[6] & 0x7F) << 7)) << 7)) << 7)) + 10; /*0x1013b975*/
dword_109DA81C = (int)&a1[v9]; /*0x1013b97c*/
dword_109DA818 = a2 - v9; /*0x1013b981*/
dword_109DA820 = v9; /*0x1013b987*/
}
else if ( v7 == 1094994246 ) /*0x1013b995*/
{
return -4; /*0x1013b995*/
}
}
result = sub_1013B100(); /*0x1013b997*/
}
if ( result != 0 ) /*0x1013b99e*/
return result; /*0x1013b99e*/
if ( (unsigned int)dword_109DA828 <= 0xBB80 /*0x1013b9c2*/
&& (unsigned int)dword_109DA82C <= 0x17700
&& (unsigned int)dword_109DA830 <= 0x7A120 )
{
a3[2] = dword_109DA820; /*0x1013b9ca*/
a3[3] = dword_109DA824; /*0x1013b9d3*/
a3[4] = dword_109DA828; /*0x1013b9dc*/
a3[5] = dword_109DA82C; /*0x1013b9e5*/
a3[6] = dword_109DA830; /*0x1013b9ee*/
a3[7] = dword_109DA834; /*0x1013b9f7*/
a3[8] = dword_109DA838; /*0x1013ba01*/
return result; /*0x1013ba07*/
}
return -4; /*0x1013b81f*/
}
