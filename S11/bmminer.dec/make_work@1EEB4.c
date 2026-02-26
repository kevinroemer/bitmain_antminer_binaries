int make_work()
{
  int v0; // r0
  int v1; // r4
  char v3[2052]; // [sp+8h] [bp-804h] BYREF

  v0 = cgcalloc(1, 448, "cgminer.c", "make_work", 2214);
  if ( !v0 )
  {
    strcpy(v3, "Failed to calloc work in make_work");
    applog(3, v3, 1);
    _quit(1, 1);
  }

  v1 = v0;
  *(_DWORD *)(v0 + 340) = total_work_inc();
  return v1;
}
