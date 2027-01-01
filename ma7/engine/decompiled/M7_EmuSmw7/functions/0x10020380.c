// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10020380
// address: 0x10020380
// end: 0x10020411
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10020380@<eax>(int a1@<edx>, int a2, _DWORD *a3)
{
int result; // eax
int v4; // ecx
int v5; // edx

result = -2; /*0x1002038f*/
if ( (unsigned __int8)a1 >= 4u || BYTE1(a1) >= 0xAu || BYTE1(a1) == 3 && (_BYTE)a1 != 0 ) /*0x100203a2*/
return -2; /*0x100203a2*/
v4 = (unsigned __int8)byte_10295B20[4 * BYTE1(a1) + (unsigned __int8)a1]; /*0x100203a4*/
if ( v4 == 255 ) /*0x100203b2*/
return -2; /*0x100203b2*/
if ( a1 == 1025 || a1 == 1792 ) /*0x100203c2*/
{
v5 = *(_DWORD *)(dword_1079A9F0 + 8); /*0x100203ca*/
if ( v5 != 34 && v5 != 35 ) /*0x100203d5*/
return -2; /*0x100203d7*/
}
else if ( a1 == 2048 && *(_DWORD *)(dword_1079A9F0 + 8) != 35 ) /*0x100203f0*/
{
return -2; /*0x100203f0*/
}
if ( a2 == 6 ) /*0x100203f7*/
{
*a3 = *((_DWORD *)dword_107CBBA4 + 35 * v4); /*0x1002040b*/
return 0; /*0x1002040d*/
}
return result; /*0x100203dc*/
}
