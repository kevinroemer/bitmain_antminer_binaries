void __cdecl dupalloc(cgpu_info *cgpu, int timelimit)
{
  char tmp42[2048]; // [sp+1Ch] [bp+Ch] BYREF
  dupdata *dup; // [sp+81Ch] [bp+80Ch]

  dup = (dupdata *)calloc(1u, 32u);
  if ( !dup )
  {
    snprintf(tmp42, 2048u, "Failed to calloc dupdata in %s %s():%d", "noncedup.c", "dupalloc", 36);
    applog(3, tmp42, 1);
    quit(1);
  }

  dup->timelimit = timelimit;
  dup->nfree_list = k_new_list("Nonces", 16u, 1024, 0, 1, "noncedup.c", "dupalloc", 39);
  dup->nonce_list = k_new_store(dup->nfree_list);
  cgpu->dup_data = dup;
}
