// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023D3F0
// address: 0x1023d3f0
// end: 0x1023d40f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1023D3F0(unsigned __int8 *this)
{
return *(this + 3) + ((*(this + 2) + ((*(this + 1) + (*this << 8)) << 8)) << 8); /*0x1023d40e*/
}
