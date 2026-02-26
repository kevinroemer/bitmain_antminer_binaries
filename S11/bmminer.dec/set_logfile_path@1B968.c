int __fastcall set_logfile_path(int a1)
{
  opt_set_charp(a1, &opt_logfile_path);
  return 0;
}
