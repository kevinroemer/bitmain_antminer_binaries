int ERR_peek_error()
{
  _DWORD *state; // r0
  int v1; // r3

  state = ERR_get_state();
  v1 = state[99];
  if ( v1 == state[98] )
  {
    return 0;
  }
  else
  {
    return state[(v1 + 1) % 16 + 18];
  }
}
