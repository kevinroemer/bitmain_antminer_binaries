// fmt.(*pp).doPrint
void __gostk fmt__ptr_pp_doPrint(fmt_pp_0 *p, _slice_interface__0 a)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  _BOOL4 v5; // r1
  interface__0 v6; // r4
  internal_abi_Type *type; // r6
  _BOOL4 v8; // r6
  fmt_pp_0 *v9; // r1
  unsigned __int32 cap; // r7
  uint8 **v11; // r8
  uint8 *array; // r9
  uint8 *v13; // r1
  int len; // r2
  fmt_pp_0 *v15; // r3
  int v16; // [sp+8h] [bp-38h]
  runtime_slice v17; // [sp+18h] [bp-28h]
  bool isString; // [sp+2Bh] [bp-15h]
  int argNum; // [sp+2Ch] [bp-14h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = 0;
  v5 = 0;
  while ( a.len > v4 )
  {
    argNum = v4;
    v6 = a.array[v4];
    if ( v6._type )
    {
      isString = v5;
      type = a.array[v4]._type;
      ((void (*)(void))reflect__ptr_rtype_Kind)();
      v5 = isString;
      v8 = v16 == 24;
      v4 = argNum;
    }
    else
    {
      v8 = 0;
    }

    if ( v4 <= 0 || v8 || v5 )
    {
      v9 = p;
    }
    else
    {
      v9 = p;
      cap = p->buf.cap;
      v11 = (uint8 **)(p->buf.len + 1);
      array = p->buf.array;
      if ( cap < (unsigned int)v11 )
      {
        v17 = runtime_growslice(p->buf.array, (int)v11, cap, 1, (internal_abi_Type *)&RTYPE_uint8);
        v13 = (uint8 *)v17.array;
        len = v17.len;
        v15 = p;
        p->buf.cap = v17.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v11 = v13;
          v11[1] = v15->buf.array;
        }

        v15->buf.array = v13;
        v11 = (uint8 **)len;
        array = v13;
        v9 = p;
      }

      v9->buf.len = (signed __int32)v11;
      *((_BYTE *)v11 + (_DWORD)array - 1) = 32;
    }

    fmt__ptr_pp_printArg(v9, v6, 118);
    v4 = argNum + 1;
    v5 = v8;
  }
}
