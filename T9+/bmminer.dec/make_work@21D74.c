work *make_work()
{
  _DWORD *v0; // r4
  char tmp42[2048]; // [sp+8h] [bp-800h] BYREF

  v0 = cgcalloc(1, 448u, "cgminer.c", "make_work", 2191);
  if ( !v0 )
  {
    strcpy(tmp42, "Failed to calloc work in make_work");
    applog(3, tmp42, 1);
    quit(1);
  }

  v0[85] = total_work_inc();
  return (work *)v0;
}
