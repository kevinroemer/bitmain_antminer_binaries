void __fastcall ERR_set_error_data(int a1, int a2)
{
  _DWORD *state; // r0
  int v5; // r3
  _DWORD *v6; // r4
  int v7; // r5
  int v8; // r6
  void *v9; // r0

  state = ERR_get_state();
  v5 = state[98];
  v6 = state;
  if ( !v5 )
  {
    v5 = 15;
  }

  v7 = v5 + 34;
  v8 = v5 + 50;
  v9 = (void *)state[v5 + 34];
  if ( v9 )
  {
    if ( (v6[v8] & 1) != 0 )
    {
      CRYPTO_free(v9);
    }
  }

  v6[v7] = a1;
  v6[v8] = a2;
}
