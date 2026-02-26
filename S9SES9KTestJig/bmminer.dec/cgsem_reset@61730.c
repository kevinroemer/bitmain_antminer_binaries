void __cdecl cgsem_reset(cgsem_t *cgsem)
{
  int ret; // [sp+Ch] [bp+Ch]

  do
  {
    ret = sem_trywait(cgsem);
    if ( ret < 0 && interrupted() )
    {
      ret = 0;
    }
  }
  while ( !ret );
}
