int *__fastcall get_email(int *a1, _DWORD *a2)
{
  int *v4; // r8
  int index_by_NID; // r4
  int entry; // r0
  _DWORD *data; // r0
  _DWORD *v8; // r5
  int v9; // r1
  _BYTE *v10; // r3
  signed int i; // r4
  _DWORD *v13; // r0
  _DWORD *v14; // r5
  int v15; // r1
  _BYTE *v16; // r1

  v4 = nullptr;
  index_by_NID = -1;
  while ( 1 )
  {
    index_by_NID = X509_NAME_get_index_by_NID((_DWORD **)a1, 48u, index_by_NID);
    if ( index_by_NID < 0 )
    {
      break;
    }

    entry = X509_NAME_get_entry(a1, index_by_NID);
    data = (_DWORD *)X509_NAME_ENTRY_get_data(entry);
    v8 = data;
    if ( data[1] == 22 )
    {
      v9 = data[2];
      if ( v9 )
      {
        if ( *data )
        {
          if ( !v4 )
          {
            v4 = sk_new((int)sk_strcmp);
            if ( !v4 )
            {
              return nullptr;
            }

            v9 = v8[2];
          }

          if ( sk_find((int)v4, v9) == -1 )
          {
            v10 = BUF_strdup((const char *)v8[2]);
            if ( !v10 || !sk_push(v4, (int)v10) )
            {
LABEL_x554:
              sk_pop_free(v4, (void (__fastcall *)(int))str_free_0);
              return nullptr;
            }
          }
        }
      }
    }
  }

  for ( i = 0; i < sk_num((int)a2); ++i )
  {
    v13 = (_DWORD *)sk_value(a2, i);
    if ( *v13 == 1 )
    {
      v14 = (_DWORD *)v13[1];
      if ( v14[1] == 22 )
      {
        v15 = v14[2];
        if ( v15 )
        {
          if ( *v14 )
          {
            if ( !v4 )
            {
              v4 = sk_new((int)sk_strcmp);
              if ( !v4 )
              {
                return nullptr;
              }

              v15 = v14[2];
            }

            if ( sk_find((int)v4, v15) == -1 )
            {
              v16 = BUF_strdup((const char *)v14[2]);
              if ( !v16 || !sk_push(v4, (int)v16) )
              {
                goto LABEL_x554;
              }
            }
          }
        }
      }
    }
  }

  return v4;
}
