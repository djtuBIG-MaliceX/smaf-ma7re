// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10017DA0
// address: 0x10017da0
// end: 0x10017ea5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10017DA0@<eax>(int a1@<eax>, int a2, int a3, int a4, int a5)
{
_DWORD *v5; // esi
char v6; // bl
CWnd *v7; // ecx
void (__cdecl *v8)(int, unsigned int); // edi
int v9; // ebx
int result; // eax
unsigned int v11; // [esp+10h] [ebp-8h]
int v12; // [esp+14h] [ebp-4h] BYREF

v11 = 0; /*0x10017dad*/
v5 = (_DWORD *)(a1 + 840); /*0x10017db5*/
do /*0x10017e95*/
{
v6 = *(_BYTE *)((*v5 & 3) + a2 + 54); /*0x10017dc5*/
v12 = 0; /*0x10017dcd*/
if ( (v6 & 0x40) != 0 ) /*0x10017dd5*/
{
if ( sub_10004250() != 0 ) /*0x10017de2*/
{
v9 = v6 & 3; /*0x10017e23*/
result = sub_10054E60(a1: 1, a2: 134, a3: v9, a4: v5 + 2); /*0x10017e2e*/
if ( result < 0 ) /*0x10017e38*/
return result; /*0x10017e38*/
result = sub_10054E60(a1: 1, a2: 129, a3: v9, a4: &v12); /*0x10017e47*/
if ( result < 0 ) /*0x10017e51*/
return result; /*0x10017e51*/
if ( a3 == 1 ) /*0x10017e58*/
{
result = sub_10054E60(a1: 1, a2: 164, a3: v9, a4: 0); /*0x10017e64*/
if ( result < 0 ) /*0x10017e6e*/
return result; /*0x10017e6e*/
*(_BYTE *)((*v5 & 3) + a2 + 50) = 0; /*0x10017e75*/
}
else
{
*(_BYTE *)((*v5 & 3) + a2 + 50) = 1; /*0x10017e81*/
}
}
else
{
v8 = *(void (__cdecl **)(int, unsigned int))(a2 + 92); /*0x10017de4*/
if ( v8 != nullptr ) /*0x10017de9*/
{
CWnd::UnlockRenderTarget(this: v7); /*0x10017def*/
v8(a1: a5 | (a4 << 8), a2: (v11 + 1024) | 0x10000); /*0x10017e13*/
sub_1014ABF0(); /*0x10017e18*/
}
}
}
v5 += 5; /*0x10017e8b*/
++v11; /*0x10017e91*/
}
while ( v11 < 4 ); /*0x10017e95*/
return 0; /*0x10017e9d*/
}
