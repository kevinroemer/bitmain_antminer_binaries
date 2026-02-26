_DWORD *__fastcall d2i_ocsp_nonce(_DWORD **a1, _DWORD *a2, int a3)
{
  _DWORD *v6; // r4

  if ( !a1 || (v6 = *a1) == nullptr )
  {
    v6 = (_DWORD *)ASN1_OCTET_STRING_new();
  }

  if ( ASN1_OCTET_STRING_set(v6, *a2, a3) )
  {
    *a2 += a3;
    if ( a1 )
    {
      *a1 = v6;
    }
  }
  else
  {
    if ( v6 )
    {
      if ( !a1 || *a1 != v6 )
      {
        ASN1_STRING_free(v6);
      }
    }

    v6 = nullptr;
    ERR_put_error(39, 102, 65, (int)"v3_ocsp.c", 253);
  }

  return v6;
}
