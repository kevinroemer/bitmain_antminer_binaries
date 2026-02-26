// bytes.growSlice.func1
void __gostk bytes_growSlice_func1()
{
  int v0; // r10
  int v1; // r1
  void *tab; // r0
  int argp; // [sp+14h] [bp+4h] BYREF

  v1 = *(_DWORD *)(v0 + 8);
  if ( runtime_gorecover((uintptr)&argp)._type )
  {
    tab = bytes_ErrTooLarge.tab;
    if ( bytes_ErrTooLarge.tab )
    {
      tab = bytes_ErrTooLarge.tab->Type;
    }

    runtime_gopanic((interface__0)__PAIR64__((unsigned int)bytes_ErrTooLarge.data, (unsigned int)tab));
  }
}
