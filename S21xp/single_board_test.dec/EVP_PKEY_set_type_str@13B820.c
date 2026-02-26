int __fastcall EVP_PKEY_set_type_str(_DWORD *a1, char *s, int a3)
{
  int v6; // r3
  void (*v7)(void); // r3
  int *str; // r5
  int v9; // r1
  int v11; // r2
  int v12[2]; // [sp+Ch] [bp-8h] BYREF

  v12[0] = 0;
  if ( a1 )
  {
    if ( a1[6] )
    {
      v6 = a1[3];
      if ( v6 )
      {
        v7 = *(void (**)(void))(v6 + 88);
        if ( v7 )
        {
          v7();
          a1[6] = 0;
        }
      }

      ENGINE_finish(a1[4]);
      a1[4] = 0;
      ENGINE_finish(a1[5]);
      a1[5] = 0;
    }

    if ( !a1[1] && a1[3] )
    {
      return 1;
    }

    ENGINE_finish(a1[4]);
    a1[4] = 0;
    ENGINE_finish(a1[5]);
    a1[5] = 0;
  }

  if ( s )
  {
    str = (int *)EVP_PKEY_asn1_find_str((size_t)v12, s, a3);
    if ( a1 )
    {
      goto LABEL_x878;
    }
  }
  else
  {
    str = (int *)EVP_PKEY_asn1_find(v12, 0);
    if ( a1 )
    {
LABEL_x878:
      if ( str )
      {
        v9 = *str;
        v11 = v12[0];
        a1[3] = str;
        *a1 = v9;
        a1[4] = v11;
        a1[1] = 0;
        return 1;
      }

      goto LABEL_x8A4;
    }
  }

  ENGINE_finish(v12[0]);
  if ( str )
  {
    return 1;
  }

LABEL_x8A4:
  ERR_put_error(6, 158, 156, (int)"crypto/evp/p_lib.c", 210);
  return 0;
}
