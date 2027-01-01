// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011A130
// address: 0x1011a130
// end: 0x1011a19c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1011A130(_DWORD *this)
{
int v1; // eax
_DWORD *v2; // ecx
int v3; // eax
unsigned int v4; // eax
int v5; // eax
unsigned int v6; // eax

v1 = *(this + 9); /*0x1011a130*/
v2 = this + 3; /*0x1011a136*/
if ( v1 == 0 ) /*0x1011a141*/
{
while ( 1 ) /*0x1011a14b*/
{
v3 = v2[6] + v2[3] * v2[4]; /*0x1011a14b*/
if ( v3 != 0 ) /*0x1011a150*/
break; /*0x1011a150*/
v2[6] = 0; /*0x1011a156*/
sub_101F1620(a1: v2); /*0x1011a159*/
if ( *v2 == 1 || v2[6] != 0 ) /*0x1011a165*/
goto LABEL_7; /*0x1011a165*/
}
v4 = v3 - 1; /*0x1011a169*/
v2[12] = v4; /*0x1011a16c*/
v5 = v4 / v2[4]; /*0x1011a16f*/
v2[6] = 1; /*0x1011a172*/
v2[3] = v5; /*0x1011a175*/
}
LABEL_7:
v6 = v2[14]; /*0x1011a179*/
if ( v6 >= v2[13] + 2 ) /*0x1011a185*/
v2[14] = v6 - 2; /*0x1011a18a*/
v2[12] = 0; /*0x1011a18f*/
v2[3] = 0; /*0x1011a192*/
v2[6] = 0; /*0x1011a195*/
return 0; /*0x1011a184*/
}
