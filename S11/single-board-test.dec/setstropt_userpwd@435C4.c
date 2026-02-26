int __fastcall setstropt_userpwd(const char *a1, void **a2, void **a3)
{
  size_t v6; // r0
  void **v7; // r2
  void **v8; // r3
  int v9; // r6
  char *v11; // [sp+8h] [bp-Ch] BYREF
  _DWORD v12[2]; // [sp+Ch] [bp-8h] BYREF

  v11 = nullptr;
  v12[0] = 0;
  if ( a1 )
  {
    v6 = strlen(a1);
    v7 = (void **)&v11;
    if ( a2 )
    {
      v8 = (void **)v12;
      if ( a3 )
      {
        goto LABEL_x5E8;
      }
    }
    else
    {
      v7 = nullptr;
      v8 = (void **)v12;
      if ( a3 )
      {
        goto LABEL_x5E8;
      }
    }

    v8 = a3;

LABEL_x5E8:
    v9 = parse_login_details(a1, v6, v7, v8, nullptr);
    if ( v9 )
    {
      return v9;
    }
  }

  v9 = (int)a2;
  if ( a2 )
  {
    if ( v11 || !a1 || *a1 != 58 || (v11 = Curl_cstrdup(&ptr)) != nullptr )
    {
      v9 = 0;
    }
    else
    {
      v9 = 27;
    }

    Curl_cfree(*a2);
    *a2 = v11;
  }

  if ( a3 )
  {
    Curl_cfree(*a3);
    *a3 = (void *)v12[0];
  }

  return v9;
}
