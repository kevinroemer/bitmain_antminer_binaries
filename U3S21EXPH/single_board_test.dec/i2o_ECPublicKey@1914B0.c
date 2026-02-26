int __fastcall i2o_ECPublicKey(int a1, void **a2)
{
  int v4; // r2
  int v5; // r0
  bool v6; // zf
  int v7; // r6
  int v8; // r2
  _BYTE *v10; // r8
  int v11; // r2

  if ( a1 )
  {
    v4 = *(_DWORD *)(a1 + 20);
    v5 = EC_POINT_point2oct(*(_DWORD *)(a1 + 4), *(_DWORD **)(a1 + 8));
    v6 = a2 == nullptr;
    if ( a2 )
    {
      v6 = v5 == 0;
    }

    v7 = v5;
    if ( v6 )
    {
      return v7;
    }

    if ( *a2 )
    {
      v8 = *(_DWORD *)(a1 + 20);
      if ( EC_POINT_point2oct(*(_DWORD *)(a1 + 4), *(_DWORD **)(a1 + 8)) )
      {
        *a2 = (char *)*a2 + v7;
        return v7;
      }

      ERR_put_error(16, 151, 16, (int)"ec_asn1.c", 1312);
      return 0;
    }
    else
    {
      v10 = CRYPTO_malloc(v5, (int)"ec_asn1.c", 1304);
      *a2 = v10;
      if ( v10 )
      {
        v11 = *(_DWORD *)(a1 + 20);
        if ( EC_POINT_point2oct(*(_DWORD *)(a1 + 4), *(_DWORD **)(a1 + 8)) )
        {
          return v7;
        }

        ERR_put_error(16, 151, 16, (int)"ec_asn1.c", 1312);
        CRYPTO_free(*a2);
        *a2 = nullptr;
        return 0;
      }
      else
      {
        ERR_put_error(16, 151, 65, (int)"ec_asn1.c", 1305);
        return 0;
      }
    }
  }
  else
  {
    ERR_put_error(16, 151, 67, (int)"ec_asn1.c", 1292);
    return 0;
  }
}
