// crypto/x509.OID.String
string __gostk crypto_x509_OID_String(crypto_x509_OID oid)
{
  int v1; // r10
  int v2; // r1
  char *v3; // r1
  unsigned int v4; // r2
  uint8 *array; // r0
  signed __int32 len; // r1
  int v7; // r3
  int v8; // r4
  math_big_Int *p_math_big_Int; // r5
  unsigned int v10; // r6
  int v11; // r7
  signed __int32 v12; // r8
  uint8 *v13; // r9
  uint8 v14; // r12
  int v15; // lr
  signed __int32 v16; // r1
  _BYTE *v17; // r3
  math_big_Word *v18; // r2
  math_big_Int *v19; // r3
  unsigned int v20; // r0
  signed __int32 v21; // r6
  signed __int32 v22; // r7
  signed __int32 v23; // r12
  uint8 *v24; // lr
  signed __int32 v25; // r0
  int v26; // r4
  uint8 *v27; // r5
  __int64 v28; // r4
  __int64 v29; // r4
  signed __int32 v30; // r0
  int v31; // r4
  uint8 *v32; // r5
  signed __int32 v33; // r1
  _BYTE *v34; // r2
  int v35; // r4
  unsigned int v36; // r3
  signed __int32 cap; // r0
  int v38; // r4
  uint8 *v39; // r5
  math_big_Word *v40; // r2
  math_big_Int *v41; // r3
  signed __int32 v42; // r0
  math_big_Word *v43; // r2
  math_big_Int *v44; // r0
  int v45; // r1
  math_big_Int *v46; // r2
  unsigned int v47; // r3
  unsigned int v48; // r4
  signed __int32 v49; // r5
  uint8 *v50; // r6
  int v51; // r0
  signed __int32 v52; // r1
  signed __int32 v53; // r2
  signed __int32 v54; // r3
  uint8 *v55; // r4
  signed __int32 v56; // r1
  uint8 *v57; // r9
  int v58; // r2
  int v59; // r0
  uint8 *v60; // r1
  signed __int32 v61; // r2
  signed __int32 v62; // r0
  signed __int32 v63; // r2
  uint8 *v64; // r9
  signed __int32 v65; // r3
  int v66; // r5
  uint8 *v67; // r6
  unsigned int v68; // r12
  _slice_uint8 z; // [sp+4h] [bp-F4h]
  _slice_uint8 za; // [sp+4h] [bp-F4h]
  _slice_uint8 zb; // [sp+4h] [bp-F4h]
  _slice_uint8 zc; // [sp+4h] [bp-F4h]
  interface__0 ze; // [sp+4h] [bp-F4h]
  interface__0 zf; // [sp+4h] [bp-F4h]
  interface__0 zg; // [sp+4h] [bp-F4h]
  interface__0 zh; // [sp+4h] [bp-F4h]
  interface__0 zi; // [sp+4h] [bp-F4h]
  interface__0 zj; // [sp+4h] [bp-F4h]
  interface__0 zk; // [sp+4h] [bp-F4h]
  interface__0 zl; // [sp+4h] [bp-F4h]
  interface__0 zm; // [sp+4h] [bp-F4h]
  math_big_Int *num; // [sp+10h] [bp-E8h]
  runtime_slice basea; // [sp+18h] [bp-E0h]
  math_big_nat baseb; // [sp+18h] [bp-E0h]
  runtime_slice basec; // [sp+18h] [bp-E0h]
  runtime_slice based; // [sp+18h] [bp-E0h]
  runtime_slice basee; // [sp+18h] [bp-E0h]
  runtime_slice basef; // [sp+18h] [bp-E0h]
  runtime_slice baseg; // [sp+18h] [bp-E0h]
  runtime_slice baseh; // [sp+18h] [bp-E0h]
  runtime_slice basei; // [sp+18h] [bp-E0h]
  runtime_slice basej; // [sp+18h] [bp-E0h]
  _slice_uint8 base; // [sp+18h] [bp-E0h]
  runtime_slice basek; // [sp+18h] [bp-E0h]
  runtime_slice basel; // [sp+18h] [bp-E0h]
  _slice_uint8 s; // [sp+1Ch] [bp-DCh]
  _slice_uint8 sa; // [sp+1Ch] [bp-DCh]
  _slice_uint8 sb; // [sp+1Ch] [bp-DCh]
  _slice_uint8 sc; // [sp+1Ch] [bp-DCh]
  math_big_nat v100; // [sp+20h] [bp-D8h]
  uint8 v; // [sp+2Ch] [bp-CCh]
  bool overflow; // [sp+2Eh] [bp-CAh]
  _BYTE v103[20]; // [sp+2Fh] [bp-C9h] BYREF
  char v104; // [sp+43h] [bp-B5h] BYREF
  signed __int32 v105; // [sp+44h] [bp-B4h]
  signed __int32 v106; // [sp+48h] [bp-B0h]
  unsigned int v107; // [sp+4Ch] [bp-ACh]
  unsigned int val_high4; // [sp+50h] [bp-A8h]
  int start; // [sp+54h] [bp-A4h]
  signed __int32 v110; // [sp+58h] [bp-A0h]
  signed __int32 v111; // [sp+5Ch] [bp-9Ch]
  signed __int32 v112; // [sp+60h] [bp-98h]
  signed __int32 v113; // [sp+64h] [bp-94h]
  int v114; // [sp+68h] [bp-90h]
  signed __int32 numBuf_cap; // [sp+6Ch] [bp-8Ch]
  int i; // [sp+70h] [bp-88h]
  signed __int32 v117; // [sp+74h] [bp-84h]
  unsigned int v118; // [sp+78h] [bp-80h]
  signed __int32 v119; // [sp+7Ch] [bp-7Ch]
  signed __int32 v120; // [sp+80h] [bp-78h]
  unsigned int v121; // [sp+84h] [bp-74h]
  unsigned int v122; // [sp+88h] [bp-70h]
  int v123; // [sp+8Ch] [bp-6Ch]
  int v124; // [sp+90h] [bp-68h] BYREF
  int v125; // [sp+94h] [bp-64h] BYREF
  uint8 *v126; // [sp+A0h] [bp-58h]
  uint8 *v127; // [sp+A4h] [bp-54h]
  uint8 *v128; // [sp+A8h] [bp-50h]
  uint8 *v129; // [sp+ACh] [bp-4Ch]
  uint8 *v130; // [sp+B0h] [bp-48h]
  uint8 *numBuf_array; // [sp+B4h] [bp-44h]
  math_big_Int *v132; // [sp+B8h] [bp-40h]
  strings_Builder b; // [sp+BCh] [bp-3Ch] BYREF
  math_big_Int *v134; // [sp+CCh] [bp-2Ch]
  uint8 *v135; // [sp+D0h] [bp-28h]
  math_big_Int *bigVal; // [sp+D4h] [bp-24h]
  math_big_Int v137; // [sp+D8h] [bp-20h] BYREF
  math_big_Int y; // [sp+E8h] [bp-10h] BYREF
  string result; // [sp+108h] [bp+10h]
  math_big_nat zd; // 0:^4.12

  v2 = *(_DWORD *)(v1 + 8);
  memset(&b, 0, sizeof(b));
  strings__ptr_Builder_Grow(&b, 32);
  v3 = v103;
  v4 = 0;
  do
  {
    *v3++ = 0;
  }
  while ( (int)v3 <= (int)&v104 );

  array = oid.der.array;
  len = oid.der.len;
  v7 = 0;
  v8 = 0;
  p_math_big_Int = nullptr;
  v10 = 0;
  v11 = 0;
  v12 = 21;
  v13 = v103;
  while ( len > v7 )
  {
    i = v7;
    v107 = v4;
    val_high4 = v10;
    numBuf_cap = v12;
    numBuf_array = v13;
    start = v11;
    v14 = array[v7];
    v = v14;
    v15 = v14 & 0x80;
    v123 = v15;
    if ( (v14 & 0x80) == 0 && v11 )
    {
      if ( b.addr )
      {
        if ( b.addr != &b )
        {
          goto LABEL_x9358;
        }
      }
      else
      {
        b.addr = &b;
      }

      v16 = b.buf.len + 1;
      v17 = b.buf.array;
      if ( b.buf.cap < (unsigned int)(b.buf.len + 1) )
      {
        v132 = p_math_big_Int;
        basea = runtime_growslice(b.buf.array, b.buf.len + 1, b.buf.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
        v17 = basea.array;
        v16 = basea.len;
        b.buf.cap = basea.cap;
        b.buf.array = (uint8 *)basea.array;
        v4 = v107;
        v8 = (unsigned __int8)v8;
        p_math_big_Int = v132;
        v10 = val_high4;
        v11 = start;
        v12 = numBuf_cap;
        v13 = numBuf_array;
        v14 = v;
        v15 = v123;
      }

      b.buf.len = v16;
      v17[v16 - 1] = 46;
      len = oid.der.len;
      v7 = i;
    }

    if ( !v8 && v10 > 33554431 )
    {
      if ( !p_math_big_Int )
      {
        p_math_big_Int = (math_big_Int *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
        v4 = v107;
        v10 = val_high4;
      }

      bigVal = p_math_big_Int;
      baseb = math_big_nat_setUint64(p_math_big_Int->abs, __PAIR64__(v10, v4));
      v18 = baseb.array;
      v19 = bigVal;
      bigVal->abs.len = baseb.len;
      v19->abs.cap = baseb.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)v12 = v18;
        *(_DWORD *)(v12 + 4) = v19->abs.array;
      }

      v19->abs.array = v18;
      v19->neg = 0;
      len = oid.der.len;
      v4 = v107;
      v7 = i;
      v10 = val_high4;
      v11 = start;
      v12 = numBuf_cap;
      v13 = numBuf_array;
      v14 = v;
      v15 = v123;
      v8 = 1;
      p_math_big_Int = bigVal;
    }

    overflow = v8;
    bigVal = p_math_big_Int;
    if ( !v8 )
    {
      v20 = (v4 >> 25) | (v10 << 7);
      v4 = v14 & 0x7F | (v4 << 7);
      if ( v15 )
      {
        goto LABEL_x8640;
      }

      if ( v11 )
      {
        *(_QWORD *)&zc.array = (unsigned int)v13;
        zc.cap = v12;
        sc = strconv_AppendUint(zc, __PAIR64__(v20, v4), 10);
        if ( b.addr )
        {
          if ( b.addr != &b )
          {
            goto LABEL_x92E0;
          }
        }
        else
        {
          b.addr = &b;
        }

        cap = b.buf.cap;
        v38 = sc.len + b.buf.len;
        v39 = b.buf.array;
        if ( b.buf.cap < (unsigned int)(sc.len + b.buf.len) )
        {
          v120 = b.buf.len;
          v110 = sc.len;
          v127 = sc.array;
          baseh = runtime_growslice(
                    b.buf.array,
                    sc.len + b.buf.len,
                    b.buf.cap,
                    sc.len,
                    (internal_abi_Type *)&RTYPE_uint8);
          v39 = (uint8 *)baseh.array;
          v38 = baseh.len;
          cap = baseh.cap;
        }
      }
      else
      {
        v122 = v4;
        v121 = v20;
        if ( v20 != 0 || v4 >= 80 )
        {
          if ( b.addr )
          {
            if ( b.addr != &b )
            {
              goto LABEL_x9344;
            }
          }
          else
          {
            b.addr = &b;
          }

          v21 = b.buf.len;
          v22 = b.buf.len + 2;
          v23 = b.buf.cap;
          v24 = b.buf.array;
          if ( b.buf.cap < (unsigned int)(b.buf.len + 2) )
          {
            v120 = b.buf.len;
            basec = runtime_growslice(b.buf.array, b.buf.len + 2, b.buf.cap, 2, (internal_abi_Type *)&RTYPE_uint8);
            v24 = (uint8 *)basec.array;
            v22 = basec.len;
            v23 = basec.cap;
            v20 = v121;
            v4 = v122;
            v21 = v120;
            v12 = numBuf_cap;
            v13 = numBuf_array;
          }

          v24[v21] = 50;
          v24[v21 + 1] = 46;
          b.buf.len = v22;
          b.buf.cap = v23;
          b.buf.array = v24;
          *(_QWORD *)&z.array = (unsigned int)v13;
          z.cap = v12;
          s = strconv_AppendUint(z, __PAIR64__(v20, v4) - 80, 10);
          if ( b.addr )
          {
            if ( b.addr != &b )
            {
              goto LABEL_x9330;
            }
          }
          else
          {
            b.addr = &b;
          }

          v25 = b.buf.cap;
          v26 = b.buf.len + s.len;
          v27 = b.buf.array;
          if ( b.buf.cap < (unsigned int)(b.buf.len + s.len) )
          {
            v111 = s.len;
            v120 = b.buf.len;
            v128 = s.array;
            based = runtime_growslice(
                      b.buf.array,
                      b.buf.len + s.len,
                      b.buf.cap,
                      s.len,
                      (internal_abi_Type *)&RTYPE_uint8);
            v27 = (uint8 *)based.array;
            v26 = based.len;
            v25 = based.cap;
          }

          v120 = v26;
          v135 = v27;
          v119 = v25;
          runtime_memmove();
          b.buf.len = v120;
          b.buf.cap = v119;
          b.buf.array = v135;
          goto LABEL_x8DDC;
        }

        *(_QWORD *)&za.array = (unsigned int)v13;
        za.cap = v12;
        LODWORD(v28) = v4 / 40;
        HIDWORD(v28) = (v4 >= 80) + v20 / 40;
        v29 = v28 + 107374182LL * (v20 % 40);
        v123 = v29 + (v4 % 40 + 16 * (v20 % 40)) / 40;
        v118 = (v29 + (unsigned __int64)((v4 % 40 + 16 * (v20 % 40)) / 40)) >> 32;
        sa = strconv_AppendUint(za, v29 + (unsigned __int64)((v4 % 40 + 16 * (v20 % 40)) / 40), 10);
        if ( b.addr )
        {
          if ( b.addr != &b )
          {
            goto LABEL_x931C;
          }
        }
        else
        {
          b.addr = &b;
        }

        v30 = b.buf.cap;
        v31 = sa.len + b.buf.len;
        v32 = b.buf.array;
        if ( b.buf.cap < (unsigned int)(sa.len + b.buf.len) )
        {
          v120 = b.buf.len;
          v130 = sa.array;
          v113 = sa.len;
          basee = runtime_growslice(
                    b.buf.array,
                    sa.len + b.buf.len,
                    b.buf.cap,
                    sa.len,
                    (internal_abi_Type *)&RTYPE_uint8);
          v32 = (uint8 *)basee.array;
          v31 = basee.len;
          v30 = basee.cap;
        }

        v120 = v30;
        v119 = v31;
        v135 = v32;
        runtime_memmove();
        b.buf.len = v119;
        b.buf.cap = v120;
        b.buf.array = v135;
        if ( b.addr )
        {
          if ( b.addr != &b )
          {
            goto LABEL_x9308;
          }
        }
        else
        {
          b.addr = &b;
        }

        v33 = b.buf.len + 1;
        v34 = b.buf.array;
        if ( b.buf.cap < (unsigned int)(b.buf.len + 1) )
        {
          basef = runtime_growslice(b.buf.array, b.buf.len + 1, b.buf.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
          v34 = basef.array;
          v33 = basef.len;
          b.buf.cap = basef.cap;
          b.buf.array = (uint8 *)basef.array;
        }

        b.buf.len = v33;
        v35 = 40 * v123;
        v36 = (40 * __PAIR64__(v118, v123)) >> 32;
        v34[v33 - 1] = 46;
        *(_QWORD *)&zb.array = (unsigned int)numBuf_array;
        zb.cap = numBuf_cap;
        sb = strconv_AppendUint(zb, __PAIR64__(v121, v122) - __PAIR64__(v36, v35), 10);
        if ( b.addr )
        {
          if ( b.addr != &b )
          {
            goto LABEL_x92F4;
          }
        }
        else
        {
          b.addr = &b;
        }

        cap = b.buf.cap;
        v38 = sb.len + b.buf.len;
        v39 = b.buf.array;
        if ( b.buf.cap < (unsigned int)(sb.len + b.buf.len) )
        {
          v120 = b.buf.len;
          v129 = sb.array;
          v112 = sb.len;
          baseg = runtime_growslice(
                    b.buf.array,
                    sb.len + b.buf.len,
                    b.buf.cap,
                    sb.len,
                    (internal_abi_Type *)&RTYPE_uint8);
          v39 = (uint8 *)baseg.array;
          v38 = baseg.len;
          cap = baseg.cap;
        }
      }

      v120 = cap;
      v119 = v38;
      v135 = v39;
      runtime_memmove();
      b.buf.len = v119;
      b.buf.cap = v120;
      b.buf.array = v135;

LABEL_x8DDC:
      v11 = i + 1;
      v7 = i;
      v8 = overflow;
      p_math_big_Int = bigVal;
      v12 = numBuf_cap;
      v13 = numBuf_array;
      v4 = 0;
      v20 = 0;
      len = oid.der.len;
      goto LABEL_x8640;
    }

    zd = p_math_big_Int->abs;
    v100 = math_big_nat_shl(zd, zd, 7u);
    v40 = v100.array;
    v41 = bigVal;
    bigVal->abs.len = v100.len;
    v41->abs.cap = v100.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)v12 = v40;
      *(_DWORD *)(v12 + 4) = v41->abs.array;
    }

    v41->abs.array = v40;
    if ( (v & 0x7F) != 0 )
    {
      v125 = v & 0x7F;
      v42 = 1;
      v43 = (math_big_Word *)&v125;
    }
    else
    {
      v42 = 0;
      v43 = nullptr;
    }

    y.neg = 0;
    y.abs.len = v42;
    y.abs.cap = v42;
    y.abs.array = v43;
    num = math_big__ptr_Int_Or(v41, v41, &y);
    v44 = num;
    if ( v123 )
    {
      v45 = (unsigned __int8)v8;
      v46 = num;
      v47 = val_high4;
      v48 = v107;
      v11 = start;
      v49 = numBuf_cap;
      v50 = numBuf_array;
      v51 = i;
    }
    else
    {
      if ( !start )
      {
        if ( b.addr )
        {
          if ( b.addr != &b )
          {
            goto LABEL_x92CC;
          }
        }
        else
        {
          b.addr = &b;
        }

        v52 = b.buf.len;
        v53 = b.buf.len + 2;
        v54 = b.buf.cap;
        v55 = b.buf.array;
        if ( b.buf.cap < (unsigned int)(b.buf.len + 2) )
        {
          v134 = num;
          v120 = b.buf.len;
          basei = runtime_growslice(b.buf.array, b.buf.len + 2, b.buf.cap, 2, (internal_abi_Type *)&RTYPE_uint8);
          v55 = (uint8 *)basei.array;
          v53 = basei.len;
          v54 = basei.cap;
          v44 = v134;
          v52 = v120;
        }

        v55[v52] = 50;
        v55[v52 + 1] = 46;
        b.buf.len = v53;
        b.buf.cap = v54;
        b.buf.array = v55;
        v124 = 80;
        v137.neg = 0;
        v137.abs.len = 1;
        v137.abs.cap = 1;
        v137.abs.array = (math_big_Word *)&v124;
        v44 = math_big__ptr_Int_Sub(v44, v44, &v137);
      }

      bigVal = v44;
      if ( v44 )
      {
        base = math_big_nat_itoa(v44->abs, v44->neg, 10);
        v62 = base.len;
        v63 = numBuf_cap;
        if ( (unsigned int)numBuf_cap < base.len )
        {
          v117 = base.len;
          v135 = base.array;
          basek = runtime_growslice(numBuf_array, base.len, numBuf_cap, base.len, (internal_abi_Type *)&RTYPE_uint8);
          v64 = (uint8 *)basek.array;
          v62 = basek.len;
          v63 = basek.cap;
        }
        else
        {
          v64 = numBuf_array;
        }

        v126 = v64;
        v106 = v63;
        v105 = v62;
        runtime_memmove();
        v59 = v105;
        v60 = v126;
        v61 = v106;
      }
      else
      {
        v56 = numBuf_cap;
        if ( (unsigned int)numBuf_cap < 5 )
        {
          basej = runtime_growslice(numBuf_array, 5, numBuf_cap, 5, (internal_abi_Type *)&RTYPE_uint8);
          v57 = (uint8 *)basej.array;
          v56 = basej.cap;
          v58 = basej.len;
        }
        else
        {
          v57 = numBuf_array;
          v58 = 5;
        }

        v106 = v56;
        v105 = v58;
        v126 = v57;
        runtime_memmove();
        v59 = v105;
        v60 = v126;
        v61 = v106;
      }

      if ( b.addr )
      {
        if ( b.addr != &b )
        {
          ze._type = (internal_abi_Type *)&RTYPE_string;
          ze.data = (void *)&stru_375928;
          runtime_gopanic(ze);

LABEL_x92CC:
          zf._type = (internal_abi_Type *)&RTYPE_string;
          zf.data = (void *)&stru_375928;
          runtime_gopanic(zf);

LABEL_x92E0:
          zg._type = (internal_abi_Type *)&RTYPE_string;
          zg.data = (void *)&stru_375928;
          runtime_gopanic(zg);

LABEL_x92F4:
          zh._type = (internal_abi_Type *)&RTYPE_string;
          zh.data = (void *)&stru_375928;
          runtime_gopanic(zh);

LABEL_x9308:
          zi._type = (internal_abi_Type *)&RTYPE_string;
          zi.data = (void *)&stru_375928;
          runtime_gopanic(zi);

LABEL_x931C:
          zj._type = (internal_abi_Type *)&RTYPE_string;
          zj.data = (void *)&stru_375928;
          runtime_gopanic(zj);

LABEL_x9330:
          zk._type = (internal_abi_Type *)&RTYPE_string;
          zk.data = (void *)&stru_375928;
          runtime_gopanic(zk);

LABEL_x9344:
          zl._type = (internal_abi_Type *)&RTYPE_string;
          zl.data = (void *)&stru_375928;
          runtime_gopanic(zl);

LABEL_x9358:
          zm._type = (internal_abi_Type *)&RTYPE_string;
          zm.data = (void *)&stru_375928;
          runtime_gopanic(zm);
        }
      }
      else
      {
        b.addr = &b;
      }

      numBuf_cap = v61;
      numBuf_array = v60;
      v65 = b.buf.cap;
      v66 = b.buf.len + v59;
      v67 = b.buf.array;
      if ( b.buf.cap < (unsigned int)(b.buf.len + v59) )
      {
        v120 = b.buf.len;
        v114 = v59;
        basel = runtime_growslice(b.buf.array, b.buf.len + v59, b.buf.cap, v59, (internal_abi_Type *)&RTYPE_uint8);
        v67 = (uint8 *)basel.array;
        v66 = basel.len;
        v65 = basel.cap;
      }

      v120 = v65;
      v119 = v66;
      v135 = v67;
      runtime_memmove();
      b.buf.len = v119;
      b.buf.cap = v120;
      b.buf.array = v135;
      v51 = i;
      v11 = i + 1;
      v45 = 0;
      v46 = bigVal;
      v47 = 0;
      v48 = 0;
      v49 = numBuf_cap;
      v50 = numBuf_array;
    }

    v12 = v49;
    v13 = v50;
    p_math_big_Int = v46;
    v4 = v48;
    v8 = v45;
    len = oid.der.len;
    v68 = v47;
    v7 = v51;
    v20 = v68;

LABEL_x8640:
    ++v7;
    v10 = v20;
    array = oid.der.array;
  }

  if ( b.buf.len > (unsigned int)-(int)b.buf.array )
  {
    if ( b.buf.array )
    {
      runtime_panicunsafestringlen();
    }

    runtime_panicunsafestringnilptr();
  }

  result.str = b.buf.array;
  result.len = b.buf.len;
  return result;
}
