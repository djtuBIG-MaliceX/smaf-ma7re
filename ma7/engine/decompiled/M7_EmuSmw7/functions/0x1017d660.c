// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017D660
// address: 0x1017d660
// end: 0x1017d76c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1017D660@<eax>(int a1@<edx>, int a2)
{
unsigned int v2; // eax
unsigned int v3; // ecx
int v4; // ebx
unsigned int v5; // edi
unsigned int v6; // esi
unsigned int v8; // ecx
int v9; // ebx
unsigned int v10; // edi
unsigned int v11; // esi
_DWORD *v12; // eax
int v13; // edx

v2 = *(_DWORD *)(a1 + 72); /*0x1017d66c*/
if ( *(_BYTE *)(a1 + 20) != 1 ) /*0x1017d672*/
{
if ( ((v2 >> a2) & 1) != 0 ) /*0x1017d6e2*/
{
v8 = *(_DWORD *)(a1 + 20 * a2 + 80); /*0x1017d6e8*/
v9 = 0; /*0x1017d6f0*/
while ( 1 ) /*0x1017d6f2*/
{
v10 = *(_DWORD *)(a1 + 20 * a2 + 88); /*0x1017d6f2*/
if ( v10 >= v8 ) /*0x1017d6f7*/
break; /*0x1017d6f7*/
v11 = *(unsigned __int8 *)(*(_DWORD *)(a1 + 20 * a2 + 84) + v10); /*0x1017d6fc*/
*(_DWORD *)(a1 + 20 * a2 + 88) = v10 + 1; /*0x1017d701*/
v9 = (v11 & 0x7F) + (v9 << 7); /*0x1017d70c*/
if ( v11 < 0x80 ) /*0x1017d714*/
{
*(_DWORD *)(a1 + 20 * a2 + 92) += v9; /*0x1017d716*/
sub_10116380(a1: v8, a2: a1); /*0x1017d719*/
return 0; /*0x1017d724*/
}
}
*(_DWORD *)(a1 + 72) &= ~(1 << a2); /*0x1017d735*/
}
v12 = *(_DWORD **)(*(_DWORD *)(a1 + 716) + 4); /*0x1017d73e*/
*(_DWORD *)(*v12 + 4) = v12[1]; /*0x1017d746*/
*(_DWORD *)v12[1] = *v12; /*0x1017d74e*/
v13 = *(_DWORD *)(a1 + 724); /*0x1017d750*/
*(_DWORD *)(*(_DWORD *)v13 + 4) = v12; /*0x1017d758*/
*v12 = *(_DWORD *)v13; /*0x1017d75d*/
*(_DWORD *)v13 = v12; /*0x1017d75f*/
v12[1] = v13; /*0x1017d761*/
}
else if ( ((v2 >> a2) & 1) != 0 ) /*0x1017d678*/
{
v3 = *(_DWORD *)(a1 + 20 * a2 + 80); /*0x1017d686*/
v4 = 0; /*0x1017d689*/
while ( 1 ) /*0x1017d690*/
{
v5 = *(_DWORD *)(a1 + 20 * a2 + 88); /*0x1017d690*/
if ( v5 >= v3 ) /*0x1017d695*/
break; /*0x1017d695*/
v6 = *(unsigned __int8 *)(*(_DWORD *)(a1 + 20 * a2 + 84) + v5); /*0x1017d69a*/
*(_DWORD *)(a1 + 20 * a2 + 88) = v5 + 1; /*0x1017d69f*/
v4 = (v6 & 0x7F) + (v4 << 7); /*0x1017d6aa*/
if ( v6 < 0x80 ) /*0x1017d6b2*/
{
*(_DWORD *)(a1 + 20 * a2 + 92) += v4; /*0x1017d6bc*/
return 0; /*0x1017d6c2*/
}
}
*(_DWORD *)(a1 + 72) &= ~(1 << a2); /*0x1017d6d6*/
return -1; /*0x1017d6b7*/
}
return -1; /*0x1017d767*/
}
