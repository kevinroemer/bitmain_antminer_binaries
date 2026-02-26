int __fastcall dh_pub_encode(int a1, int a2)
{
  int v4; // r7
  int v5; // r0
  int *v6; // r4
  int v7; // r1
  int v8; // r0
  size_t *v9; // r0
  int v10; // r7
  int v11; // r6
  int v12; // r0
  int v14; // r2
  _BYTE *v15; // [sp+Ch] [bp-4h] BYREF

  v4 = *(_DWORD *)(a2 + 24);
  v15 = nullptr;
  v5 = ASN1_STRING_new();
  v6 = (int *)v5;
  if ( !v5 )
  {
    v14 = 110;
    goto LABEL_xCC2;
  }

  v7 = v5 + 8;
  if ( *(_UNKNOWN **)(a2 + 12) == &dhx_asn1_meth )
  {
    v8 = i2d_DHxparams(v4, v7);
  }
  else
  {
    v8 = i2d_DHparams(v4, v7);
  }

  *v6 = v8;
  if ( v8 <= 0 )
  {
    v14 = 115;

LABEL_xCC2:
    ERR_put_error(5, 109, 65, "crypto/dh/dh_ameth.c", v14);
    goto LABEL_xCA2;
  }

  v9 = (size_t *)BN_to_ASN1_INTEGER(*(_DWORD *)(v4 + 20), 0);
  v10 = (int)v9;
  if ( !v9 )
  {
LABEL_xCA2:
    CRYPTO_free(v15, "crypto/dh/dh_ameth.c", 138);
    ASN1_STRING_free((int)v6);
    return 0;
  }

  v11 = i2d_ASN1_INTEGER(v9, &v15);
  ASN1_INTEGER_free(v10);
  if ( v11 <= 0 )
  {
    v14 = 129;
    goto LABEL_xCC2;
  }

  v12 = OBJ_nid2obj(**(_DWORD **)(a2 + 12));
  if ( !X509_PUBKEY_set0_param(a1, v12, 16, v6, v15, v11) )
  {
    goto LABEL_xCA2;
  }

  return 1;
}
