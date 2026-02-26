void __fastcall dupalloc(cgpu_info *cgpu, int timelimit)
{
  _DWORD *v4; // r0
  _DWORD *v5; // r4
  K_LIST *v6; // r0
  char tmp42[2052]; // [sp+10h] [bp-804h] BYREF

  v4 = calloc(1u, 32u);
  v5 = v4;
  if ( !v4 )
  {
    snprintf(tmp42, 2048u, "Failed to calloc dupdata in %s %s():%d", "noncedup.c", "dupalloc", 36);
    applog(3, tmp42, 1);
    quit(1);
  }

  *v4 = timelimit;
  v6 = k_new_list("Nonces", 16u, 1024, 0, 1, "noncedup.c", "dupalloc", 39);
  v5[1] = v6;
  v5[2] = k_new_store(v6);
  cgpu->dup_data = v5;
}
