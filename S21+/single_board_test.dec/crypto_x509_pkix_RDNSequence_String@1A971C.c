// crypto/x509/pkix.RDNSequence.String
// local variable allocation has failed, the output may be wrong!
string __gostk crypto_x509_pkix_RDNSequence_String(crypto_x509_pkix_RDNSequence_0 r)
{
  int v1; // r10
  int v2; // r1
  int len; // r3
  crypto_x509_pkix_RelativeDistinguishedNameSET_0 *array; // r4
  string v5; // r0
  uint8 *str; // r2
  __int32 *v7; // r6
  __int32 v8; // r5
  int v9; // r6
  string v10; // kr00_8
  int v11; // r7
  string v12; // r8
  string v13; // kr10_8
  uint8 *v14; // r2
  __int32 v15; // r0
  int32 *v16; // r0
  unsigned int cap; // r1
  string v18; // r2
  int pos; // r4
  int v20; // r5
  uint8 *v21; // r0
  signed __int32 v22; // r1
  uint8 *v23; // r2
  signed __int32 v24; // r3
  unsigned int v25; // r4
  uint8 v26; // r5
  char v27; // r5
  retval_7D5F8 v28; // r6
  _BOOL4 v29; // r4
  int v30; // r4
  _slice_interface__0 buf; // [sp+4h] [bp-E0h]
  _slice_int32 a0; // [sp+8h] [bp-DCh]
  string a1; // [sp+10h] [bp-D4h]
  string a1a; // [sp+10h] [bp-D4h]
  string a1_4a; // [sp+14h] [bp-D0h]
  retval_1933CC a1_4; // [sp+14h] [bp-D0h]
  string a1_4b; // [sp+14h] [bp-D0h]
  runtime_slice a2; // [sp+18h] [bp-CCh]
  runtime_slice a2a; // [sp+18h] [bp-CCh]
  runtime_tmpBuf v40; // [sp+30h] [bp-B4h] BYREF
  runtime_tmpBuf v41; // [sp+50h] [bp-94h] BYREF
  signed __int32 v42; // [sp+70h] [bp-74h]
  int n; // [sp+74h] [bp-70h]
  int oldCap; // [sp+78h] [bp-6Ch]
  unsigned int v45; // [sp+7Ch] [bp-68h]
  __int32 v46; // [sp+80h] [bp-64h]
  int v47; // [sp+84h] [bp-60h]
  __int32 v48; // [sp+88h] [bp-5Ch]
  int k; // [sp+8Ch] [bp-58h]
  int j; // [sp+90h] [bp-54h]
  int i; // [sp+94h] [bp-50h]
  int v52; // [sp+98h] [bp-4Ch]
  unsigned int v53; // [sp+9Ch] [bp-48h]
  retval_7D5F8 c; // [sp+A0h] [bp-44h] OVERLAPPED
  uint8 *v55; // [sp+A8h] [bp-3Ch]
  string v56; // [sp+ACh] [bp-38h]
  crypto_x509_pkix_AttributeTypeAndValue_0 tv; // [sp+B4h] [bp-30h]
  string v58; // [sp+C8h] [bp-1Ch]
  uint8 *typeName_str; // [sp+D0h] [bp-14h]
  int32 *v60; // [sp+D4h] [bp-10h]
  interface__0 Value; // [sp+D8h] [bp-Ch] BYREF
  __int32 v62; // [sp+E0h] [bp-4h]
  string result; // [sp+F4h] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  len = r.len;
  array = r.array;
  v5 = 0;
  str = nullptr;
  while ( len > (int)v5.str )
  {
    if ( len <= len - (unsigned int)v5.str - 1 )
    {
      runtime_panicIndex();
    }

    i = (int)v5.str;
    v7 = (__int32 *)&array[len - (unsigned int)v5.str - 1];
    v8 = *v7;
    v9 = v7[1];
    v47 = v9;
    if ( (int)v5.str > 0 )
    {
      v58.len = v8;
      v10 = runtime_concatstring2(
              nullptr,
              (string)__PAIR64__(v5.len, (unsigned int)str),
              (string)(*(unsigned int *)asc_1A9CEC | 0x100000000LL));
      str = v10.str;
      v5 = (string)__PAIR64__(v10.len, i);
      len = r.len;
      array = r.array;
      v8 = v58.len;
      v9 = v47;
    }

    v11 = 0;
    while ( v11 < v9 )
    {
      j = v11;
      v62 = v8;
      v12 = (string)__PAIR64__(v5.len, (unsigned int)str);
      ((void (*)(void))loc_8F0AC)();
      if ( v11 > 0 )
      {
        v12 = runtime_concatstring2(nullptr, v12, (string)(*(unsigned int *)asc_1A9CF0 | 0x100000000LL));
      }

      v46 = v12.len;
      v58.str = v12.str;
      v13 = encoding_asn1_ObjectIdentifier_String(tv.Type);
      v48 = v13.len;
      typeName_str = v13.str;
      a1_4a = (string)runtime_mapaccess2_faststr(
                        (internal_abi_MapType *)&RTYPE_map_string_string,
                        (runtime_hmap *)crypto_x509_pkix_attributeTypeNames,
                        v13);
      v14 = *(uint8 **)a1_4a.str;
      v15 = *((_DWORD *)a1_4a.str + 1);
      if ( LOBYTE(a1_4a.len) )
      {
        goto LABEL_x990C;
      }

      a1_4 = encoding_asn1_MarshalWithParams(tv.Value, 0);
      if ( a1_4._r1.tab )
      {
        v15 = v48;
        v14 = typeName_str;

LABEL_x990C:
        v45 = v15;
        v56.len = (__int32)v14;
        Value = tv.Value;
        buf.array = &Value;
        *(_QWORD *)&buf.len = 4294967297LL;
        a1 = fmt_Sprint(buf);
        oldCap = a1.len;
        v56.str = a1.str;
        v16 = (int32 *)runtime_makeslice((internal_abi_Type *)&RTYPE_int32, 0, a1.len);
        cap = oldCap;
        v18 = (string)__PAIR64__(oldCap, (unsigned int)v56.str);
        pos = 0;
        v20 = 0;
        while ( 2 )
        {
          if ( pos >= v18.len )
          {
            a0.array = v16;
            *(_QWORD *)&a0.len = __PAIR64__(cap, v20);
            a1_4b = runtime_slicerunetostring((runtime_tmpBuf *)v40, a0);
            v5 = runtime_concatstring4(
                   nullptr,
                   (string)__PAIR64__(v46, (unsigned int)v58.str),
                   (string)__PAIR64__(v45, v56.len),
                   (string)(*(unsigned int *)asc_1A9D0C | 0x100000000LL),
                   a1_4b);
            goto LABEL_x97E4;
          }

          v28.r = v18.str[pos];
          if ( v28.r >= 128u )
          {
            v53 = cap;
            v52 = v20;
            v60 = v16;
            k = pos;
            v28 = runtime_decoderune(v18, pos);
            v16 = v60;
            cap = v53;
            v18 = (string)__PAIR64__(oldCap, (unsigned int)v56.str);
            pos = k;
            v20 = v52;
          }
          else
          {
            v28.pos = pos + 1;
          }

          c = v28;
          if ( v28.r <= 35 )
          {
            switch ( v28.r )
            {
              case ' ':
                if ( pos )
                {
                  v29 = pos == v18.len - 1;
                }
                else
                {
                  v29 = 1;
                }

LABEL_x9B68:
                if ( !v29 )
                {
                  goto LABEL_x9C04;
                }

LABEL_x9BA4:
                v30 = v20 + 2;
                if ( cap < v20 + 2 )
                {
                  a2 = runtime_growslice(v16, v20 + 2, cap, 2, (internal_abi_Type *)&RTYPE_int32);
                  v16 = (int32 *)a2.array;
                  v30 = a2.len;
                  cap = a2.cap;
                  v18 = (string)__PAIR64__(oldCap, (unsigned int)v56.str);
                  v28 = c;
                }

                v16[v30 - 2] = 92;
                v16[v30 - 1] = v28.r;
                break;

              case '"':
                goto LABEL_x9BA4;

              case '#':
                v29 = pos == 0;
                goto LABEL_x9B68;

              default:
LABEL_x9C04:
                v30 = v20 + 1;
                if ( cap < v20 + 1 )
                {
                  a2a = runtime_growslice(v16, v20 + 1, cap, 1, (internal_abi_Type *)&RTYPE_int32);
                  v16 = (int32 *)a2a.array;
                  v30 = a2a.len;
                  cap = a2a.cap;
                  v18 = (string)__PAIR64__(oldCap, (unsigned int)v56.str);
                  v28 = c;
                }

                v16[v30 - 1] = v28.r;
                break;
            }

            v20 = v30;
            pos = v28.pos;
            continue;
          }

          break;
        }

        if ( v28.r > 60 )
        {
          if ( v28.r != 62 && v28.r != 92 )
          {
            goto LABEL_x9C04;
          }
        }

        else if ( (unsigned int)(v28.r - 43) > 1 && v28.r < 59 )
        {
          goto LABEL_x9C04;
        }

        goto LABEL_x9BA4;
      }

      v42 = a1_4._r0.len;
      n = 2 * a1_4._r0.len;
      v55 = a1_4._r0.array;
      v21 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 2 * a1_4._r0.len, 2 * a1_4._r0.len);
      v22 = v42;
      v23 = v55;
      v24 = 0;
      v25 = 0;
      while ( v24 < v22 )
      {
        v26 = v23[v24];
        if ( v25 >= 2 * v22 )
        {
          runtime_panicIndex();
        }

        v21[v25] = a0123456789abcd[v26 >> 4];
        v27 = a0123456789abcd[v26 & 0xF];
        if ( v25 + 1 >= 2 * v22 )
        {
          runtime_panicIndex();
        }

        v21[v25 + 1] = v27;
        ++v24;
        v25 += 2;
      }

      a1a = runtime_slicebytetostring((runtime_tmpBuf *)v41, v21, n);
      v5 = runtime_concatstring4(
             nullptr,
             (string)__PAIR64__(v46, (unsigned int)v58.str),
             (string)__PAIR64__(v48, (unsigned int)typeName_str),
             (string)(*(unsigned int *)"\x7F\x89" | 0x200000000LL),
             a1a);

LABEL_x97E4:
      v8 = v62 + 20;
      v11 = j + 1;
      len = r.len;
      array = r.array;
      v9 = v47;
      str = v5.str;
      v5.str = (uint8 *)i;
    }

    ++v5.str;
  }

  result.str = str;
  result.len = v5.len;
  return result;
}
