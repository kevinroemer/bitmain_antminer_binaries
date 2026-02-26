const char *__fastcall set_userpass(char *s)
{
  int v2; // r3
  int v3; // r6
  char *v4; // r4
  char *v5; // r0
  char *v6; // r4

  if ( total_users || total_passes )
  {
    return "Use only user + pass or userpass, but not both";
  }

  v2 = total_userpasses + 1;
  total_userpasses = v2;
  if ( v2 > total_pools )
  {
    add_pool();
    v2 = total_userpasses;
  }

  v3 = *(_DWORD *)(pools + 4 * (v2 + 1073741823));
  v4 = _strdup(s);
  opt_set_charp(s, v3 + 168);
  v5 = strtok(v4, ":");
  *(_DWORD *)(v3 + 172) = v5;
  if ( !v5 )
  {
    return "Failed to find : delimited user info";
  }

  v6 = strtok(nullptr, ":");
  *(_DWORD *)(v3 + 176) = v6;
  if ( v6 )
  {
    return nullptr;
  }

  *(_DWORD *)(v3 + 176) = calloc(1u, 1u);
  return v6;
}
