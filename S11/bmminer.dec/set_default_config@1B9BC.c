int __fastcall set_default_config(int a1)
{
  opt_set_charp(a1, &default_config);
  return 0;
}
