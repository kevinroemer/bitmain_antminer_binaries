int __fastcall dh_pub_encode(int a1, int a2)
{
  int v4; // r6
  int v5; // r0
  int v6; // r3
  int *v7; // r4
  int v8; // r1
  int v9; // r0
  int v10; // r0
  int v11; // r8
  int v12; // r6
  char **v13; // r0
  int result; // r0
  void *ptr; // [sp+Ch] [bp-4h] BYREF

  ptr = nullptr;
  v4 = *(_DWORD *)(a2 + 20);
  v5 = ASN1_STRING_new();
  v6 = 164;
  v7 = (int *)v5;
  if ( !v5 )
  {
    goto LABEL_x2FC;
  }

  v8 = v5 + 8;
  if ( *(_UNKNOWN **)(a2 + 12) == &dhx_asn1_meth )
  {
    v9 = i2d_DHxparams(v4, v8);
  }
  else
  {
    v9 = i2d_DHparams(v4, v8);
  }

  *v7 = v9;
  if ( v9 <= 0 )
  {
    v6 = 169;
    goto LABEL_x2FC;
  }

  v10 = BN_to_ASN1_INTEGER(*(_DWORD *)(v4 + 20), 0);
  v11 = v10;
  if ( v10 )
  {
    v12 = i2d_ASN1_INTEGER(v10, &ptr);
    ASN1_INTEGER_free(v11);
    if ( v12 <= 0 )
    {
      v6 = 183;

LABEL_x2FC:
      ERR_put_error(5, 109, 65, "dh_ameth.c", v6);
      goto LABEL_x2E2;
    }

    v13 = OBJ_nid2obj(**(_DWORD **)(a2 + 12));
    if ( X509_PUBKEY_set0_param(a1, v13, 16, v7, ptr, v12) )
    {
      return 1;
    }
  }

LABEL_x2E2:
  if ( ptr )
  {
    CRYPTO_free(ptr);
  }

  result = (int)v7;
  if ( v7 )
  {
    ASN1_STRING_free(v7);
    return 0;
  }

  return result;
}
