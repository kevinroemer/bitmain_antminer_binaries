int __fastcall ecx_set_pub_key(int a1, const void *a2, size_t a3)
{
  int v3; // r4
  bool v6; // zf
  int v9; // r3
  void *v10; // r0
  void *v11; // r5
  int v12; // r3

  v3 = **(_DWORD **)(a1 + 12);
  if ( !a2 )
  {
    goto LABEL_xEFEA;
  }

  v6 = v3 == 1034;
  if ( v3 != 1034 )
  {
    v6 = v3 == 1087;
  }

  if ( !v6 )
  {
    if ( v3 == 1035 )
    {
      v9 = 56;
    }
    else
    {
      v9 = 57;
    }

    if ( a3 == v9 )
    {
      goto LABEL_xF016;
    }

LABEL_xEFEA:
    ERR_put_error(16, 266, 102, "crypto/ec/ecx_meth.c", 65);
    return 0;
  }

  if ( a3 != 32 )
  {
    goto LABEL_xEFEA;
  }

LABEL_xF016:
  v10 = (void *)CRYPTO_zalloc(64, "crypto/ec/ecx_meth.c", 70);
  v11 = v10;
  if ( v10 )
  {
    memcpy(v10, a2, a3);
    EVP_PKEY_assign(a1, v3, v11, v12);
    return 1;
  }
  else
  {
    ERR_put_error(16, 266, 65, "crypto/ec/ecx_meth.c", 72);
    return 0;
  }
}
