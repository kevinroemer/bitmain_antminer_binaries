// encoding/asn1.SyntaxError.Error
string __gostk encoding_asn1_SyntaxError_Error(encoding_asn1_SyntaxError e)
{
  int v1; // r10
  int v2; // r1
  string a0; // [sp+8h] [bp-18h]

  v2 = *(_DWORD *)(v1 + 8);
  a0.str = (uint8 *)"asn1: syntax error: ";
  a0.len = 20;
  return runtime_concatstring2(nullptr, a0, e.Msg);
}
