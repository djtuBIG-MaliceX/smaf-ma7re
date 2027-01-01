// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10060850
// address: 0x10060850
// end: 0x1006098d
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10060850()
{
int v0; // eax
unsigned __int8 *v1; // ecx
int (__cdecl **v2)(int); // esi
unsigned __int8 v3; // dl
unsigned __int8 v5; // cl
int v6; // edi
unsigned __int8 v7; // cl
int v8; // eax
char v9; // al
int (__cdecl *v10)(int); // eax

v0 = -1; /*0x10060868*/
v1 = (unsigned __int8 *)(dword_1076CF18 + dword_1076CF14); /*0x1006086b*/
v2 = nullptr; /*0x1006086d*/
if ( dword_1076CF1C < (unsigned int)(dword_1076CF18 + 2) || (*v1 & 0xF0u) < 0x80 ) /*0x1006087f*/
{
++dword_1076CF18; /*0x10060928*/
++dword_1076D89C; /*0x1006092e*/
v7 = *v1; /*0x10060933*/
if ( v7 < 0x20u ) /*0x10060938*/
return 0; /*0x10060938*/
if ( v7 > 0x7Eu ) /*0x1006093d*/
return 0; /*0x1006093d*/
v8 = v7 - 32; /*0x10060942*/
v2 = (int (__cdecl **)(int))&off_10340420; /*0x10060948*/
if ( v7 == 31 ) /*0x1006094d*/
return 0; /*0x1006094d*/
v6 = 2 * v8; /*0x1006094f*/
v9 = byte_10340424[8 * v8]; /*0x10060956*/
if ( v9 == 0 ) /*0x1006095e*/
return 0; /*0x1006095e*/
if ( v9 == 11 || v9 == 6 ) /*0x10060966*/
++dword_1076D89C; /*0x10060968*/
goto LABEL_28; /*0x10060968*/
}
dword_1076CF18 += 2; /*0x1006088e*/
dword_1076D89C += 2; /*0x10060894*/
v3 = *v1; /*0x1006089a*/
if ( *v1 == 0xA3 ) /*0x1006089f*/
{
v0 = v1[1] - 161; /*0x100608a5*/
v2 = (int (__cdecl **)(int))&off_10340130; /*0x100608aa*/
if ( v0 < 0 ) /*0x100608af*/
return 0; /*0x100608af*/
if ( v0 >= 94 ) /*0x100608b4*/
return 0; /*0x100608bb*/
LABEL_18:
if ( v0 != -1 ) /*0x1006090a*/
goto LABEL_19; /*0x1006090a*/
return 0; /*0x10060920*/
}
if ( v3 == 0xA1 ) /*0x100608bf*/
{
v5 = v1[1]; /*0x100608c1*/
if ( v5 == 0xA1 ) /*0x100608c6*/
{
v0 = 0; /*0x100608c8*/
v2 = (int (__cdecl **)(int))&off_1034010C; /*0x100608ca*/
}
if ( v5 == 0xAA ) /*0x100608d2*/
{
v0 = 1; /*0x100608d4*/
v2 = (int (__cdecl **)(int))&off_1034010C; /*0x100608d9*/
}
if ( v5 == 0xAD ) /*0x100608e1*/
{
v0 = 2; /*0x100608e3*/
v2 = (int (__cdecl **)(int))&off_1034010C; /*0x100608e8*/
goto LABEL_19; /*0x100608ed*/
}
if ( v2 == nullptr ) /*0x10060905*/
return 0; /*0x10060905*/
goto LABEL_18; /*0x10060905*/
}
if ( v3 != 0xA2 || v1[1] != 0xA6 ) /*0x100608f8*/
return 0; /*0x100608f8*/
v0 = 0; /*0x100608fa*/
v2 = &off_10340128; /*0x100608fc*/
LABEL_19:
v6 = 2 * v0; /*0x1006090c*/
if ( LOBYTE(v2[2 * v0 + 1]) == 0 ) /*0x10060919*/
return 0; /*0x10060919*/
LABEL_28:
v10 = v2[v6]; /*0x1006096e*/
if ( v10 != nullptr && v10(a1: BYTE1(v2[v6 + 1])) < 0 ) /*0x10060982*/
return 0; /*0x10060982*/
return LOBYTE(v2[v6 + 1]); /*0x100608b6*/
}
