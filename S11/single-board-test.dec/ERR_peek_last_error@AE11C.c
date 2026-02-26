int ERR_peek_last_error()
{
  _DWORD *state; // r0
  int v1; // r3

  state = ERR_get_state();
  v1 = state[98];
  if ( state[99] == v1 )
  {
    return 0;
  }
  else
  {
    return state[v1 + 18];
  }
}
