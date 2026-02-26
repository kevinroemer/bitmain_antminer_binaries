// runtime.futexwakeup
void __gostk runtime_futexwakeup(uint32 *addr, uint32 cnt)
{
  int v2; // [sp+1Ch] [bp-10h]

  runtime_futex();
  if ( v2 < 0 )
  {
    runtime_systemstack();
    MEMORY[0x1006] = 4102;
  }
}
