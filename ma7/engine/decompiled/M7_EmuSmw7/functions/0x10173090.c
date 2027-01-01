// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10173090
// address: 0x10173090
// end: 0x101730f3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10173090@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<ecx>)
{
int v2; // edx
int v3; // esi
int result; // eax
int v6; // edx
bool v7; // zf

v2 = a2[5]; /*0x10173090*/
v3 = a2[12]; /*0x10173097*/
result = *(unsigned __int8 *)(v2 + v3); /*0x1017309d*/
v6 = v2 + 1; /*0x101730a1*/
v7 = *a2 == 1; /*0x101730a2*/
a2[5] = v6; /*0x101730a5*/
if ( v7 ) /*0x101730a8*/
return sub_1010C0F0(result, a2: a1, a3: (int)a2); /*0x101730ab*/
if ( result == 240 ) /*0x101730bc*/
{
result = v6 + *(unsigned __int8 *)(v6 + v3) + 1; /*0x101730c3*/
a2[5] = result; /*0x101730c8*/
}
else if ( (result & 0xF0) == 0x10 && a1 != nullptr ) /*0x101730db*/
{
result &= 0xFu; /*0x101730dd*/
*a1 = 37; /*0x101730e0*/
a1[2] = 0; /*0x101730e6*/
a1[3] = result; /*0x101730e9*/
a1[4] = 0; /*0x101730ec*/
}
return result; /*0x101730b3*/
}
