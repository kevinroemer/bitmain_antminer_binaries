int __fastcall pkey_set_type(_DWORD *a1, int a2, int a3, int a4)
{
  int v8; // r3
  void (*v9)(void); // r3
  int v10; // r0
  int v11; // r0
  int *str; // r6
  int v13; // r2
  int v15; // r3
  int v16; // [sp+Ch] [bp-4h] BYREF

  v16 = 0;
  if ( a1 )
  {
    if ( a1[5] )
    {
      v8 = a1[3];
      if ( v8 )
      {
        v9 = *(void (**)(void))(v8 + 84);
        if ( v9 )
        {
          v9();
          a1[5] = 0;
        }
      }

      v10 = a1[4];
      if ( v10 )
      {
        ENGINE_finish(v10);
        a1[4] = 0;
      }
    }

    if ( a1[1] == a2 && a1[3] )
    {
      return 1;
    }

    v11 = a1[4];
    if ( v11 )
    {
      ENGINE_finish(v11);
      a1[4] = 0;
    }
  }

  if ( a3 )
  {
    str = (int *)EVP_PKEY_asn1_find_str(&v16, a3, a4);
  }
  else
  {
    str = (int *)EVP_PKEY_asn1_find(&v16, a2);
  }

  if ( a1 )
  {
    if ( str )
    {
      v13 = *str;
      v15 = v16;
      a1[3] = str;
      *a1 = v13;
      a1[1] = a2;
      a1[4] = v15;
      return 1;
    }
  }
  else
  {
    if ( v16 )
    {
      ENGINE_finish(v16);
    }

    if ( str )
    {
      return 1;
    }
  }

  ERR_put_error(6, 158, 156, (int)"p_lib.c", 231);
  return 0;
}
