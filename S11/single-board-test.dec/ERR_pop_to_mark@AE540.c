int ERR_pop_to_mark()
{
  _DWORD *state; // r4
  int v1; // r3
  int v2; // r10
  int v3; // r1
  int v4; // r0
  bool v5; // zf
  int v6; // r1
  int v7; // r2
  int v8; // r6
  void *v9; // r0

  state = ERR_get_state();
  v1 = state[98];
  v2 = state[99];
  while ( 1 )
  {
    v6 = v1 + 2;
    v7 = v1 + 50;
    if ( v1 == v2 )
    {
      return 0;
    }

    v8 = state[v6];
    if ( (v8 & 1) != 0 )
    {
      break;
    }

    v9 = (void *)state[v1 + 34];
    state[v6] = 0;
    state[v1 + 18] = 0;
    if ( v9 )
    {
      if ( (state[v7] & 1) != 0 )
      {
        CRYPTO_free(v9);
        v1 = state[98];
        v2 = state[99];
        v7 = v1 + 50;
        state[v1 + 34] = v8 & 1;
      }
    }
    else
    {
      v7 = v1 + 50;
    }

    v3 = v1 + 82;
    v4 = v1 + 66;
    --v1;
    state[v3] = -1;
    v5 = v1 == -1;
    state[98] = v1;
    if ( v1 == -1 )
    {
      v1 = 15;
    }

    state[v7] = 0;
    state[v4] = 0;
    if ( v5 )
    {
      state[98] = 15;
    }
  }

  state[v6] = v8 & 0xFFFFFFFE;
  return 1;
}
