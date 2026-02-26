int shared_strategy()
{
  return pool_strategy_0 == pool_strategy::POOL_LOADBALANCE || pool_strategy_0 == pool_strategy::POOL_BALANCE;
}
