// runtime.asyncPreempt
void __gostk __noreturn runtime_asyncPreempt()
{
  __get_CPSR();
  if ( !runtime_goarmsoftfp[0] )
  {
    __asm { VMRS            R0, FPSCR }
  }

  runtime_asyncPreempt2();
}
