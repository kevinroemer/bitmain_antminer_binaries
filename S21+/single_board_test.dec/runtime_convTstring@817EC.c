// runtime.convTstring
void *__gostk runtime_convTstring(string val)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  uint8 **v4; // r0
  uint8 *str; // r1

  v3 = *(_DWORD *)(v2 + 8);
  if ( !val.len )
  {
    return runtime_zeroVal;
  }

  v4 = (uint8 **)runtime_mallocgc(8u, runtime_stringType, 1);
  v4[1] = (uint8 *)val.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    str = val.str;
    *v1 = val.str;
    v1[1] = *v4;
  }
  else
  {
    str = val.str;
  }

  *v4 = str;
  return v4;
}
