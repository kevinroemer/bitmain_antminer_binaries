// runtime.resetspinning
void __gostk runtime_resetspinning()
{
  int v0; // r10
  int v1; // r1
  int v2; // r0
  string s; // [sp+4h] [bp-Ch]
  string sa; // [sp+4h] [bp-Ch]
  int v5; // [sp+Ch] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  v2 = *(_DWORD *)(v0 + 24);
  if ( !*(_BYTE *)(v2 + 164) )
  {
LABEL_x94C:
    sa.str = (uint8 *)"resetspinning: not a spinning m";
    sa.len = 31;
    runtime_throw(sa);
  }

  *(_BYTE *)(v2 + 164) = 0;
  internal_runtime_atomic_Xaddint32();
  if ( v5 < 0 )
  {
    s.str = (uint8 *)"findrunnable: negative nmspinning";
    s.len = 33;
    runtime_throw(s);
    goto LABEL_x94C;
  }

  runtime_wakep();
}
