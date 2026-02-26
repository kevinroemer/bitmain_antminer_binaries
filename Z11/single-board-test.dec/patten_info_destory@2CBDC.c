int patten_info_destory()
{
  if ( dword_F37A0 )
  {
    free((void *)dword_F37A0);
  }

  if ( dword_F37B4 )
  {
    free((void *)dword_F37B4);
  }

  if ( dword_F37BC )
  {
    free((void *)dword_F37BC);
  }

  return pthread_mutex_destroy(&mutex);
}
