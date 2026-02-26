const char *__fastcall set_pass(int a1)
{
  int v3; // r3

  if ( total_userpasses )
  {
    return "Use only user + pass or userpass, but not both";
  }

  v3 = total_passes + 1;
  total_passes = v3;
  if ( v3 > total_pools )
  {
    add_pool();
    v3 = total_passes;
  }

  opt_set_charp(a1, *(_DWORD *)(pools + 4 * (v3 + 1073741823)) + 176);
  return nullptr;
}
