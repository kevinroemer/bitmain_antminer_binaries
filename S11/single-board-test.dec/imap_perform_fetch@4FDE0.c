int __fastcall imap_perform_fetch(int *a1)
{
  _DWORD *v2; // r3
  const char *v3; // r2
  const char *v4; // r1
  const char *v5; // r3
  int result; // r0

  v2 = *(_DWORD **)(*a1 + 332);
  v3 = (const char *)v2[3];
  if ( !v3 )
  {
    Curl_failf(*a1, "Cannot FETCH without a UID.");
    return 3;
  }

  v4 = (const char *)v2[5];
  v5 = (const char *)v2[4];
  if ( v4 )
  {
    if ( !v5 )
    {
      v5 = &ptr;
    }

    result = imap_sendf((int)a1, "FETCH %s BODY[%s]<%s>", v3, v5, v4);
    if ( !result )
    {
      goto LABEL_xE08;
    }
  }
  else
  {
    result = imap_sendf((int)a1, "FETCH %s BODY[%s]");
    if ( !result )
    {
LABEL_xE08:
      a1[254] = 9;
    }
  }

  return result;
}
