void btm_init_open_again_file()
{
  fd_open = fopen("/tmp/open_again.txt", "w");
  if ( fd_open )
  {
    fclose(fd_open);
  }
}
