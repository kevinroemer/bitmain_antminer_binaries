void __cdecl copy_work(work *work, const work *base_work, int noffset)
{
  uint32_t ntime; // [sp+1Ch] [bp+14h]
  uint32_t ntime_0; // [sp+24h] [bp+1Ch]
  uint32_t id; // [sp+2Ch] [bp+24h]

  id = work->id;
  clean_work(work);
  cg_memcpy(work, base_work, 448u, "cgminer.c", "_copy_work", 4932);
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
      ntime = noffset + _bswap_32_0(*(_DWORD *)&work->data[68]);
      *(_DWORD *)&work->data[68] = _bswap_32_0(ntime);
      work->ntime = offset_ntime(base_work->ntime, noffset);
    }
    else
    {
      work->ntime = strdup(base_work->ntime);
    }
  }

  else if ( noffset )
  {
    ntime_0 = noffset + _bswap_32_0(*(_DWORD *)&work->data[68]);
    *(_DWORD *)&work->data[68] = _bswap_32_0(ntime_0);
  }

  if ( base_work->coinbase )
  {
    work->coinbase = strdup(base_work->coinbase);
  }

  work->version = base_work->version;
}
