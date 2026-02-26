// strings.(*Builder).Grow
void __gostk strings__ptr_Builder_Grow(strings_Builder *b, int n)
{
  strings_Builder **v2; // r8
  int v3; // r10
  int v4; // r1
  strings_Builder *v5; // r0
  interface__0 e; // [sp+4h] [bp-8h]
  interface__0 ea; // [sp+4h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = b;
  if ( b->addr )
  {
    if ( b != b->addr )
    {
LABEL_xD58:
      ea._type = (internal_abi_Type *)&RTYPE_string;
      ea.data = (void *)&stru_375928;
      runtime_gopanic(ea);
    }
  }
  else
  {
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v5;
      v2[1] = v5->addr;
    }

    v5->addr = v5;
  }

  if ( n < 0 )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &sStringsBuilder_10;
    runtime_gopanic(e);
    goto LABEL_xD58;
  }

  if ( n > v5->buf.cap - v5->buf.len )
  {
    strings__ptr_Builder_grow(v5, n);
  }
}
