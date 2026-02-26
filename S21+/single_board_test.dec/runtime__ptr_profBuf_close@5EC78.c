// runtime.(*profBuf).close
void __gostk runtime__ptr_profBuf_close(runtime_profBuf *b)
{
  int v1; // r10
  int v2; // r1
  int r_low; // r11
  string s; // [sp+4h] [bp-Ch]
  int s_4; // [sp+8h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  r_low = SLOBYTE(b->r);
  internal_runtime_atomic_Load();
  if ( s_4 )
  {
    s.str = (uint8 *)"runtime: profBuf already closed";
    s.len = 31;
    runtime_throw(s);
  }

  internal_runtime_atomic_Store();
  runtime__ptr_profBuf_wakeupExtra(b);
}
