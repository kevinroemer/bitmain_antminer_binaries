void __cdecl get_work_by_nonce2(
        thr_info *thr,
        work **work,
        pool *pool,
        pool *real_pool,
        uint64_t nonce2,
        uint32_t version)
{
  int thr_id; // [sp+1Ch] [bp+14h]

  *work = make_work();
  thr_id = thr->id;
  cg_wlock_1(&pool->data_lock, "cgminer.c", "get_work_by_nonce2", 8293);
  pool->nonce2 = nonce2;
  version = (version << 24) | HIBYTE(version) | (version >> 8) & 0xFF00 | (version << 8) & 0xFF0000;
  cg_memcpy(pool->header_bin, &version, 4u, "cgminer.c", "get_work_by_nonce2", 8296);
  cg_wunlock_1(&pool->data_lock, "cgminer.c", "get_work_by_nonce2", 8297);
  gen_stratum_work(pool, *work);
  (*work)->pool = real_pool;
  (*work)->thr_id = thr_id;
  (*work)->work_block = work_block;
  ++(*work)->pool->works;
  (*work)->mined = 1;
  (*work)->version = version;
}
