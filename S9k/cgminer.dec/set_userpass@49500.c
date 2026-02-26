char *__cdecl set_userpass(const char *arg)
{
  char *updup; // [sp+8h] [bp+8h]
  pool *pool; // [sp+Ch] [bp+Ch]

  if ( total_users || total_passes )
  {
    return "Use only user + pass or userpass, but not both";
  }

  if ( ++total_userpasses > total_pools )
  {
    add_pool();
  }

  pool = *(&pools[total_userpasses] + 1073741823);
  updup = strdup(arg);
  opt_set_charp(arg, &pool->rpc_userpass);
  pool->rpc_user = strtok(updup, ":");
  if ( !pool->rpc_user )
  {
    return "Failed to find : delimited user info";
  }

  pool->rpc_pass = strtok(nullptr, ":");
  if ( !pool->rpc_pass )
  {
    pool->rpc_pass = strdup(byte_8A828);
  }

  return nullptr;
}
