void __cdecl copy_work(work *work, const work *base_work, int noffset)
{
  char *v3; // r0
  uint32_t ntime; // [sp+1Ch] [bp-18h]
  uint32_t ntime_0; // [sp+24h] [bp-10h]
  uint32_t id; // [sp+2Ch] [bp-8h]

  id = work->id;
  clean_work(work);
  cg_memcpy(work, base_work, 448u, "cgminer.c", "_copy_work", 4929);
  work->id = id;
  if ( base_work->job_id )
  {
    work->job_id = strdup(base_work->job_id);
  }

  if ( base_work->nonce1 )
  {
    work->nonce1 = strdup(base_work->nonce1);
  }

  if ( base_work->ntime )
  {
    if ( noffset )
    {
      ntime = _bswap_32_0(*(_DWORD *)&work->data[68]) + noffset;
      *(_DWORD *)&work->data[68] = _bswap_32_0(ntime);
      v3 = offset_ntime(base_work->ntime, noffset);
    }
    else
    {
      v3 = strdup(base_work->ntime);
    }

    work->ntime = v3;
  }

  else if ( noffset )
  {
    ntime_0 = _bswap_32_0(*(_DWORD *)&work->data[68]) + noffset;
    *(_DWORD *)&work->data[68] = _bswap_32_0(ntime_0);
  }

  if ( base_work->coinbase )
  {
    work->coinbase = strdup(base_work->coinbase);
  }

  work->version = base_work->version;
}
