int __fastcall smb_setup_connection(int *a1)
{
  int v2; // r5
  void *v3; // r0
  int v4; // r5
  int v5; // r4
  const char *v6; // r0
  int v7; // r3
  bool v8; // zf
  const char *v9; // r0
  const char *v10; // r6
  char *v11; // r0
  unsigned __int8 *v12; // r2
  int v13; // r3
  int v14; // t1
  void *ptr; // [sp+Ch] [bp-4h] BYREF

  v2 = *a1;
  v3 = Curl_ccalloc(1u, 20u);
  *(_DWORD *)(v2 + 332) = v3;
  if ( !v3 )
  {
    return 27;
  }

  v4 = *(_DWORD *)(*a1 + 332);
  v5 = Curl_urldecode(*a1, *(char **)(*a1 + 34444), 0, &ptr, nullptr, 1);
  if ( !v5 )
  {
    v6 = (const char *)ptr;
    v7 = *(unsigned __int8 *)ptr;
    v8 = v7 == 47;
    if ( v7 != 47 )
    {
      v8 = v7 == 92;
    }

    if ( v8 )
    {
      v6 = (char *)ptr + 1;
    }

    v9 = Curl_cstrdup(v6);
    v10 = v9;
    *(_DWORD *)(v4 + 4) = v9;
    if ( v9 )
    {
      v11 = strchr(v9, 47);
      if ( v11 || (v11 = strchr(v10, 92)) != nullptr )
      {
        *v11 = 0;
        *(_DWORD *)(v4 + 8) = v11 + 1;
        v12 = (unsigned __int8 *)(v11 + 2);
        v13 = (unsigned __int8)v11[1];
        if ( v11[1] )
        {
          do
          {
            if ( v13 == 47 )
            {
              *(v12 - 1) = 92;
            }

            v14 = *v12++;
            v13 = v14;
          }
          while ( v14 );
        }

        Curl_cfree(ptr);
      }
      else
      {
        v5 = 3;
        Curl_cfree(ptr);
      }
    }
    else
    {
      v5 = 27;
      Curl_cfree(ptr);
    }
  }

  return v5;
}
