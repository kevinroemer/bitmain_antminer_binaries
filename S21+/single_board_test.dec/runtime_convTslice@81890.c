// runtime.convTslice
void *__gostk runtime_convTslice(_slice_uint8 val)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  uint8 **v4; // r0
  uint8 *array; // r3

  v3 = *(_DWORD *)(v2 + 8);
  if ( !val.array )
  {
    return runtime_zeroVal;
  }

  v4 = (uint8 **)runtime_mallocgc(12u, runtime_sliceType, 1);
  array = val.array;
  v4[1] = (uint8 *)val.len;
  v4[2] = (uint8 *)val.cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = array;
    v1[1] = *v4;
  }

  *v4 = array;
  return v4;
}
