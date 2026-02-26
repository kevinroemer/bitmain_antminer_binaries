int __fastcall X509_signature_print(_DWORD *a1, int *a2, int *a3)
{
  char *v6; // r0
  int v7; // r8
  int v8; // r7
  int v9; // r4
  int v10; // lr
  int v12; // r0
  int (__fastcall *v13)(_DWORD *, int *, int *, int, _DWORD); // r7
  int v14; // [sp+8h] [bp-8h] BYREF
  int v15; // [sp+Ch] [bp-4h] BYREF

  if ( BIO_puts(a1, (int)"    Signature Algorithm: ") <= 0 || i2a_ASN1_OBJECT((int)a1, *a2) <= 0 )
  {
    return 0;
  }

  v6 = OBJ_obj2nid(*a2);
  if ( v6 )
  {
    if ( OBJ_find_sigid_algs((int)v6, &v15, &v14) )
    {
      v12 = EVP_PKEY_asn1_find(nullptr, v14);
      if ( v12 )
      {
        v13 = *(int (__fastcall **)(_DWORD *, int *, int *, int, _DWORD))(v12 + 80);
        if ( v13 )
        {
          return v13(a1, a2, a3, 9, 0);
        }
      }
    }
  }

  if ( !a3 )
  {
    return BIO_puts(a1, (int)"\n") > 0;
  }

  v7 = *a3;
  v8 = a3[2];
  if ( *a3 > 0 )
  {
    v9 = 0;
    while ( v9 != 18 * (v9 / 18) || BIO_write((int)a1, (int)"\n", 1) > 0 && BIO_indent(a1, 9, 9) > 0 )
    {
      v10 = *(unsigned __int8 *)(v8 + v9++);
      if ( v7 == v9 )
      {
        if ( BIO_printf((int)a1, "%02x%s", v10, &value) <= 0 )
        {
          return 0;
        }

        return BIO_write((int)a1, (int)"\n", 1) == 1;
      }

      if ( BIO_printf((int)a1, "%02x%s", v10, (const char *)&word_2205A8) <= 0 )
      {
        return 0;
      }
    }

    return 0;
  }

  return BIO_write((int)a1, (int)"\n", 1) == 1;
}
