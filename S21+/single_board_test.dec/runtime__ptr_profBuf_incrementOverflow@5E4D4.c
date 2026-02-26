// runtime.(*profBuf).incrementOverflow
void __gostk runtime__ptr_profBuf_incrementOverflow(runtime_profBuf *b, int64 now)
{
  int v2; // r10
  int v3; // r1
  int r_low; // r11
  int v5; // [sp+8h] [bp-1Ch]
  char v6; // [sp+18h] [bp-Ch]

  v3 = *(_DWORD *)(v2 + 8);
  while ( 1 )
  {
    r_low = SLOBYTE(b->r);
    internal_runtime_atomic_Load64();
    if ( !v5 )
    {
      break;
    }

    if ( v5 != -1 )
    {
      internal_runtime_atomic_Cas64();
      if ( !v6 )
      {
        continue;
      }
    }

    return;
  }

  internal_runtime_atomic_Store64();
  internal_runtime_atomic_Store64();
}
