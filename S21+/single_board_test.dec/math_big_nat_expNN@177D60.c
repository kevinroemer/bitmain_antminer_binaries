// math/big.nat.expNN
math_big_nat __gostk math_big_nat_expNN(math_big_nat z, math_big_nat x, math_big_nat y, math_big_nat m, bool slow)
{
  int v5; // r10
  int v6; // r1
  signed __int32 cap; // r3
  bool v8; // zf
  signed __int32 v9; // r4
  math_big_Word *array; // r6
  math_big_Word *v11; // r8
  signed __int32 v12; // r5
  math_big_Word *v13; // r12
  signed __int32 v14; // r0
  signed __int32 v15; // r1
  math_big_Word *v16; // r7
  unsigned __int32 v17; // r9
  int len; // lr
  bool v19; // cc
  unsigned __int32 v20; // r0
  unsigned __int32 k; // r5
  unsigned int v22; // r5
  unsigned int v23; // r1
  unsigned int v24; // r7
  int v25; // r5
  int v26; // r1
  signed __int32 v27; // r7
  math_big_Word *v28; // r0
  signed __int32 v29; // r1
  signed __int32 v30; // r2
  unsigned int v31; // r3
  signed __int32 v32; // r4
  bool v33; // zf
  signed __int32 v34; // r5
  signed __int32 v35; // r6
  math_big_Word *v36; // r7
  signed __int32 v37; // r8
  unsigned int v38; // r9
  math_big_Word *v39; // r12
  signed __int32 v40; // lr
  int v41; // r5
  math_big_Word *v42; // r1
  int v43; // r4
  math_big_Word *v44; // r0
  signed __int32 v45; // r1
  signed __int32 v46; // r2
  unsigned int v47; // r3
  signed __int32 v48; // r4
  bool v49; // zf
  signed __int32 v50; // r5
  unsigned __int32 v51; // r6
  math_big_Word *v52; // r7
  signed __int32 v53; // r8
  unsigned int v54; // r9
  math_big_Word *v55; // r12
  signed __int32 v56; // lr
  unsigned int v57; // r2
  math_big_nat et; // [sp+4h] [bp-F0h]
  math_big_nat eta; // [sp+4h] [bp-F0h]
  math_big_nat etb; // [sp+4h] [bp-F0h]
  math_big_nat etc; // [sp+4h] [bp-F0h]
  math_big_nat etd; // [sp+4h] [bp-F0h]
  math_big_nat ete; // [sp+4h] [bp-F0h]
  math_big_nat etf; // [sp+4h] [bp-F0h]
  math_big_nat etg; // [sp+4h] [bp-F0h]
  math_big_nat eth; // [sp+4h] [bp-F0h]
  math_big_nat eti; // [sp+4h] [bp-F0h]
  math_big_nat u; // [sp+10h] [bp-E4h]
  math_big_nat ua; // [sp+10h] [bp-E4h]
  math_big_nat ub; // [sp+10h] [bp-E4h]
  math_big_nat uc; // [sp+10h] [bp-E4h]
  math_big_nat ud; // [sp+10h] [bp-E4h]
  math_big_nat ue; // [sp+10h] [bp-E4h]
  math_big_nat uf; // [sp+10h] [bp-E4h]
  math_big_nat ug; // [sp+10h] [bp-E4h]
  math_big_nat yc; // [sp+1Ch] [bp-D8h]
  math_big_nat yd; // [sp+1Ch] [bp-D8h]
  math_big_nat ya; // [sp+1Ch] [bp-D8h]
  math_big_nat ye; // [sp+1Ch] [bp-D8h]
  math_big_nat yb; // [sp+1Ch] [bp-D8h]
  math_big_nat yf; // [sp+1Ch] [bp-D8h]
  math_big_nat yg; // [sp+1Ch] [bp-D8h]
  math_big_nat yh; // [sp+1Ch] [bp-D8h]
  math_big_nat ma; // [sp+28h] [bp-CCh]
  math_big_nat mb; // [sp+28h] [bp-CCh]
  math_big_nat mc; // [sp+28h] [bp-CCh]
  math_big_nat md; // [sp+28h] [bp-CCh]
  math_big_nat me; // [sp+28h] [bp-CCh]
  math_big_nat mf; // [sp+28h] [bp-CCh]
  retval_17C418 v90; // [sp+34h] [bp-C0h]
  retval_17C418 v91; // [sp+34h] [bp-C0h]
  signed __int32 v92; // [sp+4Ch] [bp-A8h]
  signed __int32 z_len_1; // [sp+58h] [bp-9Ch]
  signed __int32 v94; // [sp+5Ch] [bp-98h]
  signed __int32 z_len_0; // [sp+60h] [bp-94h]
  int v96; // [sp+64h] [bp-90h]
  signed __int32 z_cap_0; // [sp+68h] [bp-8Ch]
  signed __int32 v98; // [sp+6Ch] [bp-88h]
  unsigned int v; // [sp+70h] [bp-84h]
  unsigned int va; // [sp+70h] [bp-84h]
  unsigned __int64 v101; // [sp+74h] [bp-80h]
  signed __int32 v102; // [sp+7Ch] [bp-78h]
  signed __int32 v103; // [sp+80h] [bp-74h]
  int v104; // [sp+84h] [bp-70h]
  int j; // [sp+88h] [bp-6Ch]
  int i; // [sp+8Ch] [bp-68h]
  signed __int32 z_cap_6; // [sp+98h] [bp-5Ch]
  signed __int32 z_len_6; // [sp+9Ch] [bp-58h]
  signed __int32 z_len_5; // [sp+A0h] [bp-54h]
  signed __int32 z_cap_5; // [sp+A4h] [bp-50h]
  unsigned __int64 z_len_4; // [sp+A8h] [bp-4Ch]
  signed __int32 z_cap_3; // [sp+B0h] [bp-44h]
  signed __int32 z_len_3; // [sp+B4h] [bp-40h]
  signed __int32 z_len_2; // [sp+B8h] [bp-3Ch]
  signed __int32 z_cap_2; // [sp+BCh] [bp-38h]
  signed __int32 z_cap_1; // [sp+C0h] [bp-34h]
  math_big_Word *v117; // [sp+C4h] [bp-30h]
  math_big_Word *z2; // [sp+D0h] [bp-24h]
  math_big_Word *z2_4; // [sp+D4h] [bp-20h]
  math_big_Word *z2_4a; // [sp+D4h] [bp-20h]
  math_big_Word *z2_8; // [sp+D8h] [bp-1Ch]
  math_big_Word *z_array_5; // [sp+DCh] [bp-18h]
  math_big_Word *z_array_4; // [sp+E0h] [bp-14h]
  math_big_Word *v124; // [sp+E4h] [bp-10h]
  math_big_Word *z_array_3; // [sp+E8h] [bp-Ch]
  math_big_Word *z_array_2; // [sp+ECh] [bp-8h]
  math_big_Word *z_array_1; // [sp+F0h] [bp-4h]
  math_big_nat result; // [sp+12Ch] [bp+38h]

  v6 = *(_DWORD *)(v5 + 8);
  cap = z.cap;
  v8 = z.cap == 0;
  if ( z.cap )
  {
    v9 = x.cap;
    if ( x.cap )
    {
      array = z.array;
      v11 = x.array;
      if ( &x.array[x.cap - 1] == &z.array[z.cap - 1] )
      {
        v12 = y.cap;
        v13 = y.array;

LABEL_x77E08:
        cap = 0;
        array = nullptr;
        v14 = 0;
        goto LABEL_x77E38;
      }

      v8 = z.cap == 0;
    }
    else
    {
      v8 = z.cap == 0;
      array = z.array;
      v11 = x.array;
    }
  }
  else
  {
    v9 = x.cap;
    array = z.array;
    v11 = x.array;
  }

  if ( v8 )
  {
    v12 = y.cap;
    v13 = y.array;
    v14 = z.len;
  }
  else
  {
    v12 = y.cap;
    if ( y.cap )
    {
      v13 = y.array;
      if ( &y.array[y.cap - 1] == &array[z.cap - 1] )
      {
        goto LABEL_x77E08;
      }

      v14 = z.len;
    }
    else
    {
      v13 = y.array;
      v14 = z.len;
    }
  }

LABEL_x77E38:
  v15 = m.len;
  if ( m.len == 1 )
  {
    v16 = m.array;
    if ( *m.array == 1 )
    {
      result.array = array;
      result.len = 0;
      result.cap = cap;
      return result;
    }
  }
  else
  {
    v16 = m.array;
  }

  v17 = y.len;
  if ( y.len )
  {
    len = x.len;
    if ( x.len )
    {
      if ( x.len == 1 && *v11 == 1 )
      {
        if ( !cap )
        {
          array = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
          cap = 1;
        }

        *array = 1;
        result.array = array;
        result.len = 1;
        result.cap = cap;
      }

      else if ( y.len == 1 && *v13 == 1 )
      {
        if ( m.len )
        {
          et.array = array;
          *(_QWORD *)&et.len = __PAIR64__(cap, v14);
          u.array = v11;
          *(_QWORD *)&u.len = __PAIR64__(v9, x.len);
          yc.array = v16;
          *(_QWORD *)&yc.len = *(_QWORD *)&m.len;
          return math_big_nat_rem(et, u, yc);
        }
        else
        {
          if ( x.len > cap )
          {
            if ( x.len == 1 )
            {
              array = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
              v11 = x.array;
              len = 1;
              cap = 1;
            }
            else
            {
              array = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, x.len, x.len + 4);
              v11 = x.array;
              len = x.len;
              cap = x.len + 4;
            }
          }

          if ( v11 != array )
          {
            v98 = cap;
            v96 = len;
            runtime_memmove();
            cap = v98;
            len = v96;
          }

          result.array = array;
          result.len = len;
          result.cap = cap;
        }
      }
      else
      {
        if ( !m.len )
        {
          goto LABEL_x78154;
        }

        if ( m.len > cap )
        {
          if ( m.len == 1 )
          {
            array = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
            v19 = y.len <= 1;
            v20 = 1;
            v9 = x.cap;
            v12 = y.cap;
            v16 = m.array;
            v11 = x.array;
            v17 = y.len;
            v13 = y.array;
            len = x.len;
            cap = 1;
            v15 = 1;
          }
          else
          {
            array = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, m.len, m.len + 4);
            v19 = y.len <= 1;
            v20 = m.len;
            v9 = x.cap;
            v12 = y.cap;
            v16 = m.array;
            v11 = x.array;
            v17 = y.len;
            v13 = y.array;
            len = x.len;
            cap = m.len + 4;
            v15 = m.len;
          }
        }
        else
        {
          v19 = y.len <= 1;
          v20 = m.len;
        }

        if ( v19 || slow )
        {
LABEL_x78154:
          if ( len > cap )
          {
            if ( len == 1 )
            {
              array = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
              v11 = x.array;
              v17 = y.len;
              v13 = y.array;
              len = 1;
              cap = 1;
            }
            else
            {
              v92 = len + 4;
              array = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, len, len + 4);
              v11 = x.array;
              v17 = y.len;
              v13 = y.array;
              len = x.len;
              cap = v92;
            }
          }

          if ( v11 != array )
          {
            z_cap_0 = cap;
            z_len_0 = len;
            runtime_memmove();
            cap = z_cap_0;
            v17 = y.len;
            v13 = y.array;
            len = z_len_0;
          }

          v22 = v13[v17 - 1];
          v23 = __clz(v22);
          v24 = v23 + 1;
          v25 = v22 << (v23 + 1);
          v26 = 31 - v23;
          if ( v24 >= 256 )
          {
            v25 = 0;
          }

          v94 = 0;
          v117 = nullptr;
          v101 = 0;
          z2 = nullptr;
          v103 = 0;
          v102 = 0;
          z2_4 = nullptr;
          v27 = 0;
          while ( v26 > 0 )
          {
            z_cap_1 = cap;
            z_len_1 = len;
            z_array_1 = array;
            j = v26;
            v = v25;
            etb.array = v117;
            *(_QWORD *)&etb.len = __PAIR64__(v94, v27);
            ub.array = array;
            *(_QWORD *)&ub.len = __PAIR64__(cap, len);
            ya = math_big_nat_sqr(etb, ub);
            v28 = ya.array;
            v29 = ya.len;
            v30 = ya.cap;
            v31 = v25;
            if ( v25 < 0 )
            {
              z_cap_2 = ya.cap;
              z_array_2 = ya.array;
              z_len_2 = ya.len;
              etc.array = array;
              *(_QWORD *)&etc.len = __PAIR64__(z_cap_1, z_len_1);
              mb = math_big_nat_mul(etc, ya, x);
              v28 = mb.array;
              v29 = mb.len;
              v30 = mb.cap;
              v33 = m.len == 0;
              v31 = v25;
              v32 = m.len;
              v34 = z_cap_2;
              v35 = z_len_2;
              v36 = z_array_2;
            }
            else
            {
              v32 = m.len;
              v33 = m.len == 0;
              v34 = z_cap_1;
              v35 = z_len_1;
              v36 = z_array_1;
            }

            if ( v33 )
            {
              v37 = HIDWORD(v101);
              v38 = v101;
              v39 = z2;
              v40 = v102;
            }
            else
            {
              z_len_3 = v29;
              z_array_3 = v28;
              z_cap_3 = v30;
              etd.array = v36;
              *(_QWORD *)&etd.len = __PAIR64__(v34, v35);
              uc.array = z2;
              *(_QWORD *)&uc.len = v101;
              ye.array = v28;
              *(_QWORD *)&ye.len = __PAIR64__(v30, v29);
              mc.array = m.array;
              *(_QWORD *)&mc.len = __PAIR64__(m.cap, v32);
              v90 = math_big_nat_div(etd, uc, ye, mc);
              v35 = v102;
              v36 = z2_4;
              v37 = z_cap_3;
              v38 = z_len_3;
              v39 = z_array_3;
              v40 = v90.q.len;
              z2_4 = v90.q.array;
              v30 = v90.r.cap;
              v34 = v103;
              v28 = v90.r.array;
              v103 = v90.q.cap;
              v31 = v;
              v29 = v90.r.len;
            }

            v94 = v34;
            v117 = v36;
            v101 = __PAIR64__(v37, v38);
            z2 = v39;
            v102 = v40;
            v17 = y.len;
            v13 = y.array;
            v25 = 2 * v31;
            cap = v30;
            len = v29;
            v27 = v35;
            v26 = j - 1;
            array = v28;
          }

          v41 = v17 - 2;
          v42 = z2_4;
          while ( v41 >= 0 )
          {
            if ( v17 <= v41 )
            {
              runtime_panicIndex();
            }

            i = v41;
            v43 = v13[v41];
            v104 = 0;
            while ( v104 < 32 )
            {
              v124 = v42;
              va = v43;
              z_len_4 = __PAIR64__(cap, len);
              z_array_4 = array;
              ete.array = v117;
              *(_QWORD *)&ete.len = __PAIR64__(v94, v27);
              ud.array = array;
              *(_QWORD *)&ud.len = __PAIR64__(cap, len);
              yb = math_big_nat_sqr(ete, ud);
              v44 = yb.array;
              v45 = yb.len;
              v46 = yb.cap;
              v47 = v43;
              if ( v43 < 0 )
              {
                z_cap_5 = yb.cap;
                z_array_5 = yb.array;
                z_len_5 = yb.len;
                etf.array = array;
                *(_QWORD *)&etf.len = z_len_4;
                md = math_big_nat_mul(etf, yb, x);
                v44 = md.array;
                v45 = md.len;
                v46 = md.cap;
                v49 = m.len == 0;
                v47 = v43;
                v48 = m.len;
                v50 = z_cap_5;
                v51 = z_len_5;
                v52 = z_array_5;
              }
              else
              {
                v48 = m.len;
                v49 = m.len == 0;
                v50 = HIDWORD(z_len_4);
                v51 = z_len_4;
                v52 = z_array_4;
              }

              if ( v49 )
              {
                v54 = v101;
                v55 = z2;
                v56 = v103;
                z2_4a = v124;
                v53 = HIDWORD(v101);
              }
              else
              {
                z_len_6 = v45;
                z_cap_6 = v46;
                z2_8 = v44;
                etg.array = v52;
                *(_QWORD *)&etg.len = __PAIR64__(v50, v51);
                ue.array = z2;
                *(_QWORD *)&ue.len = v101;
                yf.array = v44;
                *(_QWORD *)&yf.len = __PAIR64__(v46, v45);
                me.array = m.array;
                *(_QWORD *)&me.len = __PAIR64__(m.cap, v48);
                v91 = math_big_nat_div(etg, ue, yf, me);
                v44 = v91.r.array;
                v51 = v102;
                v52 = v124;
                v53 = z_cap_6;
                v54 = z_len_6;
                v55 = z2_8;
                v56 = v91.q.cap;
                v102 = v91.q.len;
                z2_4a = v91.q.array;
                v47 = va;
                v46 = v91.r.cap;
                v45 = v91.r.len;
                v50 = v103;
              }

              ++v104;
              v94 = v50;
              v117 = v52;
              v43 = 2 * v47;
              v101 = __PAIR64__(v53, v54);
              z2 = v55;
              v103 = v56;
              v41 = i;
              v17 = y.len;
              v13 = y.array;
              cap = v46;
              len = v45;
              v27 = v51;
              v42 = z2_4a;
              array = v44;
            }

            --v41;
          }

          while ( len > 0 && !array[len - 1] )
          {
            --len;
          }

          if ( len > (unsigned int)cap )
          {
            runtime_panicSliceAcap();
          }

          result.array = array;
          result.len = len;
          result.cap = cap;
        }

        else if ( (*v16 & 1) != 0 )
        {
          eta.array = array;
          *(_QWORD *)&eta.len = __PAIR64__(cap, v15);
          ua.array = v11;
          *(_QWORD *)&ua.len = __PAIR64__(v9, len);
          yd.array = v13;
          *(_QWORD *)&yd.len = __PAIR64__(v12, v17);
          ma.array = v16;
          *(_QWORD *)&ma.len = __PAIR64__(m.cap, v20);
          return math_big_nat_expNNMontgomery(eta, ua, yd, ma);
        }
        else
        {
          for ( k = 0; ; ++k )
          {
            if ( v20 <= k )
            {
              runtime_panicIndexU();
            }

            v57 = v16[k];
            if ( v57 )
            {
              break;
            }
          }

          if ( k != v20 - 1 || ((v57 - 1) & v57) != 0 )
          {
            eti.array = array;
            *(_QWORD *)&eti.len = __PAIR64__(cap, v15);
            ug.array = v11;
            *(_QWORD *)&ug.len = __PAIR64__(v9, len);
            yh.array = v13;
            *(_QWORD *)&yh.len = __PAIR64__(y.cap, v17);
            mf.array = v16;
            *(_QWORD *)&mf.len = *(_QWORD *)&m.len;
            return math_big_nat_expNNMontgomeryEven(eti, ug, yh, mf);
          }
          else
          {
            eth.array = array;
            *(_QWORD *)&eth.len = __PAIR64__(cap, v15);
            uf.array = v11;
            *(_QWORD *)&uf.len = __PAIR64__(v9, len);
            yg.array = v13;
            *(_QWORD *)&yg.len = __PAIR64__(y.cap, v17);
            return math_big_nat_expNNWindowed(eth, uf, yg, __clz(__rbit32(v57)) + 32 * k);
          }
        }
      }
    }
    else
    {
      result.array = array;
      result.len = 0;
      result.cap = cap;
    }
  }
  else
  {
    if ( !cap )
    {
      array = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
      cap = 1;
    }

    *array = 1;
    result.array = array;
    result.len = 1;
    result.cap = cap;
  }

  return result;
}
