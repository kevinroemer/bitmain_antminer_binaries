int __fastcall ASN1_PCTX_set_cert_flags(int result, int a2)
{
  *(_DWORD *)(result + 8) = a2;
  return result;
}
