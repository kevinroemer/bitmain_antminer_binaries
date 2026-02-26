int __fastcall x509_name_ex_new(_DWORD *a1)
{
  _DWORD *v2; // r4
  _DWORD *v3; // r0
  _DWORD *v4; // r0

  v2 = CRYPTO_malloc(20, (int)"x_name.c", 136);
  if ( v2 )
  {
    v3 = sk_new_null();
    *v2 = v3;
    if ( v3 && (v4 = BUF_MEM_new(), (v2[2] = v4) != 0) )
    {
      v2[3] = 0;
      v2[4] = 0;
      v2[1] = 1;
      *a1 = v2;
      return 1;
    }
    else
    {
      ERR_put_error(13, 171, 65, (int)"x_name.c", 150);
      if ( *v2 )
      {
        sk_free((_DWORD *)*v2);
      }

      CRYPTO_free(v2);
      return 0;
    }
  }
  else
  {
    ERR_put_error(13, 171, 65, (int)"x_name.c", 150);
    return 0;
  }
}
