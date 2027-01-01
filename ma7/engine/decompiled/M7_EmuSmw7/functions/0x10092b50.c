// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10092B50
// address: 0x10092b50
// end: 0x10092be1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10092B50@<eax>(int a1@<edx>, int a2, _DWORD *a3)
{
int result; // eax
int v4; // ecx
int v5; // edx

result = -2; /*0x10092b5f*/
if ( (unsigned __int8)a1 >= 4u || BYTE1(a1) >= 0xAu || BYTE1(a1) == 3 && (_BYTE)a1 != 0 ) /*0x10092b72*/
return -2; /*0x10092b72*/
v4 = (unsigned __int8)byte_10363D90[4 * BYTE1(a1) + (unsigned __int8)a1]; /*0x10092b74*/
if ( v4 == 255 ) /*0x10092b82*/
return -2; /*0x10092b82*/
if ( a1 == 1025 || a1 == 1792 ) /*0x10092b92*/
{
v5 = *(_DWORD *)(dword_1095ABF8 + 8); /*0x10092b9a*/
if ( v5 != 34 && v5 != 35 ) /*0x10092ba5*/
return -2; /*0x10092ba7*/
}
else if ( a1 == 2048 && *(_DWORD *)(dword_1095ABF8 + 8) != 35 ) /*0x10092bc0*/
{
return -2; /*0x10092bc0*/
}
if ( a2 == 6 ) /*0x10092bc7*/
{
*a3 = *((_DWORD *)dword_10971C1C + 35 * v4); /*0x10092bdb*/
return 0; /*0x10092bdd*/
}
return result; /*0x10092bac*/
}
