void __cdecl thr_info_cancel(thr_info *thr)
{
  if ( thr )
  {
    if ( thr->pth )
    {
      pthread_cancel(thr->pth);
      thr->pth = 0;
    }

    cgsem_destroy(&thr->sem);
  }
}
