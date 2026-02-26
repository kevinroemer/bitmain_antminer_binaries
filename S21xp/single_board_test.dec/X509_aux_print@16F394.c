int __fastcall X509_aux_print(int a1, int a2, int a3)
{
  _DWORD *v7; // r6
  _DWORD *v8; // r5
  int v9; // r10
  int v10; // r0
  int v11; // r0
  unsigned int v12; // r1
  int v13; // r7
  int v14; // r0
  int v15; // r0
  unsigned int v16; // r1
  const char *v17; // r0
  int v18; // r6
  int v19; // r1
  const char *v20; // r2
  int v21; // [sp+8h] [bp-5Ch] BYREF
  int i; // [sp+Ch] [bp-58h] BYREF
  _BYTE v23[84]; // [sp+10h] [bp-54h] BYREF

  if ( !X509_trusted(a2) )
  {
    return 1;
  }

  v7 = (_DWORD *)X509_get0_trust_objects(a2);
  v8 = (_DWORD *)X509_get0_reject_objects(a2);
  if ( v7 )
  {
    v9 = 1;
    BIO_printf(a1, "%*sTrusted Uses:\n%*s", a3, &value, a3 + 2, &value);
    for ( i = 0; ; ++i )
    {
      v11 = OPENSSL_sk_num((int)v7);
      v12 = i;
      if ( v11 <= i )
      {
        break;
      }

      if ( !v9 )
      {
        BIO_puts(a1, (int)", ");
        v12 = i;
      }

      v9 = 0;
      v10 = OPENSSL_sk_value(v7, v12);
      OBJ_obj2txt(v23, 80, v10, 0);
      BIO_puts(a1, (int)v23);
    }

    BIO_puts(a1, (int)&word_20A5B0);
  }
  else
  {
    BIO_printf(a1, "%*sNo Trusted Uses.\n", a3, &value);
  }

  if ( v8 )
  {
    v13 = 1;
    BIO_printf(a1, "%*sRejected Uses:\n%*s", a3, &value, a3 + 2, &value);
    for ( i = 0; ; ++i )
    {
      v15 = OPENSSL_sk_num((int)v8);
      v16 = i;
      if ( v15 <= i )
      {
        break;
      }

      if ( !v13 )
      {
        BIO_puts(a1, (int)", ");
        v16 = i;
      }

      v13 = 0;
      v14 = OPENSSL_sk_value(v8, v16);
      OBJ_obj2txt(v23, 80, v14, 0);
      BIO_puts(a1, (int)v23);
    }

    BIO_puts(a1, (int)&word_20A5B0);
  }
  else
  {
    BIO_printf(a1, "%*sNo Rejected Uses.\n", a3, &value);
  }

  v17 = (const char *)X509_alias_get0(a2, &i);
  if ( v17 )
  {
    BIO_printf(a1, "%*sAlias: %.*s\n", a3, &value, i, v17);
  }

  v18 = X509_keyid_get0(a2, &v21);
  if ( !v18 )
  {
    return 1;
  }

  BIO_printf(a1, "%*sKey Id: ", a3, &value);
  v19 = 0;
  i = 0;
  if ( v21 > 0 )
  {
    v20 = &value;
    while ( 1 )
    {
      BIO_printf(a1, "%s%02X", v20, *(unsigned __int8 *)(v18 + v19));
      v19 = ++i;
      if ( i >= v21 )
      {
        break;
      }

      if ( v19 )
      {
        v20 = (const char *)&word_21AB58;
      }
      else
      {
        v20 = &value;
      }
    }
  }

  BIO_write(a1, (int)&word_20A5B0, 1);
  return 1;
}
