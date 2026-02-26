int __fastcall ERR_peek_last_error_line(_DWORD *a1, _DWORD *a2)
{
  _DWORD *state; // r0
  int v5; // r2
  _DWORD *v6; // r3
  bool v7; // zf
  int result; // r0
  int v9; // r1

  state = ERR_get_state();
  v5 = state[98];
  v6 = state;
  if ( state[99] == v5 )
  {
    return 0;
  }

  v7 = a2 == nullptr;
  if ( a2 )
  {
    v7 = a1 == nullptr;
  }

  result = state[v5 + 18];
  if ( !v7 )
  {
    v9 = v6[v5 + 66];
    if ( v9 )
    {
      *a1 = v9;
      *a2 = v6[v5 + 82];
    }
    else
    {
      *a1 = "NA";
      *a2 = 0;
    }
  }

  return result;
}
