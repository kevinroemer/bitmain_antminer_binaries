// runtime.sigsend
bool __gostk runtime_sigsend(uint32 s)
{
  int v1; // r10
  int v2; // r1
  char v3; // r2
  uint32 v4; // r4
  string u; // [sp+4h] [bp-18h]
  int32 delta; // [sp+8h] [bp-14h]
  char v7; // [sp+10h] [bp-Ch]

  v2 = *(_DWORD *)(v1 + 8);
  if ( s >= 96 )
  {
    return 0;
  }

  internal_runtime_atomic__ptr_Uint32_Add(&runtime_sig.delivering, 1);
  if ( s >> 5 >= 3 )
  {
    goto LABEL_xB88;
  }

  internal_runtime_atomic_Load();
  v3 = s & 0x1F;
  if ( (delta & (1 << (s & 0x1F))) == 0 )
  {
    internal_runtime_atomic__ptr_Uint32_Add(&runtime_sig.delivering, -1);
    return 0;
  }

  while ( 1 )
  {
    v4 = runtime_sig.mask[s >> 5];
    if ( (v4 & (1 << v3)) != 0 )
    {
      goto LABEL_xB54;
    }

    internal_runtime_atomic_Cas();
    if ( v7 )
    {
      break;
    }

    v3 = s & 0x1F;
  }

  internal_runtime_atomic_Load();
  if ( !v4 )
  {
    internal_runtime_atomic_Cas();
    goto LABEL_xB54;
  }

  if ( v4 != 1 )
  {
    if ( v4 == 2 )
    {
      goto LABEL_xB54;
    }

    u.str = (uint8 *)"sigsend: inconsistent state";
    u.len = 27;
    runtime_throw(u);

LABEL_xB88:
    runtime_panicIndexU();
  }

  internal_runtime_atomic_Cas();
  runtime_notewakeup(&runtime_sig.note);

LABEL_xB54:
  internal_runtime_atomic__ptr_Uint32_Add(&runtime_sig.delivering, -1);
  return 1;
}
