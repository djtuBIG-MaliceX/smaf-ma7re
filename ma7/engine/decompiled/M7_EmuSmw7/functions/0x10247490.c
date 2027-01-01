// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10247490
// address: 0x10247490
// end: 0x10247576
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10247490@<eax>(int a1@<edi>, unsigned int a2, _DWORD *a3)
{
int v3; // eax
unsigned int v4; // ecx
int v5; // ebx
int v6; // esi
signed int v7; // eax
unsigned int v9; // [esp+4h] [ebp-10h]
unsigned int v10; // [esp+8h] [ebp-Ch]
int v11; // [esp+Ch] [ebp-8h] BYREF
int v12; // [esp+10h] [ebp-4h] BYREF

v3 = *(unsigned __int8 *)(a1 + 2); /*0x10247490*/
if ( v3 == 16 ) /*0x1024749f*/
{
v9 = 4000; /*0x102474a1*/
}
else
{
if ( v3 != 17 ) /*0x102474ae*/
return -20; /*0x1024756c*/
v9 = 8000; /*0x102474b4*/
}
if ( *(_BYTE *)(a1 + 3) != 0 ) /*0x102474c1*/
return -20; /*0x102474c1*/
v4 = 0; /*0x102474c8*/
v5 = 0; /*0x102474ca*/
v6 = 6; /*0x102474d0*/
v10 = 0; /*0x102474d5*/
if ( a2 <= 0xE ) /*0x102474d9*/
{
LABEL_13:
if ( v4 > v9 / 0x64 ) /*0x10247531*/
{
a3[9] = v5; /*0x10247554*/
a3[11] = v4; /*0x10247558*/
a3[10] = v9; /*0x1024755b*/
a3[4] = 0; /*0x1024755e*/
return 0; /*0x10247565*/
}
else
{
return -22; /*0x10247535*/
}
}
else
{
while ( 1 ) /*0x102474f5*/
{
v7 = sub_1020D680(a1: (_BYTE *)(v6 + a1), a2: a2 - v6, a3: 4, a4: &v11, a5: &v12); /*0x102474f5*/
if ( v7 < 0 ) /*0x102474ff*/
return -20; /*0x10247541*/
if ( v11 == 67 && v5 == 0 ) /*0x1024750a*/
{
v10 = v7; /*0x1024750c*/
v5 = v6 + a1 + 8; /*0x10247510*/
}
v6 += v7 + 8; /*0x10247514*/
if ( a2 <= v6 + 8 ) /*0x1024751d*/
{
v4 = v10; /*0x1024751f*/
goto LABEL_13; /*0x1024751f*/
}
}
}
}
