// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1024B570
// address: 0x1024b570
// end: 0x1024b5f1
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_1024B570(int a1@<ebx>)
{
int v1; // ebp
unsigned int v2; // edi
int v3; // esi
unsigned int v4; // eax
_BYTE *v5; // ecx
char *v6; // eax
int i; // esi
char v8; // dl
unsigned __int8 v9; // [esp+6h] [ebp-2h] BYREF
char v10; // [esp+7h] [ebp-1h] BYREF

v1 = *(_DWORD *)(a1 + 580); /*0x1024b572*/
if ( v1 != 0 ) /*0x1024b57a*/
{
v2 = *(_DWORD *)(a1 + 584); /*0x1024b57e*/
v3 = 0; /*0x1024b584*/
if ( v2 >= 0x28 ) /*0x1024b589*/
{
do /*0x1024b5a3*/
{
v4 = sub_1024B340(a1: v2 - v3, a2: (_BYTE *)(v3 + v1), a3: 8, a4: &v10, a5: &v9); /*0x1024b5a3*/
if ( v4 == 0 ) /*0x1024b5ad*/
break; /*0x1024b5ad*/
if ( v9 != 0 && v10 == 40 && v4 == 40 ) /*0x1024b5c1*/
{
v5 = (_BYTE *)(a1 + 7284); /*0x1024b5d6*/
v6 = (char *)(v1 + v3 + v9); /*0x1024b5dc*/
for ( i = 32; i != 0; --i ) /*0x1024b5de*/
{
v8 = *v6++; /*0x1024b5e3*/
*v5++ = v8; /*0x1024b5e6*/
}
return; /*0x1024b5ea*/
}
v3 += v4; /*0x1024b5c3*/
}
while ( v2 >= v3 + 40 ); /*0x1024b5a3*/
}
}
}
