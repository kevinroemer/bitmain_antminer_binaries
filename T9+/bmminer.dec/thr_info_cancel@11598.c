void __fastcall thr_info_cancel(thr_info *thr)
{
  pthread_t pth; // r0

  if ( thr )
  {
    pth = thr->pth;
    if ( pth )
    {
      pthread_cancel(pth);
      thr->pth = 0;
    }

    sub_A1CC(&thr->sem);
  }
}
