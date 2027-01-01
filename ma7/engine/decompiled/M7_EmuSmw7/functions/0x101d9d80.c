// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D9D80
// address: 0x101d9d80
// end: 0x101d9eb1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D9D80@<eax>(int result@<eax>, _BYTE *a2@<ecx>, int a3)
{
int v4; // edi
int *v5; // edx
unsigned __int8 v6; // cl
unsigned __int8 v7; // cl
int v8; // esi
int v9; // ecx
unsigned __int8 v10; // dl
_DWORD *v11; // ecx

v4 = *a2 & 0x1F; /*0x101d9d96*/
*(_DWORD *)(result + 4 * v4 + 2828) = *(_DWORD *)(result + 2824); /*0x101d9d98*/
v5 = (int *)(result + 20 * *(_DWORD *)(result + 2824) + 2868); /*0x101d9da8*/
*v5 = v4; /*0x101d9daf*/
v5[1] = (unsigned __int8)a2[1]; /*0x101d9db5*/
v6 = a2[2]; /*0x101d9db8*/
if ( v6 >= 0x44u ) /*0x101d9dbe*/
{
if ( v6 <= 0xBBu ) /*0x101d9dcc*/
v5[2] = v6; /*0x101d9dda*/
else
v5[2] = 187; /*0x101d9dce*/
}
else
{
v5[2] = 68; /*0x101d9dc0*/
}
v7 = a2[3]; /*0x101d9ddd*/
if ( v7 >= 0x62u ) /*0x101d9de3*/
{
if ( v7 <= 0x9Eu ) /*0x101d9df1*/
v5[3] = v7; /*0x101d9dff*/
else
v5[3] = 158; /*0x101d9df3*/
}
else
{
v5[3] = 98; /*0x101d9de5*/
}
v8 = (unsigned __int16)((unsigned __int8)a2[5] + ((unsigned __int8)a2[4] << 8)); /*0x101d9e12*/
v9 = v8 * (*(int *)(result + 488) >> 10); /*0x101d9e1e*/
v5[4] = v9; /*0x101d9e21*/
v5[4] = v9 + ((v8 * (*(_DWORD *)(result + 488) & 0x3FFu) + 512) >> 10); /*0x101d9e40*/
if ( a3 >= 0 ) /*0x101d9e44*/
{
v10 = *(_BYTE *)(result + 439); /*0x101d9e46*/
if ( v10 < 0x88u ) /*0x101d9e4f*/
{
v11 = (_DWORD *)(result + 20 * v10 + 28952); /*0x101d9e57*/
*(_BYTE *)(result + 439) = v10 + 1; /*0x101d9e60*/
*v11 = 48; /*0x101d9e66*/
v11[1] = a3; /*0x101d9e6c*/
v11[2] = 0; /*0x101d9e6f*/
v11[3] = v4; /*0x101d9e76*/
v11[4] = *(_DWORD *)(result + 2824); /*0x101d9e7f*/
*(_DWORD *)(result + 496) += (a3 * *(unsigned __int8 *)(result + 1)) << 10; /*0x101d9e94*/
}
}
*(_DWORD *)(result + 2824) = ((unsigned __int16)*(_DWORD *)(result + 2824) + 1) & 0x3FF; /*0x101d9ea9*/
return result; /*0x101d9ea0*/
}
