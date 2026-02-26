_DWORD *__fastcall d2i_ECPrivateKey(_DWORD *a1, char **a2, int a3)
{
  _DWORD *v4; // r5
  _DWORD *v5; // r4
  int *v6; // r0
  int *v7; // r0
  int v8; // r3
  int v9; // r3
  int v10; // r0
  unsigned __int8 *v11; // r0
  _BYTE *v12; // r0
  _DWORD *v13; // r1
  int v14; // r7
  int v15; // r0
  int v16; // r0
  int v18; // r0

  v4 = (_DWORD *)ASN1_item_d2i(nullptr, a2, a3, EC_PRIVATEKEY_it);
  if ( !v4 )
  {
    v5 = nullptr;
    ERR_put_error(16, 146, 16, (int)"ec_asn1.c", 1021);
    return v5;
  }

  if ( a1 && (v5 = (_DWORD *)*a1) != nullptr || (v5 = EC_KEY_new()) != nullptr )
  {
    v6 = (int *)v4[2];
    if ( v6 )
    {
      if ( v5[1] )
      {
        EC_GROUP_clear_free((unsigned __int8 *)v5[1]);
        v6 = (int *)v4[2];
      }

      v7 = ec_asn1_pkparameters2group(v6);
      v5[1] = v7;
    }
    else
    {
      v7 = (int *)v5[1];
    }

    v8 = 1040;
    if ( v7 )
    {
      v9 = v4[1];
      *v5 = *v4;
      if ( !v9 )
      {
        ERR_put_error(16, 146, 125, (int)"ec_asn1.c", 1055);
        goto LABEL_xCD8;
      }

      v10 = BN_bin2bn(*(unsigned __int8 **)(v9 + 8), *(_DWORD *)v9, v5[3]);
      v5[3] = v10;
      if ( !v10 )
      {
        ERR_put_error(16, 146, 3, (int)"ec_asn1.c", 1051);
        goto LABEL_xCD8;
      }

      v11 = (unsigned __int8 *)v5[2];
      if ( v11 )
      {
        EC_POINT_clear_free(v11);
      }

      v12 = EC_POINT_new((int *)v5[1]);
      v8 = 1063;
      v13 = v12;
      v5[2] = v12;
      if ( v12 )
      {
        v14 = v4[3];
        if ( v14 )
        {
          if ( *(int *)v14 <= 0 )
          {
            ERR_put_error(16, 146, 100, (int)"ec_asn1.c", 1077);
            goto LABEL_xCD8;
          }

          v15 = v5[1];
          v5[5] = **(_BYTE **)(v14 + 8) & 0xFE;
          v16 = EC_POINT_oct2point(v15, v13);
          v8 = 1084;
          if ( v16 )
          {
            goto LABEL_xCB4;
          }
        }
        else
        {
          if ( EC_POINT_mul(v5[1], (int)v12, v5[3], 0, 0) )
          {
            v5[4] |= 2u;

LABEL_xCB4:
            if ( a1 )
            {
              *a1 = v5;
            }

            goto LABEL_xCB8;
          }

          v8 = 1090;
        }
      }
    }

    ERR_put_error(16, 146, 16, (int)"ec_asn1.c", v8);

LABEL_xCD8:
    if ( a1 && v5 == (_DWORD *)*a1 )
    {
      v5 = nullptr;
    }
    else
    {
      v18 = (int)v5;
      v5 = nullptr;
      EC_KEY_free(v18);
    }

    goto LABEL_xCB8;
  }

  ERR_put_error(16, 146, 65, (int)"ec_asn1.c", 1027);

LABEL_xCB8:
  ASN1_item_free(v4, (int)EC_PRIVATEKEY_it);
  return v5;
}
