// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?Release@XDataObject@COleDataSource@@UAGKXZ
// address: 0x1028dbb1
// end: 0x1028dbc0
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __stdcall COleDataSource::XDataObject::Release(COleDataSource::XDataObject *this)
{
return CCmdTarget::ExternalRelease(this: (COleDataSource::XDataObject *)((char *)this - 48)); /*0x1028dbbd*/
}
