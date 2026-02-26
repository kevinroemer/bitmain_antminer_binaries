int *__fastcall get_encryption_params(int a1)
{
  char *v1; // r4
  int *v2; // r3
  int v3; // r2
  char *gost_engine_param; // r0
  int *result; // r0

  if ( a1 )
  {
    v1 = OBJ_obj2nid(a1);
  }
  else
  {
    gost_engine_param = (char *)get_gost_engine_param(0);
    if ( !gost_engine_param || !*gost_engine_param )
    {
      return &dword_19E524;
    }

    v1 = OBJ_txt2nid(gost_engine_param);
    if ( !v1 )
    {
      ERR_GOST_error(103, 107, (int)"gost_crypt.c", 151);
      return nullptr;
    }
  }

  v2 = &gost_cipher_list;
  if ( off_19E51C )
  {
    if ( (char *)gost_cipher_list == v1 )
    {
      return &gost_cipher_list;
    }

    while ( 1 )
    {
      v3 = v2[4];
      result = v2 + 3;
      v2 += 3;
      if ( !v3 )
      {
        break;
      }

      if ( (char *)*result == v1 )
      {
        return result;
      }
    }
  }

  ERR_GOST_error(103, 106, (int)"gost_crypt.c", 160);
  return nullptr;
}
