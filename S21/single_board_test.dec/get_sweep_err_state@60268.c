void __cdecl get_sweep_err_state(sweep_err_state *state)
{
  if ( state )
  {
    memcpy(state, &sweep_err, sizeof(sweep_err_state));
  }
}
