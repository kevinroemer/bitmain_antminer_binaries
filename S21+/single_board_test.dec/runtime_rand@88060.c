// runtime.rand
uint64 __gostk runtime_rand()
{
  int v0; // r10
  runtime_m_0 *v1; // r0
  int g0_low; // r11
  internal_chacha8rand_State *s; // r1
  uint32 i; // r2
  runtime_m_0 *mp; // [sp+8h] [bp-8h]
  internal_chacha8rand_State *c; // [sp+Ch] [bp-4h]

  v1 = *(runtime_m_0 **)(v0 + 24);
  mp = v1;
  g0_low = SLOBYTE(v1->g0);
  s = &v1->chacha8;
  for ( c = &v1->chacha8; ; s = c )
  {
    i = v1->chacha8.i;
    if ( v1->chacha8.n > i )
    {
      break;
    }

    ++v1->locks;
    internal_chacha8rand__ptr_State_Refill(s);
    v1 = mp;
    --mp->locks;
  }

  v1->chacha8.i = i + 1;
  return v1->chacha8.buf[i & 0x1F];
}
