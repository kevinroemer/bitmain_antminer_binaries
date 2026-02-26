int *__fastcall v2i_EXTENDED_KEY_USAGE(int a1, int a2, _DWORD *a3)
{
  int *v4; // r8
  int v5; // r4
  char **v6; // r5
  int *v7; // r0
  bool v8; // cc
  unsigned int v9; // r1
  _DWORD *v10; // r6
  const char *v11; // r0

  v4 = sk_new_null();
  if ( v4 )
  {
    v5 = 0;
    while ( 1 )
    {
      v8 = v5 < sk_num((int)a3);
      v9 = v5++;
      if ( !v8 )
      {
        break;
      }

      v10 = (_DWORD *)sk_value(a3, v9);
      v11 = (const char *)v10[2];
      if ( !v11 )
      {
        v11 = (const char *)v10[1];
      }

      v6 = OBJ_txt2obj(v11, 0);
      v7 = v4;
      if ( !v6 )
      {
        v4 = nullptr;
        sk_pop_free(v7, (void (__fastcall *)(int))ASN1_OBJECT_free);
        ERR_put_error(34, 103, 110, (int)"v3_extku.c", 142);
        ERR_add_error_data(6, "section:", *v10, ",name:", v10[1], ",value:", v10[2]);
        return v4;
      }

      sk_push(v4, (int)v6);
    }
  }
  else
  {
    ERR_put_error(34, 103, 65, (int)"v3_extku.c", 129);
  }

  return v4;
}
