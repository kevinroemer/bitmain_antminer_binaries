// Alternative name is 'check_chain.part.9'
void __fastcall check_chain_0(int a1, int a2, int a3, const char *a4)
{
  char tmp42[2052]; // [sp+0h] [bp-804h] BYREF

  snprintf(tmp42, 2048u, "%s: get_hash_on_plug functions error\n", a4);
  applog(7, tmp42, 0);
}
