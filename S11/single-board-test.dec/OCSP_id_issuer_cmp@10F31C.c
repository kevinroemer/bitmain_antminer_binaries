int __fastcall OCSP_id_issuer_cmp(int a1, int a2)
{
  int result; // r0

  result = OBJ_cmp(**(_DWORD **)a1, **(_DWORD **)a2);
  if ( !result )
  {
    result = ASN1_OCTET_STRING_cmp(*(_DWORD *)(a1 + 4), *(_DWORD *)(a2 + 4));
    if ( !result )
    {
      return ASN1_OCTET_STRING_cmp(*(_DWORD *)(a1 + 8), *(_DWORD *)(a2 + 8));
    }
  }

  return result;
}
