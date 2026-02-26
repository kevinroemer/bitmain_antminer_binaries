// runtime.write
int32 __gostk runtime_write(uintptr fd, void *p, int32 n)
{
  int32 v3; // [sp+10h] [bp-4h]

  if ( runtime_overrideWrite )
  {
    ((void (*)(void))*runtime_overrideWrite)();
  }
  else
  {
    runtime_write1();
  }

  return v3;
}
