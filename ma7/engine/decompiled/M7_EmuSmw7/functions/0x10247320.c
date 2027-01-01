// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10247320
// address: 0x10247320
// end: 0x10247486
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10247320(int a1, _DWORD *a2)
{
int result; // eax
int v3; // esi
char v4; // al
int v5; // eax
int v6; // eax
_BYTE *v7; // edx
unsigned int v8; // ecx
unsigned int v9; // eax
char v10; // cl

if ( a1 == 0 ) /*0x10247326*/
return -2; /*0x1024732d*/
v3 = *(_DWORD *)(a1 + 4); /*0x1024732f*/
if ( v3 == 0 ) /*0x10247334*/
return -2; /*0x1024733c*/
if ( a2 == nullptr ) /*0x10247344*/
return -2; /*0x1024734d*/
if ( *(_BYTE *)v3 != 1 ) /*0x10247351*/
return -1; /*0x1024735a*/
v4 = *(_BYTE *)(v3 + 952); /*0x1024735b*/
if ( v4 == 3 ) /*0x10247363*/
return 0; /*0x10247369*/
if ( v4 == 0 ) /*0x10247370*/
{
v5 = funcs_10247389[5 * *(unsigned __int8 *)(v3 + 2)](a1: v3 + 3, a2: 915); /*0x10247389*/
if ( v5 <= 0 ) /*0x10247395*/
{
*(_BYTE *)(v3 + 952) = (*(_DWORD *)(v3 + 932) == -1) + 1; /*0x102473f5*/
}
else
{
*(_DWORD *)(v3 + 956) = v3 + 3; /*0x10247397*/
*(_DWORD *)(v3 + 960) = v5; /*0x1024739d*/
v6 = sub_10246CF0(a1: v3); /*0x102473a3*/
if ( v6 >= 0 ) /*0x102473aa*/
{
v7 = *(_BYTE **)(v3 + 956); /*0x102473c1*/
v8 = v6 + *(_DWORD *)(v3 + 928); /*0x102473c7*/
*(_DWORD *)(v3 + 928) = v8; /*0x102473c9*/
if ( *v7 == 0x90 ) /*0x102473d2*/
{
v9 = *(_DWORD *)(v3 + 932); /*0x102473d4*/
if ( v9 != -1 && v9 > v8 ) /*0x102473e0*/
*(_DWORD *)(v3 + 932) = v8; /*0x102473e2*/
}
goto LABEL_21; /*0x102473e8*/
}
*(_DWORD *)(v3 + 932) = -1; /*0x102473ac*/
*(_BYTE *)(v3 + 952) = 2; /*0x102473b2*/
}
*(_DWORD *)(v3 + 928) = -1; /*0x102473fb*/
}
LABEL_21:
if ( *(_BYTE *)(v3 + 952) == 2 ) /*0x10247409*/
{
sub_10171190(result: (_DWORD *)v3, a2, a3: 0, a4: 46, a5: *(unsigned __int8 *)(v3 + 1), a6: 0, a7: 0); /*0x1024741c*/
*(_BYTE *)(v3 + 952) = 3; /*0x10247426*/
return 1; /*0x1024742d*/
}
else if ( *(_DWORD *)(v3 + 932) > *(_DWORD *)(v3 + 928) ) /*0x10247444*/
{
result = sub_10246E80(a1: v3, a2); /*0x10247471*/
if ( result == 1 ) /*0x10247479*/
*(_BYTE *)(v3 + 952) = 0; /*0x1024747b*/
}
else
{
result = sub_10246DA0(a1: v3, a2); /*0x10247447*/
v10 = *(_BYTE *)(v3 + 952); /*0x1024744c*/
*(_DWORD *)(v3 + 932) = -1; /*0x1024745b*/
*(_BYTE *)(v3 + 952) = 2 * (v10 != 1) + 2; /*0x10247467*/
}
return result; /*0x1024732d*/
}
