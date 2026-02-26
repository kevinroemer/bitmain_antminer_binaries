// fmt.(*pp).printArg
void __gostk fmt__ptr_pp_printArg(fmt_pp_0 *p, interface__0 arg, int32 verb)
{
  void **v3; // r8
  int v4; // r10
  int v5; // r1
  internal_abi_Type *type; // r0
  fmt_pp_0 *v7; // r1
  __int64 v8; // r2
  int32 v9; // r3
  unsigned int Hash; // r4
  unsigned int v11; // r0
  internal_abi_Type *v12; // r4
  unsigned int v13; // r2
  void *v14; // r1
  fmt_pp_0 *v15; // r2
  internal_abi_Type *v16; // r0
  int v17; // r2
  void *data; // r1
  reflect_Value v; // [sp+4h] [bp-44h]
  string v_4; // [sp+8h] [bp-40h]
  reflect_Value v_4a; // [sp+8h] [bp-40h]
  complex128 v_4b; // [sp+8h] [bp-40h]
  reflect_Value v_4c; // [sp+8h] [bp-40h]
  reflect_Value v_4d; // [sp+8h] [bp-40h]
  string v_4e; // [sp+8h] [bp-40h]
  interface__0 v26; // [sp+14h] [bp-34h]
  string size; // [sp+18h] [bp-30h]
  unsigned int v28; // [sp+20h] [bp-28h]
  unsigned int v29; // [sp+40h] [bp-8h]
  fmt_fmt *p_fmt; // [sp+44h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  type = arg._type;
  v7 = p;
  p->arg._type = arg._type;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    LODWORD(v8) = arg.data;
    *v3 = arg.data;
    v3[1] = v7->arg.data;
    v3[2] = v7->value.typ_;
    v3[3] = v7->value.ptr;
  }
  else
  {
    LODWORD(v8) = arg.data;
  }

  v7->arg.data = (void *)v8;
  v7->value.flag = 0;
  v7->value.typ_ = nullptr;
  v7->value.ptr = nullptr;
  if ( type )
  {
    v9 = verb;
    if ( verb == 84 )
    {
      p_fmt = &v7->fmt;
      v_4.str = (uint8 *)((int (__gostk *)(internal_abi_Type *))reflect__ptr_rtype_String)(type);
      fmt__ptr_fmt_fmtS(p_fmt, v_4);
      return;
    }

    if ( verb == 112 )
    {
      HIDWORD(v8) = type->Kind_ & 0x1F;
      if ( (type->Kind_ & 0x20) == 0 )
      {
        HIDWORD(v8) |= 128u;
      }

      v_4a.typ_ = type;
      *(_QWORD *)&v_4a.ptr = v8;
      fmt__ptr_pp_fmtPointer(v7, v_4a, 112);
      return;
    }

    Hash = type->Hash;
    if ( Hash <= 2374134933 )
    {
      if ( Hash <= 1383266396 )
      {
        if ( Hash <= 1042483156 )
        {
          if ( Hash == 125357496 )
          {
            if ( type == &RTYPE_string )
            {
              fmt__ptr_pp_fmtString(v7, *(string *)v8, verb);
              return;
            }
          }

          else if ( Hash == 1042483156 && type == &RTYPE_int16 )
          {
            fmt__ptr_pp_fmtInteger(v7, *(__int16 *)v8, 1, verb);
            return;
          }

          goto LABEL_x2514;
        }

        if ( Hash == 1138420276 )
        {
          if ( type == &RTYPE_int8 )
          {
            fmt__ptr_pp_fmtInteger(v7, *(char *)v8, 1, verb);
            return;
          }

          goto LABEL_x2514;
        }

        if ( Hash == 1383266396 && type == &RTYPE_uintptr )
        {
LABEL_x24EC:
          fmt__ptr_pp_fmtInteger(v7, *(unsigned int *)v8, 0, verb);
          return;
        }

LABEL_x2514:
        if ( !fmt__ptr_pp_handleMethods(v7, verb) )
        {
          v16 = arg._type;
          if ( arg._type )
          {
            v17 = arg._type->Kind_ & 0x1F;
            if ( (arg._type->Kind_ & 0x20) == 0 )
            {
              v17 |= 128u;
            }

            data = arg.data;
          }
          else
          {
            v17 = 0;
            v16 = nullptr;
            data = nullptr;
          }

          v_4d.typ_ = v16;
          *(_QWORD *)&v_4d.ptr = __PAIR64__(v17, (unsigned int)data);
          fmt__ptr_pp_printValue(p, v_4d, verb, 0);
        }

        return;
      }

      if ( Hash > 1810709754 )
      {
        if ( Hash == 1988686348 )
        {
          if ( type == &RTYPE_complex128 )
          {
            fmt__ptr_pp_fmtComplex(v7, *(complex128 *)v8, 128, verb);
            return;
          }
        }

        else if ( Hash == -2130427803 )
        {
          if ( type == &RTYPE__slice_uint8 )
          {
            size.str = (uint8 *)"[]byte";
            size.len = 6;
            fmt__ptr_pp_fmtBytes(v7, *(_slice_uint8 *)v8, verb, size);
            return;
          }
        }

        else if ( Hash == -1920832363 && type == &RTYPE_float32 )
        {
          fmt__ptr_pp_fmtFloat(v7, *(float *)v8, 32, verb);
          return;
        }

        goto LABEL_x2514;
      }

      if ( Hash == 1694305596 )
      {
        if ( type == &RTYPE_uint_0 )
        {
          goto LABEL_x24EC;
        }

        goto LABEL_x2514;
      }

      if ( Hash != 1810709754 || type != &RTYPE_int32 )
      {
        goto LABEL_x2514;
      }

LABEL_x20E4:
      fmt__ptr_pp_fmtInteger(v7, *(int *)v8, 1, verb);
      return;
    }

    if ( Hash <= 2953551688 )
    {
      if ( Hash > 2472095124 )
      {
        if ( Hash == -1787590279 )
        {
          if ( type == &RTYPE_uint8 )
          {
            fmt__ptr_pp_fmtInteger(v7, *(unsigned __int8 *)v8, 0, verb);
            return;
          }
        }

        else if ( Hash == -1713971901 )
        {
          if ( type == &RTYPE_int64 )
          {
            fmt__ptr_pp_fmtInteger(v7, *(_QWORD *)v8, 1, verb);
            return;
          }
        }

        else if ( Hash == -1341415608 && type == &RTYPE_bool )
        {
          fmt__ptr_pp_fmtBool(v7, *(_BYTE *)v8, verb);
          return;
        }
      }

      else if ( Hash == -1882903077 )
      {
        if ( type == &RTYPE_uint64 )
        {
          fmt__ptr_pp_fmtInteger(v7, *(_QWORD *)v8, 0, verb);
          return;
        }
      }

      else if ( Hash == -1822872172 && type == &RTYPE_float64 )
      {
        fmt__ptr_pp_fmtFloat(v7, *(float64 *)v8, 64, verb);
        return;
      }

      goto LABEL_x2514;
    }

    if ( Hash <= 3413333906 )
    {
      if ( Hash == -1041243230 )
      {
        if ( type == &RTYPE_complex64 )
        {
          v_4b.real = *(float *)v8;
          v_4b.imag = *(float *)(v8 + 4);
          fmt__ptr_pp_fmtComplex(v7, v_4b, 64, verb);
          return;
        }

        goto LABEL_x2514;
      }

      if ( Hash != -881633390 || type != &RTYPE_int )
      {
        goto LABEL_x2514;
      }

      goto LABEL_x20E4;
    }

    if ( Hash == -647812973 )
    {
      if ( type == &RTYPE_uint16 )
      {
        fmt__ptr_pp_fmtInteger(v7, *(unsigned __int16 *)v8, 0, verb);
        return;
      }

      goto LABEL_x2514;
    }

    if ( Hash != -537681841 )
    {
      if ( Hash == -383256093 && type == &RTYPE_uint32 )
      {
        goto LABEL_x24EC;
      }

      goto LABEL_x2514;
    }

    if ( type != &RTYPE_reflect_Value )
    {
      goto LABEL_x2514;
    }

    v11 = *(_DWORD *)(v8 + 8);
    v12 = *(internal_abi_Type **)v8;
    v13 = *(_DWORD *)(v8 + 4);
    if ( !v11 || (v11 & 0x60) != 0 )
    {
LABEL_x24B0:
      v_4c.typ_ = v12;
      *(_QWORD *)&v_4c.ptr = __PAIR64__(v11, v13);
      fmt__ptr_pp_printValue(v7, v_4c, v9, 0);
      return;
    }

    v28 = v11;
    v29 = v13;
    v.typ_ = v12;
    *(_QWORD *)&v.ptr = __PAIR64__(v11, v13);
    v26 = reflect_valueInterface(v, 1);
    v14 = v26.data;
    v15 = p;
    p->arg._type = v26._type;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v3 = v14;
      v3[1] = v15->arg.data;
    }

    v15->arg.data = v14;
    if ( !fmt__ptr_pp_handleMethods(v15, verb) )
    {
      v11 = v28;
      v7 = p;
      v13 = v29;
      v9 = verb;
      goto LABEL_x24B0;
    }
  }

  else if ( verb == 84 || verb == 118 )
  {
    v_4e.str = (uint8 *)"<nil>";
    v_4e.len = 5;
    fmt__ptr_fmt_padString(&v7->fmt, v_4e);
  }
  else
  {
    fmt__ptr_pp_badVerb(v7, verb);
  }
}
