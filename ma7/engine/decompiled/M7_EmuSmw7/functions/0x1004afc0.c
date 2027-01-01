// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004AFC0
// address: 0x1004afc0
// end: 0x1004b00f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_1004AFC0(_DWORD *a1, int a2, int a3, int a4)
{
int v4; // esi
int v5; // edi
int result; // eax
int v7; // edi

v4 = a3 + 24 * a2; /*0x1004afc9*/
v5 = *(_DWORD *)(v4 + 20); /*0x1004afcc*/
result = -24; /*0x1004afd2*/
if ( v5 == 0 ) /*0x1004afd7*/
return 0; /*0x1004afd7*/
v7 = v5 - 1; /*0x1004afd9*/
if ( v7 == 0 ) /*0x1004afda*/
{
a1[2] = a2; /*0x1004afe2*/
*a1 = 14; /*0x1004afe9*/
a1[1] = 0; /*0x1004afef*/
a1[3] = a4 | *(_DWORD *)(v4 + 24) & 0x3F80; /*0x1004b000*/
a1[4] = 0; /*0x1004b003*/
return 0; /*0x1004b003*/
}
if ( v7 == 1 ) /*0x1004afdd*/
return 0; /*0x1004b00a*/
return result; /*0x1004afdf*/
}
