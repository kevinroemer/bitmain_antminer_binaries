void patten_info_destory()
{
  if ( dword_F2C8C )
  {
    free((void *)dword_F2C8C);
  }

  if ( dword_F2CA0 )
  {
    free((void *)dword_F2CA0);
  }
}
