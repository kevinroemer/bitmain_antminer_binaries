int __fastcall ERR_peek_last_error_line_data(_DWORD *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  _DWORD *state; // r0
  int v9; // r5
  _DWORD *v10; // r4
  bool v11; // zf
  int result; // r0
  int v13; // r3
  int v14; // r3

  state = ERR_get_state();
  v9 = state[98];
  v10 = state;
  if ( state[99] == v9 )
  {
    return 0;
  }

  v11 = a2 == nullptr;
  if ( a2 )
  {
    v11 = a1 == nullptr;
  }

  result = state[v9 + 18];
  if ( !v11 )
  {
    v14 = v10[v9 + 66];
    if ( v14 )
    {
      *a1 = v14;
      *a2 = v10[v9 + 82];
    }
    else
    {
      *a1 = "NA";
      *a2 = 0;
    }
  }

  if ( a3 )
  {
    v13 = v10[v9 + 34];
    if ( v13 )
    {
      *a3 = v13;
      if ( a4 )
      {
        v13 = v10[v9 + 50];

LABEL_xBCC:
        *a4 = v13;
      }
    }
    else
    {
      *a3 = &value;
      if ( a4 )
      {
        goto LABEL_xBCC;
      }
    }
  }

  return result;
}
