char *__cdecl set_user(const char *arg)
{
  if ( total_userpasses )
  {
    return "Use only user + pass or userpass, but not both";
  }

  if ( ++total_users > total_pools )
  {
    add_pool();
  }

  opt_set_charp(arg, &(*(&pools[total_users] + 1073741823))->rpc_user);
  return nullptr;
}
