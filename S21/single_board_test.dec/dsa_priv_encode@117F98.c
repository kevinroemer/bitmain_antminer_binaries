int __fastcall dsa_priv_encode(int a1, int a2)
{
  int v2; // r3
  int *v5; // r4
  int v6; // r0
  size_t *v7; // r0
  int v8; // r5
  int v9; // r9
  int v10; // r0
  int v12; // r2
  _BYTE *v13; // [sp+14h] [bp-8h] BYREF

  v2 = *(_DWORD *)(a2 + 24);
  v13 = nullptr;
  if ( !v2 || !*(_DWORD *)(v2 + 24) )
  {
    v5 = nullptr;
    ERR_put_error(10, 116, 101, "crypto/dsa/dsa_ameth.c", 211);
    goto LABEL_x18010;
  }

  v5 = (int *)ASN1_STRING_new();
  if ( !v5 )
  {
    v12 = 218;
    goto LABEL_x1804C;
  }

  v6 = i2d_DSAparams(*(_DWORD *)(a2 + 24));
  *v5 = v6;
  if ( v6 <= 0 )
  {
    v12 = 224;

LABEL_x1804C:
    ERR_put_error(10, 116, 65, "crypto/dsa/dsa_ameth.c", v12);
    goto LABEL_x18010;
  }

  v5[1] = 16;
  v7 = (size_t *)BN_to_ASN1_INTEGER(*(_DWORD *)(*(_DWORD *)(a2 + 24) + 24), 0);
  v8 = (int)v7;
  if ( !v7 )
  {
    ERR_put_error(10, 116, 109, "crypto/dsa/dsa_ameth.c", 233);
    goto LABEL_x18010;
  }

  v9 = i2d_ASN1_INTEGER(v7, &v13);
  ASN1_STRING_clear_free(v8);
  v10 = OBJ_nid2obj(116);
  if ( !PKCS8_pkey_set0(a1, v10, 0, 16, (int)v5, (int)v13, v9) )
  {
LABEL_x18010:
    CRYPTO_free(v13, "crypto/dsa/dsa_ameth.c", 249);
    ASN1_STRING_free((int)v5);
    ASN1_STRING_clear_free(0);
    return 0;
  }

  return 1;
}
