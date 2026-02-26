void __cdecl get_work_by_nonce2(
        thr_info *thr,
        work **work,
        pool *pool,
        pool *real_pool,
        uint64_t nonce2,
        unsigned int ntime,
        unsigned int version)
{
  device_drv *drv; // [sp+1Ch] [bp+14h]
  int thr_id; // [sp+24h] [bp+1Ch]

  *work = make_work();
  thr_id = thr->id;
  drv = thr->cgpu->drv;
  cg_wlock_0(&pool->data_lock, "cgminer.c", "get_work_by_nonce2", 8214);
  pool->nonce2 = nonce2;
  version = (version << 24) | HIBYTE(version) | ((version & 0xFF0000) >> 8) | ((version & 0xFF00) << 8);
  cg_memcpy(pool->header_bin, &version, 4u, "cgminer.c", "get_work_by_nonce2", 8218);
  cg_wunlock_0(&pool->data_lock, "cgminer.c", "get_work_by_nonce2", 8219);
  gen_stratum_work(pool, *work);
  (*work)->pool = real_pool;
  (*work)->thr_id = thr_id;
  (*work)->work_block = work_block;
  ++(*work)->pool->works;
  (*work)->mined = 1;
  (*work)->version = version;
}
