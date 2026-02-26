int __fastcall dh_priv_encode(int a1, int a2)
{
  int v4; // r0
  int v5; // r3
  int *v6; // r4
  int v7; // r1
  int v8; // r0
  int v9; // r0
  int v10; // r0
  void *v11; // r8
  int v12; // r9
  char **v13; // r0
  void *ptr; // [sp+14h] [bp-8h] BYREF

  ptr = nullptr;
  v4 = ASN1_STRING_new();
  v5 = 267;
  v6 = (int *)v4;
  if ( !v4 )
  {
    goto LABEL_x4E2;
  }

  v7 = v4 + 8;
  v8 = *(_DWORD *)(a2 + 20);
  if ( *(_UNKNOWN **)(a2 + 12) == &dhx_asn1_meth )
  {
    v9 = i2d_DHxparams(v8, v7);
  }
  else
  {
    v9 = i2d_DHparams(v8, v7);
  }

  *v6 = v9;
  if ( v9 <= 0 )
  {
    v5 = 273;

LABEL_x4E2:
    ERR_put_error(5, 111, 65, "dh_ameth.c", v5);
    goto LABEL_x4C2;
  }

  v6[1] = 16;
  v10 = BN_to_ASN1_INTEGER(*(_DWORD *)(*(_DWORD *)(a2 + 20) + 24), 0);
  v11 = (void *)v10;
  if ( v10 )
  {
    v12 = i2d_ASN1_INTEGER(v10, &ptr);
    ASN1_STRING_clear_free(v11);
    v13 = OBJ_nid2obj(**(_DWORD **)(a2 + 12));
    if ( PKCS8_pkey_set0(a1, v13, 0, 16, v6, ptr, v12) )
    {
      return 1;
    }
  }
  else
  {
    ERR_put_error(5, 111, 106, "dh_ameth.c", 282);
  }

LABEL_x4C2:
  if ( ptr )
  {
    CRYPTO_free(ptr);
  }

  if ( v6 )
  {
    ASN1_STRING_free(v6);
  }

  return 0;
}
