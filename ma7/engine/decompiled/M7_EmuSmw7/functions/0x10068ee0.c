// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10068EE0
// address: 0x10068ee0
// end: 0x10068fbc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10068EE0@<eax>(int a1@<esi>, _DWORD *a2, int a3, _DWORD *a4, int a5)
{
unsigned int v5; // ebp
unsigned int v6; // edi
unsigned int v7; // eax
int v8; // ebx
__int16 v9; // di
int v10; // ebx
int v11; // ebp
__int16 v12; // ax
int v13; // esi
int result; // eax
int v15; // eax

v5 = a2[14]; /*0x10068ee6*/
v6 = a2[37]; /*0x10068eeb*/
if ( v6 <= v5 ) /*0x10068ef3*/
goto LABEL_9; /*0x10068ef3*/
v7 = a2[13]; /*0x10068ef9*/
if ( v7 <= v5 ) /*0x10068efe*/
goto LABEL_9; /*0x10068efe*/
if ( v6 >= v7 ) /*0x10068f06*/
v6 = a2[13]; /*0x10068f08*/
LOWORD(a1) = *(_WORD *)(a5 + 22) >> 1; /*0x10068f13*/
v8 = sub_10138780(a1: v6) - 16; /*0x10068f1b*/
v9 = sub_1019F820(a1: v6, a2: v8); /*0x10068f27*/
v10 = sub_1019F820(a1: v5, a2: v8); /*0x10068f2f*/
v11 = sub_101387C0(a1); /*0x10068f39*/
v12 = sub_100D0F70(a1: a1 << v11, a2: v9 - v10); /*0x10068f41*/
v13 = v12; /*0x10068f46*/
if ( v12 == 0 ) /*0x10068f4e*/
goto LABEL_9; /*0x10068f4e*/
if ( (__int16)sub_10138780(a1: v12) >= 4 - (__int16)v11 ) /*0x10068f68*/
{
v15 = sub_1019F820(a1: v13, a2: 4 - v11); /*0x10068f77*/
result = (v10 << 15) / sub_102102C0(a1: v15, a2: v10); /*0x10068f8b*/
if ( result < 0x8000 ) /*0x10068f95*/
goto LABEL_10; /*0x10068f95*/
LABEL_9:
result = 0x8000; /*0x10068f97*/
goto LABEL_10; /*0x10068f97*/
}
result = 0; /*0x10068f6a*/
LABEL_10:
*a4 = *(unsigned __int16 *)(a3 + 4); /*0x10068f9c*/
a4[1] = (result * *(unsigned __int16 *)(a3 + 8)) >> 15; /*0x10068fb7*/
return result; /*0x10068fb1*/
}
