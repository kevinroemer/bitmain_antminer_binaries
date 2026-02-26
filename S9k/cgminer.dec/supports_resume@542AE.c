bool __cdecl supports_resume(pool *pool)
{
  bool ret; // [sp+Fh] [bp+Fh]

  cg_rlock_0(&pool->data_lock, "cgminer.c", "supports_resume", 7455);
  ret = pool->sessionid != nullptr;
  cg_runlock_0(&pool->data_lock, "cgminer.c", "supports_resume", 7457);
  return ret;
}
