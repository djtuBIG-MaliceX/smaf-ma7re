// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D43F0
// address: 0x100d43f0
// end: 0x100d45a0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D43F0(_BYTE *a1, unsigned int a2, _DWORD *a3, unsigned int a4, unsigned int *a5, unsigned int *a6)
{
unsigned __int16 v6; // ax
int v7; // ebx
int v8; // ebp

if ( a2 <= 8 || a2 < a3[2] || a2 < a3[3] || a4 > a3[8] || a3[5] == 0 ) /*0x100d4429*/
return -2; /*0x100d4599*/
dword_1099A5B4 = (int)a1; /*0x100d4433*/
dword_1099A5B0 = a2; /*0x100d4439*/
dword_1099A5B8 = a3[2]; /*0x100d4442*/
dword_1099A5BC = a3[3]; /*0x100d444a*/
dword_1099A5C0 = a3[4]; /*0x100d4452*/
dword_1099A5C4 = a3[5]; /*0x100d445a*/
dword_1099A5C8 = a3[6]; /*0x100d4462*/
dword_1099A5CC = a3[7]; /*0x100d446a*/
dword_1099A5D0 = a3[8]; /*0x100d4472*/
dword_1099A5D4 = 0; /*0x100d4477*/
dword_1099A5D8 = a3[1]; /*0x100d4480*/
HIBYTE(v6) = *a1; /*0x100d4487*/
v7 = (unsigned __int8)a1[2]; /*0x100d448a*/
dword_1099A5A8 = (int)&dword_1099A5B0; /*0x100d448f*/
LOBYTE(v6) = a1[1]; /*0x100d4499*/
v8 = (unsigned __int8)a1[3] | ((v7 | (v6 << 8)) << 8); /*0x100d44ae*/
HIBYTE(v6) = a1[4]; /*0x100d44b2*/
LOBYTE(v6) = a1[5]; /*0x100d44b5*/
if ( ((unsigned __int8)a1[7] | (((unsigned __int8)a1[6] | (v6 << 8)) << 8)) == 0x66747970 ) /*0x100d44cb*/
{
dword_1099A5B4 = (int)&a1[v8]; /*0x100d44dd*/
dword_1099A5DC = 0; /*0x100d44eb*/
dword_1099A5E0 = 0; /*0x100d44f1*/
dword_1099A5E4 = 0; /*0x100d44f7*/
dword_1099A5E8 = 0; /*0x100d44fd*/
dword_1099A5EC = 0; /*0x100d4503*/
dword_1099A5F0 = 0; /*0x100d4509*/
dword_1099A5F4 = 0; /*0x100d450f*/
dword_1099A5F8 = 0; /*0x100d4515*/
dword_1099A5FC = 0; /*0x100d451b*/
dword_1099A600 = 0; /*0x100d4521*/
dword_1099A604 = 0; /*0x100d4527*/
dword_1099A608 = 0; /*0x100d452d*/
dword_1099A60C = 0; /*0x100d4533*/
dword_1099A610 = 0; /*0x100d4539*/
dword_1099A614 = 0; /*0x100d453f*/
dword_1099A5B0 = a2 - v8; /*0x100d4545*/
return sub_100D3EF0(a1: a4, a2: a5, a3: a6); /*0x100d454b*/
}
else if ( v8 == 1094994246 ) /*0x100d455e*/
{
return -4; /*0x100d4563*/
}
else
{
dword_1099A5B4 = (int)&a1[a3[2]]; /*0x100d4573*/
dword_1099A5B0 = a3[3]; /*0x100d4585*/
return sub_100D40C0(a1: a4, a2: a5, a3: a6); /*0x100d458b*/
}
}
