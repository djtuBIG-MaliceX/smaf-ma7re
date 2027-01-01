// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1008A560
// address: 0x1008a560
// end: 0x1008a665
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1008A560@<eax>(int a1@<eax>, int a2, int a3, int a4, int a5)
{
_DWORD *v5; // esi
char v6; // bl
CWnd *v7; // ecx
void (__cdecl *v8)(int, unsigned int); // edi
int v9; // ebx
int result; // eax
unsigned int v11; // [esp+10h] [ebp-8h]
int v12; // [esp+14h] [ebp-4h] BYREF

v11 = 0; /*0x1008a56d*/
v5 = (_DWORD *)(a1 + 840); /*0x1008a575*/
do /*0x1008a655*/
{
v6 = *(_BYTE *)((*v5 & 3) + a2 + 54); /*0x1008a585*/
v12 = 0; /*0x1008a58d*/
if ( (v6 & 0x40) != 0 ) /*0x1008a595*/
{
if ( sub_10004250() != 0 ) /*0x1008a5a2*/
{
v9 = v6 & 3; /*0x1008a5e3*/
result = sub_100BCA40(a1: 1, a2: 134, a3: v9, a4: v5 + 2); /*0x1008a5ee*/
if ( result < 0 ) /*0x1008a5f8*/
return result; /*0x1008a5f8*/
result = sub_100BCA40(a1: 1, a2: 129, a3: v9, a4: &v12); /*0x1008a607*/
if ( result < 0 ) /*0x1008a611*/
return result; /*0x1008a611*/
if ( a3 == 1 ) /*0x1008a618*/
{
result = sub_100BCA40(a1: 1, a2: 164, a3: v9, a4: 0); /*0x1008a624*/
if ( result < 0 ) /*0x1008a62e*/
return result; /*0x1008a62e*/
*(_BYTE *)((*v5 & 3) + a2 + 50) = 0; /*0x1008a635*/
}
else
{
*(_BYTE *)((*v5 & 3) + a2 + 50) = 1; /*0x1008a641*/
}
}
else
{
v8 = *(void (__cdecl **)(int, unsigned int))(a2 + 92); /*0x1008a5a4*/
if ( v8 != nullptr ) /*0x1008a5a9*/
{
CWnd::UnlockRenderTarget(this: v7); /*0x1008a5af*/
v8(a1: a5 | (a4 << 8), a2: (v11 + 1024) | 0x10000); /*0x1008a5d3*/
sub_1014ABF0(); /*0x1008a5d8*/
}
}
}
v5 += 5; /*0x1008a64b*/
++v11; /*0x1008a651*/
}
while ( v11 < 4 ); /*0x1008a655*/
return 0; /*0x1008a65d*/
}
