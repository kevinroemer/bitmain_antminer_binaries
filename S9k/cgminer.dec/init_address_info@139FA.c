void init_address_info()
{
  unsigned __int8 check_bit; // [sp+7h] [bp+7h]

  dev->check_bit = 0;
  dev->corenum = -48;
  dev->addrInterval = 4;
  for ( check_bit = dev->addrInterval - 1; check_bit; check_bit >>= 1 )
  {
    ++dev->check_bit;
  }
}
