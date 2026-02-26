void __cdecl copy_work(work *work, const work *base_work, int noffset)
{
  unsigned int ntime_0; // [sp+1Ch] [bp+14h]
  unsigned int ntime; // [sp+24h] [bp+1Ch]
  unsigned int id; // [sp+2Ch] [bp+24h]

  id = work->id;
  clean_work(work);
  cg_memcpy(work, base_work, 448u, "cgminer.c", "_copy_work", 4858);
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
      ntime = ((*(_DWORD *)&work->data[68] << 24)
             | HIBYTE(*(_DWORD *)&work->data[68])
             | ((*(_DWORD *)&work->data[68] & 0xFF0000u) >> 8)
             | ((*(_DWORD *)&work->data[68] & 0xFF00) << 8))
            + noffset;
      *(_DWORD *)&work->data[68] = HIBYTE(ntime) | ((ntime & 0xFF0000) >> 8) | ((ntime & 0xFF00) << 8) | (ntime << 24);
      work->ntime = offset_ntime(base_work->ntime, noffset);
    }
    else
    {
      work->ntime = strdup(base_work->ntime);
    }
  }

  else if ( noffset )
  {
    ntime_0 = ((*(_DWORD *)&work->data[68] << 24)
             | HIBYTE(*(_DWORD *)&work->data[68])
             | ((*(_DWORD *)&work->data[68] & 0xFF0000u) >> 8)
             | ((*(_DWORD *)&work->data[68] & 0xFF00) << 8))
            + noffset;
    *(_DWORD *)&work->data[68] = HIBYTE(ntime_0)
                               | ((ntime_0 & 0xFF0000) >> 8)
                               | ((ntime_0 & 0xFF00) << 8)
                               | (ntime_0 << 24);
  }

  if ( base_work->coinbase )
  {
    work->coinbase = strdup(base_work->coinbase);
  }

  work->version = base_work->version;
}
