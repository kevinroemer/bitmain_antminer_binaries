// runtime.makeslice
void *__gostk runtime_makeslice(internal_abi_Type *et, int len, int cap)
{
  int v3; // r10
  int v4; // r1
  internal_abi_Type *typ; // r2
  uintptr v6; // r0
  int v7; // r3
  uintptr v8; // r4
  _BOOL4 v9; // r5
  uintptr v10; // r4
  unsigned int v11; // r0
  int v12; // r5
  _BOOL4 i; // r0
  unsigned int v14; // r0
  interface__0 size; // [sp+4h] [bp-10h]
  interface__0 sizea; // [sp+4h] [bp-10h]

  v4 = *(_DWORD *)(v3 + 8);
  typ = et;
  v6 = et->Size_;
  v7 = cap;
  if ( (et->Size_ | cap) >= 65536 && v6 )
  {
    v10 = et->Size_;
    runtime_udiv();
    v9 = v11 < cap;
    v6 = v10;
    v8 = v10 * cap;
    v7 = cap;
    typ = et;
  }
  else
  {
    v8 = v6 * cap;
    v9 = 0;
  }

  if ( v9 )
  {
    v12 = len;

LABEL_xB0C:
    if ( (v6 | v12) >= 65536 )
    {
      goto LABEL_xB5C;
    }

LABEL_xB18:
    for ( i = 0; ; i = v14 < v12 )
    {
      if ( !i )
      {
        goto LABEL_xB3C;
      }

      do
      {
        size._type = (internal_abi_Type *)&RTYPE_runtime_errorString;
        size.data = &sMakesliceLenOu;
        runtime_gopanic(size);

LABEL_xB3C:
        ;
      }
      while ( v12 < 0 );

      sizea._type = (internal_abi_Type *)&RTYPE_runtime_errorString;
      sizea.data = "\x1B\r1";
      runtime_gopanic(sizea);

LABEL_xB5C:
      if ( !v6 )
      {
        goto LABEL_xB18;
      }

      runtime_udiv();
    }
  }

  v12 = len;
  if ( len < 0 || v7 < len )
  {
    goto LABEL_xB0C;
  }

  return runtime_mallocgc(v8, typ, 1);
}
