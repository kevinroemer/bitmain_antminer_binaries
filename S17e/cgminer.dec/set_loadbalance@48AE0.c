char *__cdecl set_loadbalance(pool_strategy *strategy)
{
  *strategy = pool_strategy::POOL_LOADBALANCE;
  return nullptr;
}
