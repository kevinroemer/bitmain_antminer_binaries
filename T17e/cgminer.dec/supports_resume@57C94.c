bool __cdecl supports_resume(pool *pool)
{
  bool ret; // [sp+Fh] [bp-5h]

  cg_rlock_0(&pool->data_lock, "cgminer.c", "supports_resume", 7452);
  ret = pool->sessionid != nullptr;
  cg_runlock_0(&pool->data_lock, "cgminer.c", "supports_resume", 7454);
  return ret;
}
