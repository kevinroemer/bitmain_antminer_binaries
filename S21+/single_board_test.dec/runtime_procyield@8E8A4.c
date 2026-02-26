// runtime.procyield
void __gostk runtime_procyield()
{
  int i; // r1
  int v1; // [sp+4h] [bp+4h]

  for ( i = v1; ; --i )
  {
    __yield();
    if ( !i )
    {
      break;
    }
  }
}
