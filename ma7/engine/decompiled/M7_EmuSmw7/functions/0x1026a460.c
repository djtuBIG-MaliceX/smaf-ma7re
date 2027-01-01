// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1026A460
// address: 0x1026a460
// end: 0x1026a53f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1026A460@<eax>(_BYTE *a1@<ebx>, unsigned int a2)
{
int *v3; // edi
int v4; // eax
unsigned int v5; // esi
unsigned int v6; // eax
int v7; // eax
unsigned int v8; // ecx
int v9; // eax

if ( (unsigned __int8)byte_107966D8 >= (unsigned __int8)byte_10795D5D ) /*0x1026a46c*/
return 0; /*0x1026a470*/
v3 = &dword_10795D68[6 * (unsigned __int8)byte_107966D8++]; /*0x1026a478*/
if ( v3 != nullptr && *v3 == 4 ) /*0x1026a494*/
{
if ( a2 < 6 ) /*0x1026a49f*/
return -3; /*0x1026a4a7*/
v4 = v3[2]; /*0x1026a4a8*/
if ( v4 != 0 ) /*0x1026a4ae*/
{
v5 = v4 - dword_107966E8; /*0x1026a4b9*/
dword_107966EC += dword_107966E8 - v4; /*0x1026a4bd*/
dword_107966E8 = v3[2]; /*0x1026a4c6*/
if ( dword_107966F0 > v5 ) /*0x1026a4d2*/
{
dword_107966F0 -= v5; /*0x1026a4d6*/
goto LABEL_12; /*0x1026a4db*/
}
}
else
{
v5 = dword_107966EC; /*0x1026a4dd*/
dword_107966EC = 0; /*0x1026a4e3*/
}
dword_107966F0 = 0; /*0x1026a4e9*/
LABEL_12:
v6 = sub_102694E0(a1: v5); /*0x1026a4ef*/
v7 = sub_10133610(a1: v6, a2: a1); /*0x1026a4f8*/
a1[v7] = -80; /*0x1026a4fd*/
a1[++v7] = 20; /*0x1026a502*/
v8 = *((unsigned __int8 *)v3 + 5); /*0x1026a506*/
v9 = v7 + 1; /*0x1026a50a*/
if ( v8 > 5 ) /*0x1026a50f*/
{
if ( *((_BYTE *)v3 + 5) != 0 ) /*0x1026a51b*/
{
LOBYTE(v8) = 5; /*0x1026a524*/
goto LABEL_18; /*0x1026a524*/
}
}
else if ( *((_BYTE *)v3 + 5) != 0 ) /*0x1026a514*/
{
goto LABEL_18; /*0x1026a514*/
}
LOBYTE(v8) = 1; /*0x1026a51d*/
LABEL_18:
a1[v9] = byte_1073B0A8[2 * (unsigned __int8)(v8 - 1)]; /*0x1026a529*/
return v9 + 1; /*0x1026a53a*/
}
return 0; /*0x1026a470*/
}
