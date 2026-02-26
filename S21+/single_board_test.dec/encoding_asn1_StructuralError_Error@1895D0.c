// encoding/asn1.StructuralError.Error
string __gostk encoding_asn1_StructuralError_Error(encoding_asn1_StructuralError e)
{
  int v1; // r10
  int v2; // r1
  string a0; // [sp+8h] [bp-18h]

  v2 = *(_DWORD *)(v1 + 8);
  a0.str = (uint8 *)"asn1: structure error: ";
  a0.len = 23;
  return runtime_concatstring2(nullptr, a0, e.Msg);
}
