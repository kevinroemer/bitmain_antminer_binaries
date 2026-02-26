int __fastcall Curl_http_auth_act(unsigned __int8 *a1)
{
  int v2; // r4
  int v3; // r3
  int result; // r0
  int v5; // r7
  int v6; // r3
  char *v7; // r0
  char *v8; // r0

  v2 = *(_DWORD *)a1;
  v3 = *(_DWORD *)(*(_DWORD *)a1 + 200);
  if ( (unsigned int)(v3 - 100) <= 99 )
  {
    return 0;
  }

  if ( *(_BYTE *)(v2 + 34368) )
  {
    if ( *(_BYTE *)(v2 + 768) )
    {
      return 22;
    }
    else
    {
      return 0;
    }
  }

  v5 = a1[497];
  if ( a1[497] )
  {
    if ( v3 != 401 )
    {
      v5 = a1[507];
      if ( !a1[507] )
      {
        goto LABEL_x21C;
      }

      if ( v3 >= 300 )
      {
        v5 = *(unsigned __int8 *)(v2 + 34368);
        goto LABEL_x21C;
      }
    }

    v5 = pickoneauth((_DWORD *)(v2 + 34336));
    if ( !v5 )
    {
      *(_BYTE *)(v2 + 34368) = 1;
    }
  }

LABEL_x21C:
  if ( a1[498] )
  {
    v6 = *(_DWORD *)(v2 + 200);
    if ( v6 == 407 || a1[507] && v6 < 300 )
    {
      if ( pickoneauth((_DWORD *)(v2 + 34352)) )
      {
        goto LABEL_x2A4;
      }

      *(_BYTE *)(v2 + 34368) = 1;
    }
  }

  if ( !v5 )
  {
    if ( *(int *)(v2 + 200) < 300 && !*(_BYTE *)(v2 + 34348) && a1[507] && (*(_DWORD *)(v2 + 632) & 0xFFFFFFFB) != 1 )
    {
      v7 = Curl_cstrdup(*(const char **)(v2 + 1104));
      *(_DWORD *)(v2 + 316) = v7;
      if ( v7 )
      {
        *(_BYTE *)(v2 + 34348) = 1;
        goto LABEL_x288;
      }

      return 27;
    }

    goto LABEL_x288;
  }

LABEL_x2A4:
  Curl_cfree(*(void **)(v2 + 316));
  *(_DWORD *)(v2 + 316) = 0;
  v8 = Curl_cstrdup(*(const char **)(v2 + 1104));
  *(_DWORD *)(v2 + 316) = v8;
  if ( !v8 )
  {
    return 27;
  }

  if ( (*(_DWORD *)(v2 + 632) & 0xFFFFFFFB) == 1 || a1[508] || (result = http_perhapsrewind((int *)a1)) == 0 )
  {
LABEL_x288:
    if ( http_should_fail(a1) )
    {
      Curl_failf(v2, "The requested URL returned error: %d", *(_DWORD *)(v2 + 200));
      return 22;
    }

    return 0;
  }

  return result;
}
