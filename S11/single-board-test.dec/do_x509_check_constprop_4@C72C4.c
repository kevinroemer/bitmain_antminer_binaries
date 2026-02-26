int __fastcall do_x509_check_constprop_4(int a1, char *s, size_t a3, int a4)
{
  size_t v4; // r8
  _DWORD *ext_d2i; // r5
  int v9; // r4
  bool v10; // cc
  unsigned int v11; // r1
  _DWORD *v12; // r0
  _DWORD *v13; // r6
  const void *v14; // r0
  int v15; // r4
  unsigned int v17; // r6
  int index_by_NID; // r5
  int *subject_name; // r7
  int entry; // r0
  int *data; // r3
  int v22; // r1
  void *ptr; // [sp+Ch] [bp-8h] BYREF

  v4 = a3;
  if ( !a3 )
  {
    v4 = strlen(s);
  }

  ext_d2i = (_DWORD *)X509_get_ext_d2i(a1);
  if ( ext_d2i )
  {
    v9 = 0;
    while ( 1 )
    {
      v10 = v9 < sk_num((int)ext_d2i);
      v11 = v9++;
      if ( !v10 )
      {
        v15 = 0;
        GENERAL_NAMES_free(ext_d2i);
        return v15;
      }

      v12 = (_DWORD *)sk_value(ext_d2i, v11);
      if ( *v12 == 7 )
      {
        v13 = (_DWORD *)v12[1];
        v14 = (const void *)v13[2];
        if ( v14 )
        {
          if ( *v13 && v13[1] == 4 && *v13 == v4 && !memcmp(v14, s, v4) )
          {
            break;
          }
        }
      }
    }

    v15 = 1;
    GENERAL_NAMES_free(ext_d2i);
  }
  else
  {
    v17 = a4 & 0xFFFF7FFF;
    index_by_NID = -1;
    subject_name = (int *)X509_get_subject_name(a1);
    while ( 1 )
    {
      do
      {
        index_by_NID = X509_NAME_get_index_by_NID((_DWORD **)subject_name, 0, index_by_NID);
        if ( index_by_NID < 0 )
        {
          return 0;
        }

        entry = X509_NAME_get_entry(subject_name, index_by_NID);
        data = (int *)X509_NAME_ENTRY_get_data(entry);
      }
      while ( !data[2] || !*data );

      v22 = ASN1_STRING_to_UTF8(&ptr, data);
      if ( v22 < 0 )
      {
        break;
      }

      v15 = equal_case(ptr, v22, s, v4, v17);
      CRYPTO_free(ptr);
      if ( v15 )
      {
        return v15;
      }
    }

    return -1;
  }

  return v15;
}
