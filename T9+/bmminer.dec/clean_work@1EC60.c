void __fastcall clean_work(work *work)
{
  free(work->job_id);
  free(work->ntime);
  free(work->coinbase);
  free(work->nonce1);
  sub_A1BC(work, 0, 448u);
}
