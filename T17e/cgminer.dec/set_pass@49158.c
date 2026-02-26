char *__cdecl set_pass(const char *arg)
{
  if ( total_userpasses )
  {
    return "Use only user + pass or userpass, but not both";
  }

  if ( ++total_passes > total_pools )
  {
    add_pool();
  }

  opt_set_charp(arg, &(*(&pools[total_passes] + 1073741823))->rpc_pass);
  return nullptr;
}
