int __fastcall i2d_ECPrivateKey(_DWORD *a1, _BYTE **a2)
{
  int v4; // r5
  int v5; // r0
  int v6; // r6
  int v8; // r3
  int v9; // r0
  int v10; // r0
  int v11; // r2
  int v12; // r1
  _DWORD *v13; // r0
  int v14; // r4
  _DWORD *ecpkparameters; // r0
  int v16; // [sp+8h] [bp-8h] BYREF
  int v17; // [sp+Ch] [bp-4h] BYREF

  v16 = 0;
  v17 = 0;
  if ( !a1 || !a1[3] || (a1[6] & 2) == 0 && !a1[4] )
  {
    v4 = 0;
    ERR_put_error(16, 192, 67, "crypto/ec/ec_asn1.c", 1096);
    v6 = 0;
    goto LABEL_x5FB6;
  }

  v4 = EC_PRIVATEKEY_new();
  if ( !v4 )
  {
    v6 = 0;
    ERR_put_error(16, 192, 65, "crypto/ec/ec_asn1.c", 1101);
    goto LABEL_x5FB6;
  }

  *(_DWORD *)v4 = a1[2];
  v5 = EC_KEY_priv2buf(a1, &v16);
  v6 = v5;
  if ( !v5 )
  {
    ERR_put_error(16, 192, 16, "crypto/ec/ec_asn1.c", 1110);

LABEL_x5FB6:
    CRYPTO_clear_free(v16, v6, (size_t)"crypto/ec/ec_asn1.c");
    CRYPTO_free(v17, "crypto/ec/ec_asn1.c", 1153);
    EC_PRIVATEKEY_free(v4);
    return 0;
  }

  ASN1_STRING_set0(*(_DWORD **)(v4 + 4), v16, v5);
  v8 = a1[6];
  v16 = 0;
  if ( (v8 & 1) == 0 )
  {
    ecpkparameters = EC_GROUP_get_ecpkparameters((_DWORD *)a1[3], *(_DWORD **)(v4 + 8), v8 << 31);
    *(_DWORD *)(v4 + 8) = ecpkparameters;
    if ( !ecpkparameters )
    {
      ERR_put_error(16, 192, 16, "crypto/ec/ec_asn1.c", 1121);
      goto LABEL_x5FB6;
    }

    v8 = a1[6];
  }

  if ( (v8 & 2) == 0 )
  {
    v9 = ASN1_BIT_STRING_new();
    *(_DWORD *)(v4 + 12) = v9;
    if ( !v9 )
    {
      ERR_put_error(16, 192, 65, "crypto/ec/ec_asn1.c", 1129);
      goto LABEL_x5FB6;
    }

    v10 = EC_KEY_key2buf(a1, a1[7], &v17, 0);
    if ( !v10 )
    {
      ERR_put_error(16, 192, 16, "crypto/ec/ec_asn1.c", 1136);
      goto LABEL_x5FB6;
    }

    v11 = v10;
    v12 = v17;
    v13 = *(_DWORD **)(v4 + 12);
    v13[3] = v13[3] & 0xFFFFFFF0 | 8;
    ASN1_STRING_set0(v13, v12, v11);
    v17 = 0;
  }

  v14 = i2d_EC_PRIVATEKEY((size_t *)v4, a2);
  if ( !v14 )
  {
    ERR_put_error(16, 192, 16, "crypto/ec/ec_asn1.c", 1147);
    goto LABEL_x5FB6;
  }

  CRYPTO_clear_free(v16, v6, (size_t)"crypto/ec/ec_asn1.c");
  CRYPTO_free(v17, "crypto/ec/ec_asn1.c", 1153);
  EC_PRIVATEKEY_free(v4);
  return v14;
}
