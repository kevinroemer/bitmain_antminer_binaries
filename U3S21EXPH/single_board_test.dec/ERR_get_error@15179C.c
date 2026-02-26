int ERR_get_error()
{
  _DWORD *state; // r0
  _DWORD *v1; // r4
  int v2; // r3
  int v3; // r5
  int v4; // r3
  int v5; // r7
  void *v6; // r0
  int v7; // r6

  state = ERR_get_state();
  v1 = state;
  v2 = state[99];
  if ( v2 == state[98] )
  {
    return 0;
  }

  v4 = (v2 + 1) % 16;
  v5 = v4 + 34;
  v6 = (void *)state[v4 + 34];
  v7 = v4 + 50;
  v3 = v1[v4 + 18];
  v1[99] = v4;
  v1[v4 + 18] = 0;
  if ( v6 )
  {
    if ( (v1[v7] & 1) != 0 )
    {
      CRYPTO_free(v6);
      v1[v5] = 0;
    }
  }

  v1[v7] = 0;
  return v3;
}
