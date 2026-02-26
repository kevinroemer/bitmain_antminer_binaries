// math/big.nat.divRecursiveStep
void __gostk math_big_nat_divRecursiveStep(
        math_big_nat z,
        math_big_nat u,
        math_big_nat v,
        int depth,
        math_big_nat *tmp,
        _slice__ptr_math_big_nat temps)
{
  int v6; // r10
  int v7; // r1
  math_big_Word *array; // r3
  unsigned int i; // r4
  signed __int32 cap; // r2
  unsigned int k; // r6
  math_big_nat **v12; // r8
  int v13; // r0
  math_big_nat **v14; // r9
  math_big_nat *v15; // r12
  unsigned int v16; // lr
  unsigned int v17; // r1
  int v18; // r5
  math_big_nat *v19; // r12
  math_big_nat *v20; // r7
  math_big_nat *v21; // r5
  math_big_nat **v22; // r1
  math_big_nat *Nat; // r1
  int v24; // r3
  math_big_nat **v25; // r4
  math_big_Word *v26; // r7
  signed __int32 v27; // r12
  unsigned int v28; // r8
  unsigned __int32 v29; // r2
  signed __int32 *v30; // r9
  int v31; // r5
  signed __int32 len; // r1
  math_big_Word *v33; // r3
  unsigned int v34; // r9
  unsigned int v35; // r8
  unsigned int v36; // lr
  unsigned __int32 v37; // r8
  unsigned __int32 v38; // r4
  math_big_Word *v39; // r0
  int m; // r1
  unsigned int v41; // r2
  signed __int32 v42; // r4
  int v43; // r6
  math_big_Word *v44; // r7
  math_big_Word *v45; // r0
  signed __int32 v46; // r1
  signed __int32 v47; // r2
  int v48; // r3
  math_big_Word *v49; // r4
  int v50; // r5
  math_big_nat *v51; // r8
  signed __int32 v52; // r1
  unsigned int v53; // r9
  math_big_Word *v54; // r8
  unsigned int v55; // lr
  unsigned __int32 v56; // r2
  math_big_Word *v57; // r5
  int v58; // r4
  unsigned int v59; // r2
  unsigned __int32 v60; // r3
  math_big_Word *v61; // r0
  int n; // r1
  unsigned int v63; // r2
  signed __int32 v64; // r4
  int v65; // r6
  math_big_Word *v66; // r3
  math_big_Word *v67; // r0
  signed __int32 v68; // r1
  signed __int32 v69; // r2
  math_big_Word *v70; // r3
  signed __int32 v71; // r4
  int v72; // r5
  signed __int32 v73; // r0
  int ii; // r1
  signed __int32 v75; // r2
  unsigned __int32 v76; // r1
  signed __int32 v77; // r2
  signed __int32 v78; // r2
  math_big_nat et; // [sp+4h] [bp-F4h]
  math_big_nat eta; // [sp+4h] [bp-F4h]
  math_big_nat etb; // [sp+4h] [bp-F4h]
  math_big_nat etc; // [sp+4h] [bp-F4h]
  math_big_nat etd; // [sp+4h] [bp-F4h]
  math_big_nat ete; // [sp+4h] [bp-F4h]
  math_big_nat etf; // [sp+4h] [bp-F4h]
  math_big_nat etg; // [sp+4h] [bp-F4h]
  interface__0 eth; // [sp+4h] [bp-F4h]
  interface__0 eti; // [sp+4h] [bp-F4h]
  math_big_nat etj; // [sp+4h] [bp-F4h]
  math_big_nat etk; // [sp+4h] [bp-F4h]
  interface__0 etl; // [sp+4h] [bp-F4h]
  math_big_nat ua; // [sp+10h] [bp-E8h]
  math_big_nat ub; // [sp+10h] [bp-E8h]
  math_big_nat uc; // [sp+10h] [bp-E8h]
  math_big_nat ud; // [sp+10h] [bp-E8h]
  math_big_nat ue; // [sp+10h] [bp-E8h]
  math_big_nat uf; // [sp+10h] [bp-E8h]
  math_big_nat ug; // [sp+10h] [bp-E8h]
  math_big_nat uh; // [sp+10h] [bp-E8h]
  math_big_nat ui; // [sp+10h] [bp-E8h]
  math_big_nat uj; // [sp+10h] [bp-E8h]
  math_big_nat uk; // [sp+10h] [bp-E8h]
  math_big_nat ul; // [sp+10h] [bp-E8h]
  math_big_nat um; // [sp+10h] [bp-E8h]
  math_big_nat va; // [sp+1Ch] [bp-DCh]
  math_big_nat vb; // [sp+1Ch] [bp-DCh]
  math_big_nat vc; // [sp+1Ch] [bp-DCh]
  math_big_nat vd; // [sp+1Ch] [bp-DCh]
  math_big_nat ve; // [sp+1Ch] [bp-DCh]
  math_big_nat v110; // [sp+28h] [bp-D0h]
  math_big_nat v111; // [sp+28h] [bp-D0h]
  signed __int32 v112; // [sp+44h] [bp-B4h]
  signed __int32 v113; // [sp+48h] [bp-B0h]
  unsigned int v114; // [sp+4Ch] [bp-ACh]
  __int64 v115; // [sp+50h] [bp-A8h]
  unsigned __int32 v116; // [sp+58h] [bp-A0h]
  unsigned __int32 v117; // [sp+5Ch] [bp-9Ch]
  signed __int32 s; // [sp+60h] [bp-98h]
  signed __int32 v119; // [sp+64h] [bp-94h]
  int v120; // [sp+78h] [bp-80h]
  int v121; // [sp+90h] [bp-68h]
  int j; // [sp+94h] [bp-64h]
  int v123; // [sp+98h] [bp-60h]
  int v124; // [sp+9Ch] [bp-5Ch]
  unsigned __int32 v_len_0; // [sp+A0h] [bp-58h]
  unsigned __int32 u_len_0; // [sp+A4h] [bp-54h]
  int B; // [sp+B0h] [bp-48h]
  int v128; // [sp+B4h] [bp-44h] BYREF
  int v129; // [sp+B8h] [bp-40h] BYREF
  unsigned __int32 v130; // [sp+BCh] [bp-3Ch]
  int v131; // [sp+C0h] [bp-38h]
  signed __int32 v132; // [sp+C4h] [bp-34h]
  int v133; // [sp+C8h] [bp-30h]
  math_big_Word *v134; // [sp+CCh] [bp-2Ch]
  math_big_Word *v135; // [sp+D0h] [bp-28h]
  math_big_nat *v136; // [sp+D4h] [bp-24h]
  math_big_nat za; // [sp+D8h] [bp-20h]
  math_big_Word *v138; // [sp+E4h] [bp-14h]
  math_big_nat x; // [sp+E8h] [bp-10h]
  math_big_Word *v140; // [sp+F4h] [bp-4h]

  v7 = *(_DWORD *)(v6 + 8);
  array = u.array;
  for ( i = u.len; (int)i > 0 && !u.array[i - 1]; --i )
  {
    ;
  }

  cap = u.cap;
  if ( u.cap < i )
  {
    runtime_panicSliceAcap();
  }

  for ( k = v.len; (int)k > 0 && !v.array[k - 1]; --k )
  {
    ;
  }

  if ( v.cap < k )
  {
    runtime_panicSliceAcap();
  }

  if ( i )
  {
    if ( (int)k < 100 )
    {
      ua.array = u.array;
      *(_QWORD *)&ua.len = __PAIR64__(u.cap, i);
      va.array = v.array;
      *(_QWORD *)&va.len = __PAIR64__(v.cap, k);
      math_big_nat_divBasic(z, ua, va);
      return;
    }

    v12 = (math_big_nat **)(i - k);
    if ( (int)(i - k) >= 0 )
    {
      v13 = depth;
      if ( temps.len <= (unsigned int)depth )
      {
        runtime_panicIndex();
      }

      u_len_0 = i;
      v_len_0 = k;
      j = i - k;
      v14 = temps.array;
      v15 = temps.array[depth];
      v16 = k >> 1;
      B = k >> 1;
      if ( v15 )
      {
        v17 = v15->cap;
        v18 = v16 + 1;
        if ( (int)v17 < (int)(v16 + 1) )
        {
          if ( v16 )
          {
            v121 = v16 + 1;
            v114 = v16 + 5;
            v19 = (math_big_nat *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, v16 + 1, v16 + 5);
            v13 = depth;
            cap = u.cap;
            array = u.array;
            v12 = (math_big_nat **)(i - k);
            v14 = temps.array;
            v16 = k >> 1;
            v18 = v121;
            v17 = v114;
          }
          else
          {
            v19 = (math_big_nat *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
            v13 = depth;
            cap = u.cap;
            array = u.array;
            v12 = (math_big_nat **)(i - k);
            v14 = temps.array;
            v16 = k >> 1;
            v18 = 1;
            v17 = 1;
          }
        }
        else
        {
          if ( v17 < v16 + 1 )
          {
            v78 = v15->cap;
            runtime_panicSliceAcap();
          }

          v19 = (math_big_nat *)v15->array;
        }

        v20 = v14[v13];
        v20->len = v18;
        v20->cap = v17;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          v136 = v19;
          runtime_gcWriteBarrier2();
          v21 = v136;
          *v12 = v136;
          v12[1] = (math_big_nat *)v20->array;
          v12 = v22;
          v19 = v21;
          v16 = k >> 1;
        }

        v20->array = (math_big_Word *)v19;
      }
      else
      {
        Nat = math_big_getNat(k);
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v12 = Nat;
          v24 = depth;
          v25 = temps.array;
          v12[1] = temps.array[depth];
        }
        else
        {
          v24 = depth;
          v25 = temps.array;
        }

        v25[v24] = Nat;
        v13 = v24;
        cap = u.cap;
        array = u.array;
        i = u_len_0;
        v12 = (math_big_nat **)j;
        v14 = temps.array;
        v16 = k >> 1;
      }

      v26 = v.array;
      v27 = v.cap;
      while ( (int)v12 > (int)(k >> 1) )
      {
        v28 = (unsigned int)v12 - (k >> 1);
        if ( i < v28 )
        {
          runtime_panicSliceB();
        }

        v133 = v28;
        v29 = cap - v28;
        v117 = v29;
        v30 = (signed __int32 *)v14[v13];
        v31 = v30[1];
        v116 = i - v28;
        len = (signed __int32)array + (((signed __int32)-v29 >> 31) & (4 * v28));
        za.len = len;
        v33 = (math_big_Word *)*v30;
        x.len = *v30;
        v34 = v30[2];
        if ( v31 )
        {
          runtime_memclrNoHeapPointers();
          v13 = depth;
          len = za.len;
          v29 = v117;
          v33 = (math_big_Word *)x.len;
          k = v_len_0;
          v26 = v.array;
          v27 = v.cap;
          v16 = B;
        }

        v35 = k + (k >> 1);
        if ( v35 > v29 )
        {
          runtime_panicSliceAcap();
        }

        v36 = v16 - 1;
        if ( v35 < v36 )
        {
          runtime_panicSliceB();
        }

        v37 = v29 - (k >> 1);
        if ( k < v36 )
        {
          runtime_panicSliceB();
        }

        v119 = v36;
        v140 = (math_big_Word *)(len + (((int)(-1 - v37) >> 31) & (4 * v36)));
        et.array = v33;
        *(_QWORD *)&et.len = __PAIR64__(v34, v31);
        uc.array = v140;
        v132 = v37 + 1;
        uc.len = k + 1;
        uc.cap = v37 + 1;
        v38 = v27 - (k >> 1);
        v131 = k - (k >> 1) + 1;
        v130 = v38 + 1;
        x.cap = (signed __int32)v26 + (((int)(-1 - v38) >> 31) & (4 * v36));
        *(_QWORD *)&vb.array = __PAIR64__(v131, x.cap);
        vb.cap = v38 + 1;
        math_big_nat_divRecursiveStep(et, uc, vb, v13 + 1, tmp, temps);
        v39 = (math_big_Word *)x.len;
        for ( m = v31; m > 0 && !*(_DWORD *)(x.len + 4 * (m - 1)); --m )
        {
          ;
        }

        v41 = v34;
        if ( m > v34 )
        {
          runtime_panicSliceAcap();
        }

        v124 = m;
        v42 = tmp->cap;
        v43 = 3 * v_len_0;
        if ( v42 < (int)(3 * v_len_0) )
        {
          if ( v43 == 1 )
          {
            v129 = 0;
            v43 = 1;
            v44 = (math_big_Word *)&v129;
            v42 = 1;
          }
          else
          {
            v113 = v43 + 4;
            v44 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 3 * v_len_0, v43 + 4);
            v39 = (math_big_Word *)x.len;
            m = v124;
            v41 = v34;
            v43 = 3 * v_len_0;
            v42 = v113;
          }
        }
        else
        {
          if ( v42 < 3 * v_len_0 )
          {
            v77 = tmp->cap;
            runtime_panicSliceAcap();
          }

          v44 = tmp->array;
        }

        if ( v43 )
        {
          v135 = v44;
          runtime_memclrNoHeapPointers();
          v39 = (math_big_Word *)x.len;
          m = v124;
          v41 = v34;
          v44 = v135;
        }

        eta.array = v44;
        *(_QWORD *)&eta.len = __PAIR64__(v42, v43);
        ud.array = v39;
        *(_QWORD *)&ud.len = __PAIR64__(v41, m);
        vc.array = v.array;
        *(_QWORD *)&vc.len = __PAIR64__(v.cap, v119);
        v110 = math_big_nat_mul(eta, ud, vc);
        v45 = v110.array;
        v138 = v110.array;
        v46 = v110.len;
        v47 = v110.cap;
        v48 = v116;
        v49 = (math_big_Word *)za.len;
        v50 = 0;
        while ( v50 < 2 )
        {
          while ( v48 > 0 && !v49[v48 - 1] )
          {
            --v48;
          }

          if ( v48 > v117 )
          {
            runtime_panicSliceAcap();
          }

          etk.array = v45;
          *(_QWORD *)&etk.len = __PAIR64__(v47, v46);
          um.array = v49;
          *(_QWORD *)&um.len = __PAIR64__(v117, v48);
          if ( math_big_nat_cmp(etk, um) <= 0 )
          {
            v45 = v138;
            v46 = v110.len;
            v47 = v110.cap;
            v48 = v116;
            v49 = (math_big_Word *)za.len;
            break;
          }

          math_big_subVW();
          if ( v110.cap < (unsigned int)v119 )
          {
            runtime_panicSliceAcap();
          }

          math_big_subVV();
          v76 = v119;
          if ( v110.len > v119 )
          {
            math_big_subVW();
            v76 = v119;
          }

          if ( v76 > v116 )
          {
            runtime_panicSliceB();
          }

          etj.array = v140;
          etj.len = v116 - (v_len_0 >> 1) + 1;
          etj.cap = v132;
          ul.array = (math_big_Word *)x.cap;
          *(_QWORD *)&ul.len = __PAIR64__(v130, v131);
          math_big_addAt(etj, ul, 0);
          ++v50;
          v45 = v138;
          v46 = v110.len;
          v47 = v110.cap;
          v48 = v116;
          v49 = (math_big_Word *)za.len;
        }

        while ( v48 > 0 && !v49[v48 - 1] )
        {
          --v48;
        }

        if ( v48 > v117 )
        {
          goto LABEL_xE4B8;
        }

        etb.array = v45;
        *(_QWORD *)&etb.len = __PAIR64__(v47, v46);
        ue.array = v49;
        *(_QWORD *)&ue.len = __PAIR64__(v117, v48);
        if ( math_big_nat_cmp(etb, ue) > 0 )
        {
          etl._type = (internal_abi_Type *)&RTYPE_string;
          etl.data = &sImpossible;
          runtime_gopanic(etl);

LABEL_xE4B8:
          runtime_panicSliceAcap();
        }

        if ( v110.len > v117 )
        {
          runtime_panicSliceAcap();
        }

        math_big_subVV();
        if ( v110.array )
        {
          if ( v110.len > v116 )
          {
            runtime_panicSliceB();
          }

          math_big_subVW();
        }

        ub.array = (math_big_Word *)x.len;
        *(_QWORD *)&ub.len = __PAIR64__(v34, v124);
        math_big_addAt(z, ub, v133);
        i = u_len_0;
        v14 = temps.array;
        v13 = depth;
        cap = u.cap;
        array = u.array;
        k = v_len_0;
        v26 = v.array;
        v27 = v.cap;
        v16 = B;
        v12 = (math_big_nat **)v133;
      }

      v51 = v14[v13];
      v52 = v51->len;
      v120 = v52;
      v53 = v51->cap;
      v54 = v51->array;
      x.array = v54;
      if ( v52 )
      {
        runtime_memclrNoHeapPointers();
        v13 = depth;
        v52 = v120;
        cap = u.cap;
        array = u.array;
        i = u_len_0;
        k = v_len_0;
        v26 = v.array;
        v54 = x.array;
        v27 = v.cap;
        v16 = B;
      }

      v55 = v16 - 1;
      if ( i < v55 )
      {
        runtime_panicSliceB();
      }

      v56 = cap - (k >> 1);
      v57 = (math_big_Word *)((char *)array + (((int)(-1 - v56) >> 31) & (4 * v55)));
      v58 = i - (k >> 1) + 1;
      LODWORD(v115) = v58;
      while ( v58 > 0 )
      {
        if ( v57[v58 - 1] )
        {
          v13 = depth;
          break;
        }

        v13 = depth;
        --v58;
      }

      v59 = v56 + 1;
      if ( v58 > v59 )
      {
        runtime_panicSliceAcap();
      }

      if ( k < v55 )
      {
        runtime_panicSliceB();
      }

      s = v55;
      HIDWORD(v115) = v59;
      za.array = v57;
      etc.array = v54;
      *(_QWORD *)&etc.len = __PAIR64__(v53, v52);
      uf.array = v57;
      *(_QWORD *)&uf.len = __PAIR64__(v59, v58);
      v60 = v27 - (k >> 1);
      v133 = k - (k >> 1) + 1;
      v132 = v60 + 1;
      v140 = (math_big_Word *)((char *)v26 + (((int)(-1 - v60) >> 31) & (4 * v55)));
      *(_QWORD *)&vd.array = __PAIR64__(v133, (unsigned int)v140);
      vd.cap = v60 + 1;
      math_big_nat_divRecursiveStep(etc, uf, vd, v13 + 1, tmp, temps);
      v61 = x.array;
      for ( n = v120; n > 0 && !x.array[n - 1]; --n )
      {
        ;
      }

      v63 = v53;
      if ( n > v53 )
      {
        runtime_panicSliceAcap();
      }

      v123 = n;
      v64 = tmp->cap;
      v65 = 3 * v_len_0;
      if ( v64 < (int)(3 * v_len_0) )
      {
        if ( v65 == 1 )
        {
          v128 = 0;
          v65 = 1;
          v66 = (math_big_Word *)&v128;
          v64 = 1;
        }
        else
        {
          v112 = v65 + 4;
          v66 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 3 * v_len_0, v65 + 4);
          v61 = x.array;
          n = v123;
          v63 = v53;
          v65 = 3 * v_len_0;
          v64 = v112;
        }
      }
      else
      {
        if ( v64 < 3 * v_len_0 )
        {
          v75 = tmp->cap;
          runtime_panicSliceAcap();
        }

        v66 = tmp->array;
      }

      if ( v65 )
      {
        v134 = v66;
        runtime_memclrNoHeapPointers();
        v61 = x.array;
        n = v123;
        v63 = v53;
        v66 = v134;
      }

      etd.array = v66;
      *(_QWORD *)&etd.len = __PAIR64__(v64, v65);
      ug.array = v61;
      *(_QWORD *)&ug.len = __PAIR64__(v63, n);
      ve.array = v.array;
      *(_QWORD *)&ve.len = __PAIR64__(v.cap, s);
      v111 = math_big_nat_mul(etd, ug, ve);
      v67 = v111.array;
      za.cap = (signed __int32)v111.array;
      v68 = v111.len;
      v69 = v111.cap;
      v70 = u.array;
      v71 = u_len_0;
      v72 = 0;
      while ( v72 < 2 )
      {
        while ( v71 > 0 && !v70[v71 - 1] )
        {
          --v71;
        }

        if ( u.cap < (unsigned int)v71 )
        {
          runtime_panicSliceAcap();
        }

        ete.array = v67;
        *(_QWORD *)&ete.len = __PAIR64__(v69, v68);
        uh.array = v70;
        *(_QWORD *)&uh.len = __PAIR64__(u.cap, v71);
        if ( math_big_nat_cmp(ete, uh) > 0 )
        {
          math_big_subVW();
          if ( v111.cap < (unsigned int)s )
          {
            runtime_panicSliceAcap();
          }

          math_big_subVV();
          if ( v111.len > s )
          {
            math_big_subVW();
          }

          etf.array = za.array;
          *(_QWORD *)&etf.len = v115;
          ui.array = v140;
          *(_QWORD *)&ui.len = __PAIR64__(v132, v133);
          math_big_addAt(etf, ui, 0);
        }

        ++v72;
        v70 = u.array;
        v71 = u_len_0;
        v67 = (math_big_Word *)za.cap;
        v68 = v111.len;
        v69 = v111.cap;
      }

      while ( v71 > 0 && !v70[v71 - 1] )
      {
        --v71;
      }

      if ( u.cap >= (unsigned int)v71 )
      {
        etg.array = v67;
        *(_QWORD *)&etg.len = __PAIR64__(v69, v68);
        uj.array = v70;
        *(_QWORD *)&uj.len = __PAIR64__(u.cap, v71);
        if ( math_big_nat_cmp(etg, uj) <= 0 )
        {
          if ( u.cap < (unsigned __int32)v111.len )
          {
            runtime_panicSliceAcap();
          }

          math_big_subVV();
          v73 = (signed __int32)v111.array;
          if ( v111.array )
          {
            if ( u_len_0 < v111.len )
            {
              goto LABEL_xE22C;
            }

            math_big_subVW();
            v73 = v111.len;
          }

          if ( !v73 )
          {
            for ( ii = v123; ii > 0 && !x.array[ii - 1]; --ii )
            {
              ;
            }

            if ( ii > v53 )
            {
              runtime_panicSliceAcap();
            }

            uk.array = x.array;
            *(_QWORD *)&uk.len = __PAIR64__(v53, ii);
            math_big_addAt(z, uk, 0);
            return;
          }

          eth._type = (internal_abi_Type *)&RTYPE_string;
          eth.data = &sImpossible;
          runtime_gopanic(eth);

LABEL_xE22C:
          runtime_panicSliceB();
        }

        eti._type = (internal_abi_Type *)&RTYPE_string;
        eti.data = &sImpossible;
        runtime_gopanic(eti);
      }

      runtime_panicSliceAcap();
    }
  }

  else if ( z.len )
  {
    runtime_memclrNoHeapPointers();
  }
}
