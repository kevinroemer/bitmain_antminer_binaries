int __fastcall dh_param_decode(int a1)
{
  int v2; // r5

  if ( *(_UNKNOWN **)(a1 + 12) == &dhx_asn1_meth )
  {
    v2 = d2i_DHxparams(0);
    if ( v2 )
    {
      goto LABEL_x352;
    }
  }
  else
  {
    v2 = d2i_DHparams(0);
    if ( v2 )
    {
LABEL_x352:
      EVP_PKEY_assign(a1, **(_DWORD **)(a1 + 12), v2);
      return 1;
    }
  }

  ERR_put_error(5, 107, 5, "dh_ameth.c", 321);
  return v2;
}
