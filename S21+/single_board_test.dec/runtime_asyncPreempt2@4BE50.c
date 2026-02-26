// runtime.asyncPreempt2
void __gostk __noreturn runtime_asyncPreempt2()
{
  int v0; // r10

  *(_BYTE *)(v0 + 108) = 1;
  if ( *(_BYTE *)(v0 + 106) )
  {
    runtime_mcall();
  }

  runtime_mcall();
}
