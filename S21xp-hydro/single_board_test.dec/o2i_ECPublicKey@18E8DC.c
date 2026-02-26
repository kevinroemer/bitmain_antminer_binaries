_DWORD *__fastcall o2i_ECPublicKey(_DWORD *a1, _DWORD *a2, int a3)
{
  _DWORD *v5; // r4
  int *v6; // r0
  _BYTE *v7; // r6
  _BYTE *v8; // r2
  int v9; // r7

  if ( a1 && (v5 = (_DWORD *)*a1) != nullptr && (v6 = (int *)v5[1]) != nullptr )
  {
    v7 = (_BYTE *)v5[2];
    if ( !v7 )
    {
      v7 = EC_POINT_new(v6);
      v5[2] = v7;
      if ( !v7 )
      {
        v5 = nullptr;
        ERR_put_error(16, 152, 65, (int)"ec_asn1.c", 1273);
        return v5;
      }

      v6 = (int *)v5[1];
    }

    v8 = (_BYTE *)*a2;
    if ( EC_POINT_oct2point((int)v6, v7) )
    {
      v9 = *a2 + a3;
      v5[5] = *(_BYTE *)*a2 & 0xFE;
      *a2 = v9;
    }
    else
    {
      v5 = nullptr;
      ERR_put_error(16, 152, 16, (int)"ec_asn1.c", 1277);
    }
  }
  else
  {
    ERR_put_error(16, 152, 67, (int)"ec_asn1.c", 1267);
    return nullptr;
  }

  return v5;
}
