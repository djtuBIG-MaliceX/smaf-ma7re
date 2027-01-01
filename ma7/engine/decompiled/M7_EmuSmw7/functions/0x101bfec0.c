// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BFEC0
// address: 0x101bfec0
// end: 0x101bffc5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101BFEC0@<eax>(int a1@<eax>, int a2, int a3, int a4, int a5)
{
_DWORD *v5; // esi
char v6; // bl
CWnd *v7; // ecx
void (__cdecl *v8)(int, unsigned int); // edi
int v9; // ebx
int result; // eax
unsigned int v11; // [esp+10h] [ebp-8h]
int v12; // [esp+14h] [ebp-4h] BYREF

v11 = 0; /*0x101bfecd*/
v5 = (_DWORD *)(a1 + 840); /*0x101bfed5*/
do /*0x101bffb5*/
{
v6 = *(_BYTE *)((*v5 & 3) + a2 + 54); /*0x101bfee5*/
v12 = 0; /*0x101bfeed*/
if ( (v6 & 0x40) != 0 ) /*0x101bfef5*/
{
if ( sub_10004250() != 0 ) /*0x101bff02*/
{
v9 = v6 & 3; /*0x101bff43*/
result = sub_101FB740(a1: 1, a2: 134, a3: v9, a4: v5 + 2); /*0x101bff4e*/
if ( result < 0 ) /*0x101bff58*/
return result; /*0x101bff58*/
result = sub_101FB740(a1: 1, a2: 129, a3: v9, a4: &v12); /*0x101bff67*/
if ( result < 0 ) /*0x101bff71*/
return result; /*0x101bff71*/
if ( a3 == 1 ) /*0x101bff78*/
{
result = sub_101FB740(a1: 1, a2: 164, a3: v9, a4: 0); /*0x101bff84*/
if ( result < 0 ) /*0x101bff8e*/
return result; /*0x101bff8e*/
*(_BYTE *)((*v5 & 3) + a2 + 50) = 0; /*0x101bff95*/
}
else
{
*(_BYTE *)((*v5 & 3) + a2 + 50) = 1; /*0x101bffa1*/
}
}
else
{
v8 = *(void (__cdecl **)(int, unsigned int))(a2 + 92); /*0x101bff04*/
if ( v8 != nullptr ) /*0x101bff09*/
{
CWnd::UnlockRenderTarget(this: v7); /*0x101bff0f*/
v8(a1: a5 | (a4 << 8), a2: (v11 + 1024) | 0x10000); /*0x101bff33*/
sub_1014ABF0(); /*0x101bff38*/
}
}
}
v5 += 5; /*0x101bffab*/
++v11; /*0x101bffb1*/
}
while ( v11 < 4 ); /*0x101bffb5*/
return 0; /*0x101bffbd*/
}
