// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F1800
// address: 0x100f1800
// end: 0x100f1905
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100F1800@<eax>(int a1@<eax>, int a2, int a3, int a4, int a5)
{
_DWORD *v5; // esi
char v6; // bl
CWnd *v7; // ecx
void (__cdecl *v8)(int, unsigned int); // edi
int v9; // ebx
int result; // eax
unsigned int v11; // [esp+10h] [ebp-8h]
int v12; // [esp+14h] [ebp-4h] BYREF

v11 = 0; /*0x100f180d*/
v5 = (_DWORD *)(a1 + 840); /*0x100f1815*/
do /*0x100f18f5*/
{
v6 = *(_BYTE *)((*v5 & 3) + a2 + 54); /*0x100f1825*/
v12 = 0; /*0x100f182d*/
if ( (v6 & 0x40) != 0 ) /*0x100f1835*/
{
if ( sub_10004250() != 0 ) /*0x100f1842*/
{
v9 = v6 & 3; /*0x100f1883*/
result = sub_10123DF0(a1: 1, a2: 134, a3: v9, a4: v5 + 2); /*0x100f188e*/
if ( result < 0 ) /*0x100f1898*/
return result; /*0x100f1898*/
result = sub_10123DF0(a1: 1, a2: 129, a3: v9, a4: &v12); /*0x100f18a7*/
if ( result < 0 ) /*0x100f18b1*/
return result; /*0x100f18b1*/
if ( a3 == 1 ) /*0x100f18b8*/
{
result = sub_10123DF0(a1: 1, a2: 164, a3: v9, a4: 0); /*0x100f18c4*/
if ( result < 0 ) /*0x100f18ce*/
return result; /*0x100f18ce*/
*(_BYTE *)((*v5 & 3) + a2 + 50) = 0; /*0x100f18d5*/
}
else
{
*(_BYTE *)((*v5 & 3) + a2 + 50) = 1; /*0x100f18e1*/
}
}
else
{
v8 = *(void (__cdecl **)(int, unsigned int))(a2 + 92); /*0x100f1844*/
if ( v8 != nullptr ) /*0x100f1849*/
{
CWnd::UnlockRenderTarget(this: v7); /*0x100f184f*/
v8(a1: a5 | (a4 << 8), a2: (v11 + 1024) | 0x10000); /*0x100f1873*/
sub_1014ABF0(); /*0x100f1878*/
}
}
}
v5 += 5; /*0x100f18eb*/
++v11; /*0x100f18f1*/
}
while ( v11 < 4 ); /*0x100f18f5*/
return 0; /*0x100f18fd*/
}
