// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1028B965
// address: 0x1028b965
// end: 0x1028b989
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1028B965(int **this)
{
int *v1; // eax
int v2; // edx
bool v3; // zf
int v4; // esi

v1 = *(this + 1); /*0x1028b965*/
v2 = *v1; /*0x1028b968*/
v3 = *v1 == 0; /*0x1028b96a*/
v4 = v1[2]; /*0x1028b96d*/
*(this + 1) = (int *)*v1; /*0x1028b970*/
if ( v3 ) /*0x1028b973*/
*(this + 2) = nullptr; /*0x1028b97b*/
else
*(_DWORD *)(v2 + 4) = 0; /*0x1028b975*/
unknown_libname_25((int)this, a2: v1); /*0x1028b980*/
return v4; /*0x1028b987*/
}
