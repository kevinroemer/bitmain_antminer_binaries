// runtime.asminit
void __gostk runtime_asminit()
{
  if ( !runtime_goarmsoftfp[0] )
  {
    __asm { VMRS            R11, FPSCR }
    _R11 &= ~0x1000000u;
    __asm { VMSR            FPSCR, R11 }
  }
}
