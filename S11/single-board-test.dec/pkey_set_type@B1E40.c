int __fastcall pkey_set_type(_DWORD *a1, int a2, char *s)
{
  int v6; // r3
  void (*v7)(void); // r3
  _DWORD *v8; // r0
  _DWORD *v9; // r0
  int *str; // r6
  int v11; // r2
  _DWORD *v13; // r3
  _DWORD *v14; // [sp+Ch] [bp-4h] BYREF

  v14 = nullptr;
  if ( a1 )
  {
    if ( a1[5] )
    {
      v6 = a1[3];
      if ( v6 )
      {
        v7 = *(void (**)(void))(v6 + 84);
        if ( v7 )
        {
          v7();
          a1[5] = 0;
        }
      }

      v8 = (_DWORD *)a1[4];
      if ( v8 )
      {
        ENGINE_finish(v8);
        a1[4] = 0;
      }
    }

    if ( a1[1] == a2 && a1[3] )
    {
      return 1;
    }

    v9 = (_DWORD *)a1[4];
    if ( v9 )
    {
      ENGINE_finish(v9);
      a1[4] = 0;
    }
  }

  if ( s )
  {
    str = (int *)EVP_PKEY_asn1_find_str((int)&v14, s);
  }
  else
  {
    str = (int *)EVP_PKEY_asn1_find(&v14, a2);
  }

  if ( a1 )
  {
    if ( str )
    {
      v11 = *str;
      v13 = v14;
      a1[3] = str;
      *a1 = v11;
      a1[1] = a2;
      a1[4] = v13;
      return 1;
    }
  }
  else
  {
    if ( v14 )
    {
      ENGINE_finish(v14);
    }

    if ( str )
    {
      return 1;
    }
  }

  ERR_put_error(6, 158, 156, (int)"p_lib.c", 231);
  return 0;
}
