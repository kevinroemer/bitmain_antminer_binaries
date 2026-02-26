void **__fastcall _get_queued(int a1)
{
  void **v1; // r3
  int v3; // r0
  void **v4; // r3
  void **v6; // [sp+4h] [bp-4h] BYREF

  v1 = *(void ***)(a1 + 356);
  if ( !v1 )
  {
    return nullptr;
  }

  v3 = *(_DWORD *)(a1 + 356);
  v6 = v1;
  if ( stale_work(v3, 0) )
  {
    discard_work(&v6, "cgminer.c", "__get_queued", 9315);
    wake_gws();
  }
  else
  {
    _add_queued(a1, (int)v6);
  }

  v4 = v6;
  *(_DWORD *)(a1 + 356) = 0;
  return v4;
}
