int __fastcall conf_modules_free_int(__int64 a1, int a2)
{
  __int64 v2; // r0
  int v3; // r2

  CONF_modules_finish(a1, a2);
  LODWORD(v2) = 1;
  return CONF_modules_unload(v2, v3);
}
