// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10008824
// address: 0x10008824
// end: 0x100088c8
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10008824()
{
int i; // eax
int j; // edx

for ( i = 0; i <= 278; i += 278 ) /*0x10008824*/
{
for ( j = 0; j < 1025; ++j ) /*0x10008826*/
byte_102215B8[i * 4 + j] = 0; /*0x10008828*/
dword_10221580[i] = 0; /*0x1000883d*/
dword_10221584[i] = 0; /*0x10008843*/
dword_10221588[i] = 0; /*0x10008849*/
dword_1022158C[i] = 0; /*0x1000884f*/
dword_10221590[i] = 0; /*0x10008855*/
dword_10221594[i] = 0; /*0x1000885b*/
dword_10221598[i] = 0; /*0x10008861*/
dword_1022159C[i] = 0; /*0x10008867*/
dword_102215A0[i] = 0; /*0x1000886d*/
dword_102215A4[i] = 0; /*0x10008873*/
dword_102215A8[i] = 0; /*0x10008879*/
dword_102215AC[i] = 0; /*0x1000887f*/
dword_102215B0[i] = 0; /*0x10008885*/
dword_102215B4[i] = 0; /*0x1000888b*/
dword_102219C4[i] = 0; /*0x10008891*/
dword_102219C8[i] = 0; /*0x10008897*/
dword_102219CC[i] = 0; /*0x1000889d*/
dword_102219D0[i] = 0; /*0x100088a3*/
dword_102219BC[i] = 0; /*0x100088a9*/
dword_102219C0[i] = 0; /*0x100088af*/
}
return 0; /*0x100088c7*/
}
