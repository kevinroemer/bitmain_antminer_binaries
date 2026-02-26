void __cdecl clean_work(work *work)
{
  free(work->job_id);
  free(work->ntime);
  free(work->coinbase);
  free(work->nonce1);
  memset(work, 0, sizeof(work));
}
