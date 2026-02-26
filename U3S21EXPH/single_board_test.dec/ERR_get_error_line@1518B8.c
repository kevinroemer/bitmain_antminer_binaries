int __fastcall ERR_get_error_line(_DWORD *a1, _DWORD *a2)
{
  _DWORD *state; // r0
  int v5; // r3
  _DWORD *v6; // r4
  int v7; // r7
  int v8; // r3
  bool v9; // zf
  int v10; // r3
  int v11; // r6
  int v12; // r5
  void *v13; // r0
  int v15; // r2

  state = ERR_get_state();
  v5 = state[99];
  v6 = state;
  if ( v5 == state[98] )
  {
    return 0;
  }

  v8 = v5 + 1;
  v9 = a2 == nullptr;
  if ( a2 )
  {
    v9 = a1 == nullptr;
  }

  v10 = v8 % 16;
  state[99] = v10;
  v7 = state[v10 + 18];
  state[v10 + 18] = 0;
  if ( !v9 )
  {
    v15 = state[v10 + 66];
    if ( v15 )
    {
      *a1 = v15;
      *a2 = state[v10 + 82];
    }
    else
    {
      *a1 = "NA";
      *a2 = 0;
    }
  }

  v11 = v10 + 34;
  v12 = v10 + 50;
  v13 = (void *)state[v10 + 34];
  if ( v13 )
  {
    if ( (v6[v12] & 1) != 0 )
    {
      CRYPTO_free(v13);
      v6[v11] = 0;
    }
  }

  v6[v12] = 0;
  return v7;
}
