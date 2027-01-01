// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102571A0
// address: 0x102571a0
// end: 0x1025724a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102571A0(int a1, int *a2)
{
_DWORD *v3; // edi
unsigned int v4; // ecx
int v5; // eax
_DWORD *v6; // ecx
BOOL v7; // ebx

if ( a1 == 0 ) /*0x102571a6*/
return -2; /*0x102571a8*/
v3 = *(_DWORD **)(a1 + 4); /*0x102571af*/
if ( v3 == nullptr ) /*0x102571b4*/
return -2; /*0x102571b6*/
if ( a2 == nullptr ) /*0x102571c4*/
return -2; /*0x102571c7*/
if ( *v3 != 1 ) /*0x102571d1*/
return -1; /*0x102571d4*/
v4 = v3[15]; /*0x102571d9*/
if ( v4 != 0 && (v5 = v4 / v3[8], v3[9] += v4, v3[15] = 0, v5 != 0) ) /*0x102571f3*/
{
sub_1004A530(result: a2, a2: v5); /*0x102571f9*/
return 1; /*0x102571ff*/
}
else if ( v3[403] == 1 ) /*0x1025720e*/
{
sub_100B2D80(a1: 1, a2: v3, a3: a2); /*0x10257217*/
return 1; /*0x10257221*/
}
else
{
sub_101F1620(a1: v3 + 3, a2); /*0x1025722c*/
v7 = *v6 != 1; /*0x1025723c*/
sub_100B2D80(a1: *a2, a2: v3, a3: a2); /*0x1025723f*/
return v7; /*0x10257244*/
}
}
