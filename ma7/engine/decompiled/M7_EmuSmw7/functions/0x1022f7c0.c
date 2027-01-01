// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022F7C0
// address: 0x1022f7c0
// end: 0x1022f8c5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1022F7C0@<eax>(int a1@<eax>, int a2, int a3, int a4, int a5)
{
_DWORD *v5; // esi
char v6; // bl
CWnd *v7; // ecx
void (__cdecl *v8)(int, unsigned int); // edi
int v9; // ebx
int result; // eax
unsigned int v11; // [esp+10h] [ebp-8h]
int v12; // [esp+14h] [ebp-4h] BYREF

v11 = 0; /*0x1022f7cd*/
v5 = (_DWORD *)(a1 + 840); /*0x1022f7d5*/
do /*0x1022f8b5*/
{
v6 = *(_BYTE *)((*v5 & 3) + a2 + 54); /*0x1022f7e5*/
v12 = 0; /*0x1022f7ed*/
if ( (v6 & 0x40) != 0 ) /*0x1022f7f5*/
{
if ( sub_10004250() != 0 ) /*0x1022f802*/
{
v9 = v6 & 3; /*0x1022f843*/
result = sub_10260BF0(a1: 1, a2: 134, a3: v9, a4: v5 + 2); /*0x1022f84e*/
if ( result < 0 ) /*0x1022f858*/
return result; /*0x1022f858*/
result = sub_10260BF0(a1: 1, a2: 129, a3: v9, a4: &v12); /*0x1022f867*/
if ( result < 0 ) /*0x1022f871*/
return result; /*0x1022f871*/
if ( a3 == 1 ) /*0x1022f878*/
{
result = sub_10260BF0(a1: 1, a2: 164, a3: v9, a4: 0); /*0x1022f884*/
if ( result < 0 ) /*0x1022f88e*/
return result; /*0x1022f88e*/
*(_BYTE *)((*v5 & 3) + a2 + 50) = 0; /*0x1022f895*/
}
else
{
*(_BYTE *)((*v5 & 3) + a2 + 50) = 1; /*0x1022f8a1*/
}
}
else
{
v8 = *(void (__cdecl **)(int, unsigned int))(a2 + 92); /*0x1022f804*/
if ( v8 != nullptr ) /*0x1022f809*/
{
CWnd::UnlockRenderTarget(this: v7); /*0x1022f80f*/
v8(a1: a5 | (a4 << 8), a2: (v11 + 1024) | 0x10000); /*0x1022f833*/
sub_1014ABF0(); /*0x1022f838*/
}
}
}
v5 += 5; /*0x1022f8ab*/
++v11; /*0x1022f8b1*/
}
while ( v11 < 4 ); /*0x1022f8b5*/
return 0; /*0x1022f8bd*/
}
