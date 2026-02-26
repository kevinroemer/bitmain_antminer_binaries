// reflect.(*abiSeq).regAssign
bool __gostk reflect__ptr_abiSeq_regAssign(reflect_abiSeq *a, internal_abi_Type *t, uintptr offset)
{
  int v3; // r10
  int v4; // r1
  internal_abi_Type *v5; // r3
  unsigned int v6; // r5
  reflect_abiSeq *v7; // r4
  uintptr v8; // r5
  int j; // r0
  uintptr v11; // r4
  int k; // r0
  uintptr v14; // r4
  int m; // r0
  signed __int32 v17; // r2
  uintptr v18; // r4
  reflect_abiSeq *v19; // r5
  int v20; // r0
  uint32 Hash; // r0
  int v22; // r7
  int v23; // r3
  int v24; // r2
  reflect_abiSeq *v25; // r3
  unsigned int v26; // r7
  reflect_abiStep **v27; // r8
  reflect_abiStep *v28; // r1
  int v29; // r2
  int v30; // r7
  int v31; // r3
  int v32; // r2
  reflect_abiSeq *v33; // r3
  unsigned int v34; // r7
  reflect_abiStep **v35; // r8
  reflect_abiStep *v36; // r1
  int v37; // r2
  int v38; // r3
  unsigned int cap; // r7
  reflect_abiStep **v40; // r8
  reflect_abiStep *array; // r9
  reflect_abiStep *v42; // r1
  int len; // r2
  reflect_abiSeq *v44; // r3
  string s; // [sp+4h] [bp-4Ch]
  string sa; // [sp+4h] [bp-4Ch]
  runtime_slice v47; // [sp+18h] [bp-38h]
  runtime_slice v48; // [sp+18h] [bp-38h]
  runtime_slice v49; // [sp+18h] [bp-38h]
  internal_abi_Kind Kind; // [sp+2Bh] [bp-25h]
  uintptr Size; // [sp+2Ch] [bp-24h]
  int i; // [sp+30h] [bp-20h]
  signed __int32 v53; // [sp+34h] [bp-1Ch]
  int v54; // [sp+34h] [bp-1Ch]
  int v55; // [sp+34h] [bp-1Ch]
  int v56; // [sp+38h] [bp-18h] BYREF
  uintptr v57; // [sp+3Ch] [bp-14h]
  int v58; // [sp+40h] [bp-10h]
  signed __int32 fregs; // [sp+4Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = t;
  Kind = t->Kind_;
  v6 = Kind & 0x1F;
  if ( v6 > 16 )
  {
    if ( v6 <= 22 )
    {
      if ( v6 > 19 )
      {
        if ( v6 == 20 )
        {
          return reflect__ptr_abiSeq_assignIntN(a, offset, 4u, 2, 2u);
        }
      }

      else if ( v6 == 17 )
      {
        Hash = t[1].Hash;
        return !Hash || Hash == 1 && reflect__ptr_abiSeq_regAssign(a, (internal_abi_Type *)t[1].Size_, offset);
      }
    }
    else
    {
      if ( v6 <= 24 )
      {
        if ( v6 == 23 )
        {
          return reflect__ptr_abiSeq_assignIntN(a, offset, 4u, 3, 1u);
        }
        else
        {
          return reflect__ptr_abiSeq_assignIntN(a, offset, 4u, 2, 1u);
        }
      }

      if ( v6 == 25 )
      {
        v17 = t[1].Hash;
        v53 = v17;
        v18 = offset;
        v19 = a;
        v20 = 0;
        goto LABEL_x48AC;
      }

      if ( v6 != 26 )
      {
        goto LABEL_x4848;
      }
    }

    return reflect__ptr_abiSeq_assignIntN(a, offset, t->Size_, 1, 1u);
  }

  if ( v6 <= 11 )
  {
    if ( v6 > 6 )
    {
      if ( v6 <= 10 )
      {
        return reflect__ptr_abiSeq_assignIntN(a, offset, t->Size_, 1, 0);
      }

      return reflect__ptr_abiSeq_assignIntN(a, offset, 4u, 2, 0);
    }

    if ( v6 )
    {
      if ( v6 <= 5 )
      {
        return reflect__ptr_abiSeq_assignIntN(a, offset, t->Size_, 1, 0);
      }

      return reflect__ptr_abiSeq_assignIntN(a, offset, 4u, 2, 0);
    }

LABEL_x4848:
    runtime_printlock();
    s.str = (uint8 *)"t.Kind == ";
    s.len = 10;
    runtime_printstring(s);
    runtime_printuint(Kind & 0x1F);
    runtime_printnl();
    runtime_printunlock();
    sa.str = (uint8 *)&RTYPE_string;
    sa.len = (__int32)&sUnknownTypeKin;
    runtime_gopanic((interface__0)sa);
    while ( 1 )
    {
      v20 = i + 1;
      v17 = v53;
      v18 = offset;
      v19 = a;
      v5 = t;

LABEL_x48AC:
      if ( v20 >= v17 )
      {
        break;
      }

      if ( v20 >= v5[1].Hash )
      {
        runtime_panicIndex();
      }

      i = v20;
      if ( !reflect__ptr_abiSeq_regAssign(
              v19,
              *(internal_abi_Type **)(v5[1].PtrBytes + 12 * v20 + 4),
              v18 + *(_DWORD *)(v5[1].PtrBytes + 12 * v20 + 8)) )
      {
        return 0;
      }
    }

    return 1;
  }

  if ( v6 <= 14 )
  {
    if ( v6 != 12 )
    {
      v7 = a;
      if ( reflect_floatArgRegs < a->fregs + 1 || reflect_floatRegSize < t->Size_ )
      {
        return 0;
      }

      Size = t->Size_;
      v8 = offset;
      for ( j = 0; j <= 0; j = 1 )
      {
        ((void (__fastcall *)(_DWORD, int *))loc_8ECB8)(0, &v56);
        v56 = 4;
        v57 = v8;
        v58 = v38;
        fregs = v7->fregs;
        cap = v7->steps.cap;
        v40 = (reflect_abiStep **)(v7->steps.len + 1);
        array = v7->steps.array;
        if ( cap < (unsigned int)v40 )
        {
          v49 = runtime_growslice(v7->steps.array, (int)v40, cap, 1, (internal_abi_Type *)&RTYPE_reflect_abiStep);
          v42 = (reflect_abiStep *)v49.array;
          len = v49.len;
          v44 = a;
          a->steps.cap = v49.cap;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v40 = v42;
            v40[1] = v44->steps.array;
          }

          v44->steps.array = v42;
          v7 = a;
          v8 = offset;
          v40 = (reflect_abiStep **)len;
        }

        v7->steps.len = (signed __int32)v40;
        ((void (*)(void))loc_8F0A4)();
        ++v7->fregs;
      }

      return 1;
    }

    return reflect__ptr_abiSeq_assignIntN(a, offset, t->Size_, 1, 0);
  }

  if ( v6 == 15 )
  {
    if ( reflect_floatArgRegs < a->fregs + 2 || reflect_floatRegSize < 4 )
    {
      return 0;
    }

    v11 = offset;
    for ( k = 0; k < 2; k = v30 + 1 )
    {
      ((void (__fastcall *)(_DWORD, int *, int))loc_8ECB8)(0, &v56, k);
      v56 = 4;
      v57 = v11 + 4 * v32;
      v58 = 4;
      fregs = v33->fregs;
      v34 = v33->steps.cap;
      v35 = (reflect_abiStep **)(v33->steps.len + 1);
      if ( v34 < (unsigned int)v35 )
      {
        v55 = v32;
        v48 = runtime_growslice(v33->steps.array, (int)v35, v34, 1, (internal_abi_Type *)&RTYPE_reflect_abiStep);
        v36 = (reflect_abiStep *)v48.array;
        v37 = v48.len;
        v33 = a;
        a->steps.cap = v48.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v35 = v36;
          v35[1] = v33->steps.array;
        }

        v33->steps.array = v36;
        v11 = offset;
        v35 = (reflect_abiStep **)v37;
        v32 = v55;
      }

      v33->steps.len = (signed __int32)v35;
      v30 = v32;
      ((void (*)(void))loc_8F0A4)();
      ++*(_DWORD *)(v31 + 32);
    }

    return 1;
  }
  else
  {
    if ( reflect_floatArgRegs < a->fregs + 2 || reflect_floatRegSize < 8 )
    {
      return 0;
    }

    v14 = offset;
    for ( m = 0; m < 2; m = v22 + 1 )
    {
      ((void (__fastcall *)(_DWORD, int *, int))loc_8ECB8)(0, &v56, m);
      v56 = 4;
      v57 = v14 + 8 * v24;
      v58 = 8;
      fregs = v25->fregs;
      v26 = v25->steps.cap;
      v27 = (reflect_abiStep **)(v25->steps.len + 1);
      if ( v26 < (unsigned int)v27 )
      {
        v54 = v24;
        v47 = runtime_growslice(v25->steps.array, (int)v27, v26, 1, (internal_abi_Type *)&RTYPE_reflect_abiStep);
        v28 = (reflect_abiStep *)v47.array;
        v29 = v47.len;
        v25 = a;
        a->steps.cap = v47.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v27 = v28;
          v27[1] = v25->steps.array;
        }

        v25->steps.array = v28;
        v14 = offset;
        v27 = (reflect_abiStep **)v29;
        v24 = v54;
      }

      v25->steps.len = (signed __int32)v27;
      v22 = v24;
      ((void (*)(void))loc_8F0A4)();
      ++*(_DWORD *)(v23 + 32);
    }

    return 1;
  }
}
