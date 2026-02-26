work *make_work()
{
  char tmp42[2048]; // [sp+Ch] [bp-808h] BYREF
  work *work; // [sp+80Ch] [bp-8h]

  work = (work *)cgcalloc(1, 448u, "cgminer.c", "make_work", 2245);
  if ( !work )
  {
    strcpy(tmp42, "Failed to calloc work in make_work");
    applog(3, tmp42, 1);
    quit(1);
  }

  work->id = total_work_inc();
  return work;
}
