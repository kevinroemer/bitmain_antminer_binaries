// runtime.notesleep
void __gostk runtime_notesleep(runtime_note *n)
{
  int v1; // r10
  int v2; // r1
  int v3; // r0
  int v4; // r1
  int key_low; // r11
  uint32 *addr; // [sp+4h] [bp-1Ch]
  string addra; // [sp+4h] [bp-1Ch]
  uint32 val; // [sp+8h] [bp-18h]
  unsigned __int64 ns; // [sp+14h] [bp-Ch]

  v2 = *(_DWORD *)(v1 + 8);
  if ( v1 != **(_DWORD **)(v1 + 24) )
  {
    addra.str = (uint8 *)"notesleep not on g0";
    addra.len = 19;
    runtime_throw(addra);
  }

  if ( *runtime_cgo_yield )
  {
    v3 = 0;
    v4 = 10000000;
  }
  else
  {
    v3 = -1;
    v4 = -1;
  }

  ns = __PAIR64__(v3, v4);
  while ( 1 )
  {
    key_low = SLOBYTE(n->key);
    internal_runtime_atomic_Load();
    if ( val )
    {
      break;
    }

    *(_BYTE *)(*(_DWORD *)(v1 + 24) + 165) = 1;
    runtime_futexsleep(&n->key, 0, ns);
    if ( *runtime_cgo_yield )
    {
      addr = (uint32 *)*runtime_cgo_yield;
      val = 0;
      runtime_asmcgocall();
    }

    *(_BYTE *)(*(_DWORD *)(v1 + 24) + 165) = 0;
  }
}
