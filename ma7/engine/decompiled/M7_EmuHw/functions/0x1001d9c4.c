// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1001D9C4
// address: 0x1001d9c4
// end: 0x1001db62
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1001D9C4(int a1, int a2)
{
int v2; // eax
int result; // eax
int v4; // edx
unsigned int v5; // esi
signed __int64 v6; // rax
int v7; // edx
unsigned int v8; // edx
int v9; // edi
unsigned int v10; // eax
unsigned int v11; // eax

v2 = *(_DWORD *)(a1 + 28); /*0x1001d9ca*/
switch ( v2 ) /*0x1001d9cf*/
{
case 0: /*0x1001d9cf*/
return 0; /*0x1001d9d1*/
case 2: /*0x1001d9cf*/
*(_DWORD *)(a1 + 40) = 0; /*0x1001db4d*/
v5 = 0; /*0x1001db54*/
*(_DWORD *)(a1 + 28) = 3; /*0x1001db56*/
break;
case 3: /*0x1001d9cf*/
v11 = *(_DWORD *)(a1 + 56) + *(_DWORD *)(a1 + 72); /*0x1001db22*/
v5 = *(_DWORD *)(a1 + 40); /*0x1001db2c*/
if ( v11 < 0x80000000 ) /*0x1001db2a*/
{
*(_DWORD *)(a1 + 72) = v11; /*0x1001db45*/
}
else
{
*(_DWORD *)(a1 + 72) = 0x80000000; /*0x1001db2f*/
*(_DWORD *)(a1 + 28) = 4; /*0x1001db36*/
}
break;
case 6: /*0x1001d9cf*/
v10 = *(_DWORD *)(a1 + 56) + *(_DWORD *)(a1 + 72); /*0x1001daf7*/
v5 = 0; /*0x1001dafa*/
*(_DWORD *)(a1 + 40) = 0; /*0x1001db01*/
if ( v10 < 0x80000000 ) /*0x1001db08*/
*(_DWORD *)(a1 + 72) = v10; /*0x1001db13*/
else
*(_DWORD *)(a1 + 72) = 0x80000000; /*0x1001db0a*/
*(_DWORD *)(a1 + 28) = 1; /*0x1001db16*/
break;
case 4: /*0x1001d9cf*/
v8 = (__int64)(*(unsigned int *)(a1 + 60) * (unsigned __int64)*(unsigned int *)(a1 + 72)) >> 30; /*0x1001da80*/
*(_DWORD *)(a1 + 72) = v8; /*0x1001da82*/
if ( v8 != 0 ) /*0x1001da85*/
{
v5 = *(_DWORD *)(a1 + 40); /*0x1001da98*/
if ( v8 <= *(_DWORD *)(a1 + 76) ) /*0x1001da96*/
*(_DWORD *)(a1 + 28) = 5; /*0x1001da9b*/
}
else
{
v5 = *(_DWORD *)(a1 + 40); /*0x1001da87*/
*(_DWORD *)(a1 + 28) = 0; /*0x1001da8a*/
}
break;
case 5: /*0x1001d9cf*/
v4 = (__int64)(*(unsigned int *)(a1 + 64) * (unsigned __int64)*(unsigned int *)(a1 + 72)) >> 30; /*0x1001da08*/
*(_DWORD *)(a1 + 72) = v4; /*0x1001da0a*/
v5 = *(_DWORD *)(a1 + 40); /*0x1001da0f*/
if ( v4 == 0 ) /*0x1001da0d*/
*(_DWORD *)(a1 + 28) = 0; /*0x1001da12*/
break;
case 1: /*0x1001d9cf*/
if ( *(_BYTE *)(a1 + 83) != 0 ) /*0x1001da31*/
v6 = *(unsigned int *)(a1 + 64) * (unsigned __int64)*(unsigned int *)(a1 + 72); /*0x1001da4a*/
else
v6 = *(unsigned int *)(a1 + 68) * (unsigned __int64)*(unsigned int *)(a1 + 72); /*0x1001da36*/
v7 = v6 >> 30; /*0x1001da40*/
*(_DWORD *)(a1 + 72) = v7; /*0x1001da42*/
v5 = *(_DWORD *)(a1 + 40); /*0x1001da5d*/
if ( v7 == 0 ) /*0x1001da5b*/
*(_DWORD *)(a1 + 28) = 0; /*0x1001da60*/
break;
default:
v5 = *(_DWORD *)(a1 + 40); /*0x1001da6e*/
break;
}
v9 = *(_DWORD *)(a1 + 84); /*0x1001dac3*/
if ( v9 != 0 ) /*0x1001dace*/
result = (*(__int16 *)(*(_DWORD *)(a1 + 32) /*0x1001dae8*/
+ 2
* (((v5 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 18) & 7] & (unsigned __int16)(a2 >> 3)))
& 0x3FF))
* ((v9 * *(unsigned __int16 *)(a1 + 74)) >> 15)) >> 15;
else
result = 0; /*0x1001dad0*/
*(_DWORD *)(a1 + 40) = *(_DWORD *)(a1 + 88) + v5; /*0x1001daee*/
return result; /*0x1001d9d3*/
}
