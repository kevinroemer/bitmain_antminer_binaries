int __fastcall ASN1_PCTX_set_nm_flags(int result, int a2)
{
  *(_DWORD *)(result + 4) = a2;
  return result;
}
