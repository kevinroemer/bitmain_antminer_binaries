char *__fastcall set_rotate(const char *arg, char *i)
{
  pool_strategy_0 = pool_strategy::POOL_ROTATE;
  return set_int_range(arg, &opt_rotate_period, 0, 9999);
}
