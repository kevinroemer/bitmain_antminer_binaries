int *__fastcall X509_get1_ocsp(int a1)
{
  _DWORD *ext_d2i; // r6
  int *v2; // r7
  signed int i; // r4
  int *v4; // r5
  _DWORD *v5; // r3
  _DWORD *v6; // r5
  int v7; // r1
  _BYTE *v8; // r1
  int *v9; // r0

  ext_d2i = (_DWORD *)X509_get_ext_d2i(a1);
  if ( !ext_d2i )
  {
    return nullptr;
  }

  v2 = nullptr;
  for ( i = 0; i < sk_num((int)ext_d2i); ++i )
  {
    v4 = (int *)sk_value(ext_d2i, i);
    if ( OBJ_obj2nid(*v4) == (char *)178 )
    {
      v5 = (_DWORD *)v4[1];
      if ( *v5 == 6 )
      {
        v6 = (_DWORD *)v5[1];
        if ( v6[1] == 22 )
        {
          v7 = v6[2];
          if ( v7 )
          {
            if ( *v6 )
            {
              if ( !v2 )
              {
                v2 = sk_new((int)sk_strcmp);
                if ( !v2 )
                {
                  break;
                }

                v7 = v6[2];
              }

              if ( sk_find((int)v2, v7) == -1 )
              {
                v8 = BUF_strdup((const char *)v6[2]);
                if ( !v8 || !sk_push(v2, (int)v8) )
                {
                  v9 = v2;
                  v2 = nullptr;
                  sk_pop_free(v9, (void (__fastcall *)(int))str_free_0);
                  break;
                }
              }
            }
          }
        }
      }
    }
  }

  AUTHORITY_INFO_ACCESS_free(ext_d2i);
  return v2;
}
