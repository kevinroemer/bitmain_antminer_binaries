void __fastcall ERR_put_error(int a1, __int16 a2, __int16 a3, int a4, int a5)
{
  _DWORD *state; // r0
  _DWORD *v10; // r4
  int v11; // r1
  int v12; // r5
  void *v13; // r2
  int v14; // r3
  int v15; // r5

  state = ERR_get_state();
  v10 = state;
  v11 = state[99];
  v12 = (state[98] + 1) % 16;
  state[98] = v12;
  if ( v12 == v11 )
  {
    state[99] = (v12 + 1) % 16;
  }

  v13 = (void *)state[v12 + 34];
  state[v12 + 66] = a4;
  state[v12 + 82] = a5;
  v14 = v12 + 50;
  state[v12 + 18] = a3 & 0xFFF | ((a2 & 0xFFF) << 12) | (a1 << 24);
  state[v12 + 2] = 0;
  if ( v13 )
  {
    if ( (state[v14] & 1) != 0 )
    {
      CRYPTO_free(v13);
      v15 = v10[98];
      v14 = v15 + 50;
      v10[v15 + 34] = 0;
    }
  }

  v10[v14] = 0;
}
