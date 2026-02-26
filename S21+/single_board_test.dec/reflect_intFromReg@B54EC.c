// reflect.intFromReg
void __gostk __noreturn reflect_intFromReg(internal_abi_RegArgs *r, int reg, uintptr argSize, void *to)
{
  int v4; // r10
  int v5; // r1
  uintptr v6; // r2
  int v7; // r11
  interface__0 e; // [sp+4h] [bp-8h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = argSize;
  if ( argSize <= 4 )
  {
    goto LABEL_x520;
  }

  while ( 1 )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &sInvalidArgsize;
    runtime_gopanic(e);

LABEL_x520:
    if ( v6 )
    {
      if ( (v6 & (v6 - 1)) == 0 )
      {
        v7 = *(_BYTE *)r;
        runtime_panicIndex();
      }
    }
  }
}
