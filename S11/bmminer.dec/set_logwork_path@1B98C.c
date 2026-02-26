int __fastcall set_logwork_path(int a1)
{
  opt_set_charp(a1, &opt_logwork_path);
  return 0;
}
