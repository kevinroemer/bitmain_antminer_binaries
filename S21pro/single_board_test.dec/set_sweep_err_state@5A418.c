void __cdecl set_sweep_err_state(int val, bool consumed)
{
  sweep_err.err_val = val;
  sweep_err.consumed = consumed;
}
