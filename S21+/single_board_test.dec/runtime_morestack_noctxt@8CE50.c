// runtime.morestack_noctxt
void __gostk runtime_morestack_noctxt()
{
  __asm { MOV             SP, SP }
}
