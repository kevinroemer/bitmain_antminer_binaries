// runtime.notewakeup
void __gostk runtime_notewakeup(runtime_note *n)
{
  int v1; // r10
  int v2; // r1
  runtime_note *v3; // r0
  int key_low; // r11
  string addr; // [sp+4h] [bp-14h]
  string addra; // [sp+4h] [bp-14h]
  char v7; // [sp+10h] [bp-8h]
  uint32 old; // [sp+14h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = n;
  key_low = SLOBYTE(n->key);
  while ( 1 )
  {
    old = v3->key;
    internal_runtime_atomic_Cas();
    if ( v7 )
    {
      break;
    }

    v3 = n;
  }

  if ( old )
  {
    runtime_printlock();
    addr.str = (uint8 *)"notewakeup - double wakeup (";
    addr.len = 28;
    runtime_printstring(addr);
    runtime_printuint(old);
    runtime_printstring((string)(*(unsigned int *)"?\x89" | 0x200000000LL));
    runtime_printunlock();
    addra.str = (uint8 *)"notewakeup - double wakeup";
    addra.len = 26;
    runtime_throw(addra);
  }

  runtime_futexwakeup(&n->key, 1u);
}
