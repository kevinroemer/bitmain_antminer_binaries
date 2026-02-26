int __fastcall set_logfile_openflag(int a1)
{
  opt_set_charp(a1, &opt_logfile_openflag);
  return 0;
}
