void __fastcall get_work_by_nonce2(
        thr_info *thr,
        work **work,
        pool *pool,
        pool *real_pool,
        uint64_t nonce2,
        unsigned int ntime,
        unsigned int version)
{
  cglock_t *p_data_lock; // r6
  int id; // r9
  const char *v13; // r2
  int v14; // r3
  const char *v15; // r2
  int v16; // r3
  const char *v17; // r2
  int v18; // r3
  const char *v19; // r2
  int v20; // r3
  unsigned int v21; // r1
  work *v22; // r3
  pool *v23; // r2

  p_data_lock = &pool->data_lock;
  *work = make_work();
  id = thr->id;
  if ( pthread_mutex_lock(&p_data_lock->mutex) )
  {
    mutex_lock_2((pthread_mutex_t *)(&_func___14522.__align + 5), (const char *)8207, v13, v14);
  }

  if ( pthread_rwlock_wrlock(&pool->data_lock.rwlock) )
  {
    wr_lock_0((pthread_rwlock_t *)(&_func___14522.__align + 5), (const char *)8207, v15, v16);
  }

  pool->nonce2 = nonce2;
  version = bswap32(version);
  cg_memcpy(pool->header_bin, &version, 4u, "cgminer.c", &_func___14522.__size[20], 8211);
  if ( pthread_rwlock_unlock(&pool->data_lock.rwlock) )
  {
    rw_unlock_1((pthread_rwlock_t *)(&_func___14522.__align + 5), (const char *)8212, v17, v18);
  }

  if ( pthread_mutex_unlock(&p_data_lock->mutex) )
  {
    mutex_unlock_noyield_2((pthread_mutex_t *)(&_func___14522.__align + 5), (const char *)8212, v19, v20);
  }

  selective_yield();
  gen_stratum_work(pool, *work);
  v21 = version;
  (*work)->pool = real_pool;
  v22 = *work;
  v23 = (*work)->pool;
  v22->work_block = work_block;
  v22->thr_id = id;
  ++v23->works;
  v22->mined = 1;
  v22->version = v21;
}
