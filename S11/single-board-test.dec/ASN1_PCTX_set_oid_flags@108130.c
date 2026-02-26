int __fastcall ASN1_PCTX_set_oid_flags(int result, int a2)
{
  *(_DWORD *)(result + 12) = a2;
  return result;
}
