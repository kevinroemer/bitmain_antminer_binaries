// crypto/elliptic.Unmarshal
retval_17E948 __gostk crypto_elliptic_Unmarshal(crypto_elliptic_Curve_0 curve, _slice_uint8 data)
{
  math_big_Word **v2; // r8
  int v3; // r10
  int v4; // r1
  internal_abi_ITab *tab; // r0
  internal_abi_ITab *v6; // r1
  signed int v7; // r0
  signed __int32 cap; // r6
  math_big_Word *array; // r2
  math_big_Int *v10; // r3
  signed __int32 v11; // r3
  signed __int32 v12; // r5
  math_big_Word *v13; // r2
  math_big_Int *v14; // r3
  math_big_nat s; // [sp+4h] [bp-3Ch]
  math_big_nat sa; // [sp+4h] [bp-3Ch]
  internal_abi_Type *v17; // [sp+8h] [bp-38h]
  math_big_Int *p_math_big_Int; // [sp+8h] [bp-38h]
  math_big_Int *v19; // [sp+8h] [bp-38h]
  _slice_uint8 buf; // [sp+10h] [bp-30h]
  _slice_uint8 bufa; // [sp+10h] [bp-30h]
  math_big_nat v23; // [sp+1Ch] [bp-24h]
  math_big_nat v24; // [sp+1Ch] [bp-24h]
  signed __int32 byteLen; // [sp+28h] [bp-18h]
  unsigned __int32 v26; // [sp+2Ch] [bp-14h]
  signed int v27; // [sp+30h] [bp-10h]
  math_big_Int *v28; // [sp+34h] [bp-Ch]
  math_big_Int *v29; // [sp+38h] [bp-8h]
  math_big_Int *p; // [sp+3Ch] [bp-4h]
  retval_17E948 x; // [sp+58h] [bp+18h]
  retval_17E948 buf_4; // 0:^14.8

  v4 = *(_DWORD *)(v3 + 8);
  tab = curve.tab;
  if ( curve.tab )
  {
    tab = runtime_typeAssert(&crypto_elliptic__typeAssert_0, curve.tab->Type);
    v6 = curve.tab;
  }
  else
  {
    v6 = nullptr;
  }

  if ( tab )
  {
    ((void (*)(void))tab->Fun[0])();
    return buf_4;
  }
  else
  {
    ((void (*)(void))v6[1].Hash)();
    v7 = (signed int)&v17->GCData[((unsigned int)((int)(v17->GCData + 7) >> 31) >> 29) + 7];
    if ( data.len == 2 * (v7 >> 3) + 1 )
    {
      if ( !data.len )
      {
        runtime_panicIndex();
      }

      if ( *data.array == 4 )
      {
        byteLen = v7 >> 3;
        v27 = (signed int)&v17->GCData[((unsigned int)((int)(v17->GCData + 7) >> 31) >> 29) + 7];
        ((void (*)(void))curve.tab[1].Hash)();
        v26 = byteLen + 1;
        p = (math_big_Int *)v17->Size_;
        p_math_big_Int = (math_big_Int *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
        if ( data.cap < (unsigned int)(byteLen + 1) )
        {
          runtime_panicSliceAcap();
        }

        if ( byteLen == -1 )
        {
          runtime_panicSliceB();
        }

        v29 = p_math_big_Int;
        cap = p_math_big_Int->abs.cap;
        *(_QWORD *)&s.array = *(_QWORD *)&p_math_big_Int->abs.array;
        s.cap = cap;
        buf.array = &data.array[((1 - data.cap) >> 31) & 1];
        buf.len = byteLen;
        buf.cap = data.cap - 1;
        v23 = math_big_nat_setBytes(s, buf);
        array = v23.array;
        v10 = v29;
        v29->abs.len = v23.len;
        v29->abs.cap = v23.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = array;
          v2[1] = v10->abs.array;
        }

        v10->abs.array = array;
        v10->neg = 0;
        v19 = (math_big_Int *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
        if ( data.len < v26 )
        {
          runtime_panicSliceB();
        }

        v28 = v19;
        v11 = data.cap - (v27 >> 3);
        v12 = v19->abs.cap;
        *(_QWORD *)&sa.array = *(_QWORD *)&v19->abs.array;
        sa.cap = v12;
        bufa.array = &data.array[v26 & ((1 - v11) >> 31)];
        bufa.len = data.len - (v27 >> 3) - 1;
        bufa.cap = v11 - 1;
        v24 = math_big_nat_setBytes(sa, bufa);
        v13 = v24.array;
        v14 = v28;
        v28->abs.len = v24.len;
        v28->abs.cap = v24.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = v13;
          v2[1] = v14->abs.array;
        }

        v14->abs.array = v13;
        v14->neg = 0;
        if ( math_big__ptr_Int_Cmp(v29, p) < 0 && math_big__ptr_Int_Cmp(v28, p) < 0 )
        {
          if ( ((unsigned __int8 (__gostk *)(void *, math_big_Int *, math_big_Int *))curve.tab[1].Type)(
                 curve.data,
                 v29,
                 v28) )
          {
            x.x = v29;
            x.y = v28;
          }
          else
          {
            x.x = nullptr;
            x.y = nullptr;
          }
        }
        else
        {
          x.x = nullptr;
          x.y = nullptr;
        }
      }
      else
      {
        x.x = nullptr;
        x.y = nullptr;
      }
    }
    else
    {
      x.x = nullptr;
      x.y = nullptr;
    }
  }

  return x;
}
