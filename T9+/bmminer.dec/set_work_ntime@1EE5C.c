void __fastcall set_work_ntime(work *work, int ntime)
{
  char *v3; // r0

  v3 = work->ntime;
  *(_DWORD *)&work->data[68] = bswap32(ntime);
  if ( v3 )
  {
    free(v3);
    work->ntime = bin2hex(&work->data[68], 4u);
  }
}
