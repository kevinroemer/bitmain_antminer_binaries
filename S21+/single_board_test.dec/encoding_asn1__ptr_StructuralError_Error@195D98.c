// encoding/asn1.(*StructuralError).Error
string __gostk encoding_asn1__ptr_StructuralError_Error(encoding_asn1_StructuralError *e)
{
  int v1; // r10
  int v2; // r1
  runtime_tmpBuf ***v3; // r1
  encoding_asn1_StructuralError a1; // r0
  runtime_tmpBuf *buf; // [sp+4h] [bp-1Ch] BYREF
  string a0; // [sp+8h] [bp-18h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(runtime_tmpBuf ****)(v1 + 16);
  if ( v3 )
  {
    if ( &e == (encoding_asn1_StructuralError **)*v3 )
    {
      *v3 = &buf;
    }
  }

  if ( !e )
  {
    runtime_panicwrap();
  }

  a1 = *e;
  a0.str = (uint8 *)"asn1: structure error: ";
  a0.len = 23;
  return runtime_concatstring2(nullptr, a0, a1.Msg);
}
