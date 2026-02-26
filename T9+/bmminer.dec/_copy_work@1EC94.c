void __fastcall copy_work(work *work, const work *base_work, int noffset)
{
  unsigned int id; // r7
  char *job_id; // r0
  char *nonce1; // r0
  char *ntime; // r1
  char *coinbase; // r0
  unsigned __int8 p[4]; // [sp+Ch] [bp-8h] BYREF

  id = work->id;
  clean_work(work);
  cg_memcpy(work, base_work, 448u, "cgminer.c", "_copy_work", 4851);
  job_id = base_work->job_id;
  work->id = id;
  if ( job_id )
  {
    work->job_id = _strdup(job_id);
  }

  nonce1 = base_work->nonce1;
  if ( nonce1 )
  {
    work->nonce1 = _strdup(nonce1);
  }

  ntime = base_work->ntime;
  if ( ntime )
  {
    if ( noffset )
    {
      *(_DWORD *)&work->data[68] = bswap32(bswap32(*(_DWORD *)&work->data[68]) + noffset);
      hex2bin(p, ntime, 4u);
      *(_DWORD *)p = bswap32(bswap32(*(unsigned int *)p) + noffset);
      work->ntime = bin2hex(p, 4u);
    }
    else
    {
      work->ntime = _strdup(base_work->ntime);
    }
  }

  else if ( noffset )
  {
    *(_DWORD *)&work->data[68] = bswap32(bswap32(*(_DWORD *)&work->data[68]) + noffset);
  }

  coinbase = base_work->coinbase;
  if ( coinbase )
  {
    work->coinbase = _strdup(coinbase);
  }

  work->version = base_work->version;
}
