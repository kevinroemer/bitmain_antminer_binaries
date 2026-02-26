int __fastcall Curl_pipeline_set_site_blacklist(const char **a1, void **a2)
{
  const char **v3; // r7
  _DWORD *v4; // r6
  int result; // r0
  const char *v6; // r0
  const char *v7; // t1
  char *v8; // r5
  _WORD *v9; // r4
  char *v10; // r0
  void (*v11)(void *); // r3
  void *ptr; // [sp+4h] [bp-8h]

  v3 = a1;
  ptr = *a2;
  if ( !a1 )
  {
    v4 = nullptr;

LABEL_x556:
    if ( ptr )
    {
      Curl_llist_destroy(ptr);
    }

    result = 0;
    *a2 = v4;
    return result;
  }

  v4 = (_DWORD *)Curl_llist_alloc(site_blacklist_llist_dtor);
  result = 3;
  if ( !v4 )
  {
    return result;
  }

  v6 = *v3;
  if ( !*v3 )
  {
    goto LABEL_x556;
  }

  while ( 1 )
  {
    v8 = Curl_cstrdup(v6);
    if ( !v8 )
    {
      goto LABEL_x57E;
    }

    v9 = Curl_cmalloc(8u);
    if ( !v9 )
    {
      break;
    }

    v10 = strchr(v8, 58);
    if ( v10 )
    {
      *v10 = 0;
      v9[2] = strtol(v10 + 1, nullptr, 10);
    }
    else
    {
      v9[2] = 80;
    }

    *(_DWORD *)v9 = v8;
    if ( !Curl_llist_insert_next(v4, v4[1], v9) )
    {
      Curl_cfree(*(void **)v9);
      v11 = Curl_cfree;
      *(_DWORD *)v9 = 0;
      v11(v9);

LABEL_x57E:
      Curl_llist_destroy(v4);
      return 3;
    }

    v7 = v3[1];
    ++v3;
    v6 = v7;
    if ( !v7 )
    {
      goto LABEL_x556;
    }
  }

  Curl_cfree(v8);
  Curl_llist_destroy(v4);
  return 3;
}
