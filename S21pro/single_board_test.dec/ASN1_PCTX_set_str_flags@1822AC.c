int __fastcall ASN1_PCTX_set_str_flags(int result, int a2)
{
  *(_DWORD *)(result + 16) = a2;
  return result;
}
