_DWORD *__fastcall ocsp_ext_d2i_SCT_LIST(int *a1, void **a2, int a3)
{
  _DWORD *v4; // r5
  int v5; // r4
  int v6; // r0
  bool v7; // cc
  unsigned int v8; // r1

  v4 = (_DWORD *)d2i_SCT_LIST(a1, a2, a3);
  if ( v4 )
  {
    v5 = 0;
    while ( 1 )
    {
      v7 = v5 < OPENSSL_sk_num((int)v4);
      v8 = v5++;
      if ( !v7 )
      {
        break;
      }

      v6 = OPENSSL_sk_value(v4, v8);
      if ( SCT_set_source(v6, 3) != 1 )
      {
        SCT_LIST_free((int)v4);
        *a1 = 0;
        return nullptr;
      }
    }
  }

  return v4;
}
