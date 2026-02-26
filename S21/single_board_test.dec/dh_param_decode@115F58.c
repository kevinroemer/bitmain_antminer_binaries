int __fastcall dh_param_decode(int a1, int a2, int a3)
{
  int v4; // r4

  if ( *(_UNKNOWN **)(a1 + 12) == &dhx_asn1_meth )
  {
    v4 = d2i_DHxparams(0, a2, a3);
    if ( v4 )
    {
      goto LABEL_xF76;
    }
  }
  else
  {
    v4 = d2i_DHparams(0, a2, a3);
    if ( v4 )
    {
LABEL_xF76:
      EVP_PKEY_assign(a1, **(_DWORD **)(a1 + 12), v4, *(_DWORD *)(a1 + 12));
      return 1;
    }
  }

  ERR_put_error(5, 107, 5, "crypto/dh/dh_ameth.c", 255);
  return v4;
}
