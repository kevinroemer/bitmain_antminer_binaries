// runtime.(*profBuf).wakeupExtra
void __gostk runtime__ptr_profBuf_wakeupExtra(runtime_profBuf *b)
{
  int v1; // r10
  int v2; // r1
  int r_low; // r11
  char v4; // [sp+Ch] [bp-18h]
  char v5; // [sp+18h] [bp-Ch]

  v2 = *(_DWORD *)(v1 + 8);
  do
  {
    r_low = SLOBYTE(b->r);
    internal_runtime_atomic_Load64();
    internal_runtime_atomic_Cas64();
  }
  while ( !v5 );

  if ( (v4 & 1) != 0 )
  {
    runtime_notewakeup(&b->wait);
  }
}
