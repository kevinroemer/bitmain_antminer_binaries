// encoding/asn1.makeBigInt
retval_18F428 __gostk encoding_asn1_makeBigInt(math_big_Int *n)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  math_big_Int *v4; // r0
  signed __int32 v5; // r1
  int v6; // r2
  signed __int32 v7; // r2
  math_big_Word *array; // r3
  signed __int32 v9; // r4
  math_big_Word *v10; // r5
  signed __int32 v11; // r6
  bool v12; // r0
  signed __int32 i; // r3
  int v14; // r1
  _2_encoding_asn1_encoder *p__2_encoding_asn1_encoder; // r1
  void *data; // r2
  void *v17; // r0
  encoding_asn1_encoder *v18; // r2
  _2_encoding_asn1_encoder *v19; // r1
  void *v20; // r2
  void *v21; // r0
  encoding_asn1_encoder *v22; // r2
  _slice_uint8 et; // [sp+4h] [bp-5Ch]
  string eta; // [sp+4h] [bp-5Ch]
  _slice_uint8 etb; // [sp+4h] [bp-5Ch]
  _slice_uint8 len; // [sp+8h] [bp-58h]
  _slice_uint8 lena; // [sp+8h] [bp-58h]
  math_big_Word *v28; // [sp+10h] [bp-50h]
  math_big_Word *v29; // [sp+10h] [bp-50h]
  signed __int32 v30; // [sp+14h] [bp-4Ch]
  signed __int32 v31; // [sp+18h] [bp-48h]
  signed __int32 v32; // [sp+20h] [bp-40h]
  math_big_Word *v33; // [sp+38h] [bp-28h]
  encoding_asn1_encoder *val_8; // [sp+44h] [bp-1Ch]
  encoding_asn1_encoder *val_8a; // [sp+44h] [bp-1Ch]
  math_big_Int x; // [sp+48h] [bp-18h] BYREF
  string v37; // [sp+58h] [bp-8h]
  retval_18F428 result; // [sp+68h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = n;
  if ( n )
  {
    v5 = n->abs.len;
    if ( v5 )
    {
      if ( n->neg )
      {
        v6 = -1;
      }
      else
      {
        v6 = 1;
      }
    }
    else
    {
      v6 = 0;
    }

    if ( v6 >= 0 )
    {
      if ( v5 )
      {
        if ( n->neg )
        {
          v14 = -1;
        }
        else
        {
          v14 = 1;
        }
      }
      else
      {
        v14 = 0;
      }

      if ( v14 )
      {
        lena = math_big__ptr_Int_Bytes(n);
        if ( lena.len && (*lena.array & 0x80) != 0 )
        {
          p__2_encoding_asn1_encoder = (_2_encoding_asn1_encoder *)runtime_newobject((internal_abi_Type *)&RTYPE__2_encoding_asn1_encoder);
          data = encoding_asn1_byte00Encoder.data;
          (*p__2_encoding_asn1_encoder)[0].tab = encoding_asn1_byte00Encoder.tab;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier1();
            *v1 = data;
          }

          val_8 = (encoding_asn1_encoder *)p__2_encoding_asn1_encoder;
          (*p__2_encoding_asn1_encoder)[0].data = data;
          v17 = runtime_convTslice(lena);
          v18 = val_8;
          val_8[1].tab = go_itab_encoding_asn1_bytesEncoder_comma_encoding_asn1_encoder;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v1 = v17;
            v1[1] = v18[1].data;
          }

          v18[1].data = v17;
          et.array = (uint8 *)v18;
          *(_QWORD *)&et.len = 8589934594LL;
          result._r0.tab = (internal_abi_ITab *)go_itab_encoding_asn1_multiEncoder_comma_encoding_asn1_encoder;
          result._r0.data = runtime_convTslice(et);
          result._r1.tab = nullptr;
          result._r1.data = nullptr;
        }
        else
        {
          result._r0.tab = (internal_abi_ITab *)go_itab_encoding_asn1_bytesEncoder_comma_encoding_asn1_encoder;
          result._r0.data = runtime_convTslice(lena);
          result._r1.tab = nullptr;
          result._r1.data = nullptr;
        }
      }
      else
      {
        result._r0 = encoding_asn1_byte00Encoder;
        result._r1.tab = nullptr;
        result._r1.data = nullptr;
      }
    }
    else
    {
      x.neg = 0;
      memset(&x.abs, 0, sizeof(x.abs));
      if ( n != &x )
      {
        v7 = n->abs.len;
        array = n->abs.array;
        if ( v7 > 0 )
        {
          v33 = n->abs.array;
          v32 = n->abs.len;
          if ( v7 == 1 )
          {
            v28 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
            array = v33;
            v7 = 1;
            v10 = v28;
            v11 = 1;
          }
          else
          {
            v30 = v7 + 4;
            v29 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, v7, v7 + 4);
            array = v33;
            v7 = v32;
            v10 = v29;
            v11 = v30;
          }

          v4 = n;
        }
        else
        {
          v9 = n->abs.len;
          v10 = nullptr;
          v11 = 0;
        }

        if ( v10 != array )
        {
          v31 = v7;
          runtime_memmove();
          v4 = n;
          v7 = v31;
        }

        x.abs.len = v7;
        x.abs.cap = v11;
        x.abs.array = v10;
        x.neg = v4->neg;
      }

      if ( x.abs.len )
      {
        v12 = !x.neg;
      }
      else
      {
        v12 = 0;
      }

      x.neg = v12;
      math_big__ptr_Int_Sub(&x, &x, encoding_asn1_bigOne);
      len = math_big__ptr_Int_Bytes(&x);
      for ( i = 0; i < len.len; ++i )
      {
        len.array[i] = ~len.array[i];
      }

      if ( len.len && (*len.array & 0x80) != 0 )
      {
        result._r0.tab = (internal_abi_ITab *)go_itab_encoding_asn1_bytesEncoder_comma_encoding_asn1_encoder;
        result._r0.data = runtime_convTslice(len);
        result._r1.tab = nullptr;
        result._r1.data = nullptr;
      }
      else
      {
        v19 = (_2_encoding_asn1_encoder *)runtime_newobject((internal_abi_Type *)&RTYPE__2_encoding_asn1_encoder);
        v20 = encoding_asn1_byteFFEncoder.data;
        (*v19)[0].tab = encoding_asn1_byteFFEncoder.tab;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          *v1 = v20;
        }

        val_8a = (encoding_asn1_encoder *)v19;
        (*v19)[0].data = v20;
        v21 = runtime_convTslice(len);
        v22 = val_8a;
        val_8a[1].tab = go_itab_encoding_asn1_bytesEncoder_comma_encoding_asn1_encoder;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = v21;
          v1[1] = v22[1].data;
        }

        v22[1].data = v21;
        etb.array = (uint8 *)v22;
        *(_QWORD *)&etb.len = 8589934594LL;
        result._r0.tab = (internal_abi_ITab *)go_itab_encoding_asn1_multiEncoder_comma_encoding_asn1_encoder;
        result._r0.data = runtime_convTslice(etb);
        result._r1.tab = nullptr;
        result._r1.data = nullptr;
      }
    }
  }
  else
  {
    v37.str = (uint8 *)"empty integer";
    v37.len = 13;
    eta.str = (uint8 *)"empty integer";
    eta.len = 13;
    result._r0.tab = nullptr;
    result._r0.data = nullptr;
    result._r1.tab = (internal_abi_ITab *)"`]-";
    result._r1.data = runtime_convTstring(eta);
  }

  return result;
}
