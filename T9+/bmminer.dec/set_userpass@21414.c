char *__fastcall set_userpass(const char *arg)
{
  int v2; // r3
  pool *v3; // r4
  char *v4; // r6
  char *v5; // r0
  char *v6; // r0
  char *v7; // r3
  char *v8; // r0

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

  v3 = pools[v2 - 1];
  v4 = _strdup(arg);
  opt_set_charp(arg, &v3->rpc_userpass);
  v5 = strtok(v4, ":");
  v3->rpc_user = v5;
  if ( !v5 )
  {
    return "Failed to find : delimited user info";
  }

  v6 = strtok(nullptr, ":");
  v7 = nullptr;
  v3->rpc_pass = v6;
  if ( !v6 )
  {
    v8 = (char *)calloc(1u, 1u);
    v7 = nullptr;
    v3->rpc_pass = v8;
  }

  return v7;
}
