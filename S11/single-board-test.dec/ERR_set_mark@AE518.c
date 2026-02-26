int ERR_set_mark()
{
  _DWORD *state; // r3
  int v1; // r2
  int v2; // r1
  bool v3; // zf
  int result; // r0

  state = ERR_get_state();
  v1 = state[98];
  v2 = state[99];
  v3 = v2 == v1;
  if ( v2 == v1 )
  {
    result = 0;
  }
  else
  {
    v1 += 2;
    result = 1;
    v2 = state[v1];
  }

  if ( !v3 )
  {
    state[v1] = v2 | result;
  }

  return result;
}
