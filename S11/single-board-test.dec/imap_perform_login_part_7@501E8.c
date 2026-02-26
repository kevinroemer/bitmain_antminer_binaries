int __fastcall imap_perform_login_part_7(int a1)
{
  char *v2; // r6
  char *v3; // r0
  const char *v4; // r2
  char *v5; // r5
  const char *v6; // r3
  int v7; // r8

  v2 = imap_atom(*(char **)(a1 + 288), 0);
  v3 = imap_atom(*(char **)(a1 + 292), 0);
  v4 = &ptr;
  v5 = v3;
  if ( v3 )
  {
    v6 = v3;
  }
  else
  {
    v6 = &ptr;
  }

  if ( v2 )
  {
    v4 = v2;
  }

  v7 = imap_sendf(a1, "LOGIN %s %s", v4, v6);
  Curl_cfree(v2);
  Curl_cfree(v5);
  if ( !v7 )
  {
    *(_DWORD *)(a1 + 1016) = 6;
  }

  return v7;
}
