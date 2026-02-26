void __cdecl set_work_ntime(work *work, int ntime)
{
  const unsigned __int8 *work_ntime; // [sp+Ch] [bp+Ch]

  work_ntime = &work->data[68];
  *(_DWORD *)&work->data[68] = HIBYTE(ntime) | ((ntime & 0xFF0000u) >> 8) | ((ntime & 0xFF00) << 8) | (ntime << 24);
  if ( work->ntime )
  {
    free(work->ntime);
    work->ntime = bin2hex(work_ntime, 4u);
  }
}
