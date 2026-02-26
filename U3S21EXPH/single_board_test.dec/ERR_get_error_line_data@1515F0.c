int __fastcall ERR_get_error_line_data(_DWORD *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  _DWORD *state; // r0
  _DWORD *v9; // r4
  int v10; // r5
  int v11; // r6
  int v12; // r5
  bool v13; // zf
  int v14; // r5
  int v15; // r3
  int v17; // r3
  int v18; // r8
  int v19; // r5
  void *v20; // r0

  state = ERR_get_state();
  v9 = state;
  v10 = state[99];
  if ( v10 == state[98] )
  {
    return 0;
  }

  v12 = v10 + 1;
  v13 = a2 == nullptr;
  if ( a2 )
  {
    v13 = a1 == nullptr;
  }

  v14 = v12 % 16;
  state[99] = v14;
  v11 = state[v14 + 18];
  state[v14 + 18] = 0;
  if ( !v13 )
  {
    v17 = state[v14 + 66];
    if ( v17 )
    {
      *a1 = v17;
      *a2 = state[v14 + 82];
    }
    else
    {
      *a1 = "NA";
      *a2 = 0;
    }
  }

  if ( a3 )
  {
    v15 = state[v14 + 34];
    if ( v15 )
    {
      *a3 = v15;
      if ( !a4 )
      {
        return v11;
      }

      v15 = state[v14 + 50];
    }
    else
    {
      *a3 = &value;
      if ( !a4 )
      {
        return v11;
      }
    }

    *a4 = v15;
    return v11;
  }

  v18 = v14 + 34;
  v19 = v14 + 50;
  v20 = (void *)state[v18];
  if ( v20 )
  {
    if ( (v9[v19] & 1) != 0 )
    {
      CRYPTO_free(v20);
      v9[v18] = 0;
    }
  }

  v9[v19] = 0;
  return v11;
}
