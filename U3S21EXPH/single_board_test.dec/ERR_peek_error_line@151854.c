int __fastcall ERR_peek_error_line(_DWORD *a1, _DWORD *a2)
{
  _DWORD *state; // r0
  int v5; // r2
  _DWORD *v6; // r3
  int v7; // r2
  bool v8; // zf
  int v9; // r1
  int result; // r0
  int v11; // r2

  state = ERR_get_state();
  v5 = state[99];
  v6 = state;
  if ( v5 == state[98] )
  {
    return 0;
  }

  v7 = v5 + 1;
  v8 = a2 == nullptr;
  if ( a2 )
  {
    v8 = a1 == nullptr;
  }

  v9 = v7 % 16;
  result = state[v7 % 16 + 18];
  if ( !v8 )
  {
    v11 = v6[v9 + 66];
    if ( v11 )
    {
      *a1 = v11;
      *a2 = v6[v9 + 82];
    }
    else
    {
      *a1 = "NA";
      *a2 = 0;
    }
  }

  return result;
}
