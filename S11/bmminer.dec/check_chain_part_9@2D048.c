int __fastcall check_chain_part_9(int a1, int a2, int a3, const char *a4)
{
  char v5[2052]; // [sp+0h] [bp-804h] BYREF

  snprintf(v5, 2048u, "%s: get_hash_on_plug functions error\n", a4);
  return applog(7, v5, 0);
}
