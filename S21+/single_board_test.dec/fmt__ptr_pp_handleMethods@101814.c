// fmt.(*pp).handleMethods
bool __gostk fmt__ptr_pp_handleMethods(fmt_pp_0 *p, int32 verb)
{
  int v2; // r10
  int v3; // r1
  fmt_pp_0 *v4; // r1
  int32 v5; // r2
  internal_abi_Type *type; // r2
  internal_abi_Type *len; // r3
  internal_abi_Type *v8; // r3
  internal_abi_Type *v9; // r0
  void *v10; // r3
  int v11; // r0
  internal_abi_Type *v12; // r3
  internal_abi_Type *v13; // r1
  void *v14; // r2
  int v15; // r0
  internal_abi_Type *v16; // r1
  void *v17; // r2
  int v18; // r0
  internal_abi_Type *v19; // r0
  void *v20; // r3
  int v21; // r0
  string v22; // [sp+8h] [bp-D8h]
  _BYTE v23[12]; // [sp+8h] [bp-D8h]
  int32 verb_0; // [sp+18h] [bp-C8h]
  runtime__defer_0 v25; // [sp+1Ch] [bp-C4h] BYREF
  runtime__defer_0 v26; // [sp+34h] [bp-ACh] BYREF
  runtime__defer_0 d; // [sp+4Ch] [bp-94h] BYREF
  runtime__defer_0 v28; // [sp+64h] [bp-7Ch] BYREF
  void *v29; // [sp+7Ch] [bp-64h]
  void *v30; // [sp+80h] [bp-60h]
  void *data; // [sp+84h] [bp-5Ch]
  fmt_fmt *f; // [sp+88h] [bp-58h]
  internal_abi_Type *v33; // [sp+8Ch] [bp-54h]
  _DWORD v34[5]; // [sp+90h] [bp-50h] BYREF
  _DWORD v35[5]; // [sp+A4h] [bp-3Ch] BYREF
  _DWORD v36[5]; // [sp+B8h] [bp-28h] BYREF
  _DWORD v37[5]; // [sp+CCh] [bp-14h] BYREF
  bool result; // [sp+ECh] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  result = 0;
  v4 = p;
  if ( p->erroring )
  {
    runtime_deferreturn();
    return result;
  }

  v5 = verb;
  if ( verb == 119 )
  {
    type = p->arg._type;
    if ( type )
    {
      v22.len = (__int32)runtime_typeAssert(&fmt__typeAssert_2, type);
      type = (internal_abi_Type *)v22.len;
      v4 = p;
    }

    if ( !type || !v4->wrapErrs )
    {
      fmt__ptr_pp_badVerb(v4, 119);
      runtime_deferreturn();
      return 1;
    }

    v5 = 118;
  }

  verb_0 = v5;
  len = v4->arg._type;
  data = v4->arg.data;
  if ( len )
  {
    v22.len = (__int32)runtime_typeAssert(&fmt__typeAssert_3, len);
    len = (internal_abi_Type *)v22.len;
    v4 = p;
    v5 = verb_0;
  }

  if ( len )
  {
    v33 = len;
    result = 1;
    v19 = v4->arg._type;
    v20 = v4->arg.data;
    v37[0] = fmt__ptr_pp_handleMethods_deferwrap1;
    v37[1] = v4;
    v37[2] = v19;
    v37[3] = v20;
    v37[4] = v5;
    v28.fn = (func)v37;
    runtime_deferprocStack(&v28);
    if ( !v21 )
    {
      (*(void (__gostk **)(void *, const char *, fmt_pp_0 *, int32))&v33->TFlag)(data, "X\r.", p, verb_0);
    }

    runtime_deferreturn();
  }
  else
  {
    if ( v4->fmt.fmtFlags.sharpV )
    {
      v8 = v4->arg._type;
      v30 = v4->arg.data;
      if ( v8 )
      {
        v22.len = (__int32)runtime_typeAssert(&fmt__typeAssert_4, v8);
        v8 = (internal_abi_Type *)v22.len;
        v4 = p;
        v5 = verb_0;
      }

      if ( v8 )
      {
        v33 = v8;
        result = 1;
        v9 = v4->arg._type;
        v10 = v4->arg.data;
        v36[0] = fmt__ptr_pp_handleMethods_deferwrap2;
        v36[1] = v4;
        v36[2] = v9;
        v36[3] = v10;
        v36[4] = v5;
        d.fn = (func)v36;
        runtime_deferprocStack(&d);
        if ( !v11 )
        {
          f = &p->fmt;
          v22.str = (uint8 *)(*(int (__gostk **)(void *))&v33->TFlag)(v30);
          fmt__ptr_fmt_fmtS(f, v22);
        }

        runtime_deferreturn();
        return result;
      }

      goto LABEL_xB48;
    }

    if ( v5 > 113 )
    {
      if ( v5 != 115 && v5 != 118 && v5 != 120 )
      {
        goto LABEL_xB48;
      }
    }

    else if ( v5 != 88 && v5 != 113 )
    {
      goto LABEL_xB48;
    }

    v12 = v4->arg._type;
    if ( !v12 )
    {
LABEL_xB48:
      runtime_deferreturn();
      return 0;
    }

    v29 = v4->arg.data;
    *(retval_1A1AC *)&v23[4] = runtime_interfaceSwitch(&fmt__interfaceSwitch_0, v12);
    v33 = *(internal_abi_Type **)&v23[8];
    if ( *(_DWORD *)&v23[4] )
    {
      if ( *(_DWORD *)&v23[4] != 1 )
      {
        goto LABEL_xB48;
      }

      result = 1;
      v13 = p->arg._type;
      v14 = p->arg.data;
      v34[0] = fmt__ptr_pp_handleMethods_deferwrap4;
      v34[1] = p;
      v34[2] = v13;
      v34[3] = v14;
      v34[4] = verb_0;
      v25.fn = (func)v34;
      runtime_deferprocStack(&v25);
      if ( !v15 )
      {
        *(_DWORD *)v23 = (*(int (__gostk **)(void *))&v33->TFlag)(v29);
        fmt__ptr_pp_fmtString(p, *(string *)v23, verb_0);
      }

      runtime_deferreturn();
    }
    else
    {
      result = 1;
      v16 = p->arg._type;
      v17 = p->arg.data;
      v35[0] = fmt__ptr_pp_handleMethods_deferwrap3;
      v35[1] = p;
      v35[2] = v16;
      v35[3] = v17;
      v35[4] = verb_0;
      v26.fn = (func)v35;
      runtime_deferprocStack(&v26);
      if ( !v18 )
      {
        *(_DWORD *)v23 = (*(int (__gostk **)(void *))&v33->TFlag)(v29);
        fmt__ptr_pp_fmtString(p, *(string *)v23, verb_0);
      }

      runtime_deferreturn();
    }
  }

  return result;
}
