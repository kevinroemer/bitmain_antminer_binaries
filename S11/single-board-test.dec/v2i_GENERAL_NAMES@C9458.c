int *__fastcall v2i_GENERAL_NAMES(int a1, int a2, _DWORD *a3)
{
  int *v6; // r6
  int v7; // r4
  int v8; // r0
  _DWORD *v9; // r3
  bool v10; // cc
  unsigned int v11; // r1
  int *v13; // r0

  v6 = sk_new_null();
  if ( v6 )
  {
    v7 = 0;
    while ( 1 )
    {
      v10 = v7 < sk_num((int)a3);
      v11 = v7++;
      if ( !v10 )
      {
        break;
      }

      v8 = sk_value(a3, v11);
      v9 = v2i_GENERAL_NAME_ex(nullptr, a1, a2, v8, 0);
      if ( !v9 )
      {
        v13 = v6;
        v6 = nullptr;
        sk_pop_free(v13, (void (__fastcall *)(int))GENERAL_NAME_free);
        return v6;
      }

      sk_push(v6, (int)v9);
    }
  }
  else
  {
    ERR_put_error(34, 118, 65, (int)"v3_alt.c", 407);
  }

  return v6;
}
