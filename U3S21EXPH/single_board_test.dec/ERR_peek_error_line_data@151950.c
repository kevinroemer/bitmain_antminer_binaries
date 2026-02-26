int __fastcall ERR_peek_error_line_data(_DWORD *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  _DWORD *state; // r0
  int v9; // r5
  _DWORD *v10; // r4
  int v11; // r5
  bool v12; // zf
  int v13; // r5
  int result; // r0
  int v15; // r3
  int v16; // r3

  state = ERR_get_state();
  v9 = state[99];
  v10 = state;
  if ( v9 == state[98] )
  {
    return 0;
  }

  v11 = v9 + 1;
  v12 = a2 == nullptr;
  if ( a2 )
  {
    v12 = a1 == nullptr;
  }

  v13 = v11 % 16;
  result = state[v13 + 18];
  if ( !v12 )
  {
    v16 = v10[v13 + 66];
    if ( v16 )
    {
      *a1 = v16;
      *a2 = v10[v13 + 82];
    }
    else
    {
      *a1 = "NA";
      *a2 = 0;
    }
  }

  if ( a3 )
  {
    v15 = v10[v13 + 34];
    if ( v15 )
    {
      *a3 = v15;
      if ( a4 )
      {
        v15 = v10[v13 + 50];

LABEL_x9AC:
        *a4 = v15;
      }
    }
    else
    {
      *a3 = &value;
      if ( a4 )
      {
        goto LABEL_x9AC;
      }
    }
  }

  return result;
}
