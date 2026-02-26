// math/big.nat.expNNWindowed
math_big_nat __gostk math_big_nat_expNNWindowed(math_big_nat z, math_big_nat x, math_big_nat y, uint logM)
{
  int v4; // r10
  int v5; // r1
  int k; // r0
  math_big_Word *array; // r0
  signed __int32 cap; // r1
  signed __int32 v9; // r1
  signed __int32 v10; // r6
  math_big_Word *v11; // r7
  math_big_Word *v12; // r0
  signed __int32 v13; // r8
  math_big_nat *v14; // r7
  math_big_nat *v15; // r0
  math_big_Word *v16; // r3
  int m; // r0
  math_big_nat *v18; // r2
  math_big_Word *v19; // r5
  __int64 v20; // r6
  math_big_Word *v21; // r8
  signed __int32 v22; // r9
  signed __int32 v23; // r2
  __int64 v24; // r0
  math_big_Word *v25; // r2
  math_big_nat *v26; // r3
  __int64 v27; // r0
  math_big_Word *v28; // r2
  math_big_nat *v29; // r3
  __int64 v30; // r0
  math_big_Word *v31; // r2
  math_big_nat *v32; // r3
  math_big_Word *v33; // r2
  math_big_nat *v34; // r3
  int v35; // r3
  unsigned __int32 v36; // r1
  signed __int32 v37; // r5
  uint v38; // r6
  unsigned __int32 v39; // r7
  math_big_Word *v40; // r0
  math_big_Word *v41; // r4
  _DWORD *v42; // r8
  signed __int32 v43; // r9
  math_big_Word *v44; // r12
  int v45; // lr
  unsigned int v46; // r2
  math_big_nat *v47; // r1
  math_big_Word *v48; // r2
  int ii; // r0
  signed __int32 jj; // r3
  signed __int32 v51; // lr
  math_big_nat n; // [sp+4h] [bp-F0h]
  math_big_nat na; // [sp+4h] [bp-F0h]
  math_big_nat nb; // [sp+4h] [bp-F0h]
  math_big_nat nc; // [sp+4h] [bp-F0h]
  math_big_nat nd; // [sp+4h] [bp-F0h]
  math_big_nat ne; // [sp+4h] [bp-F0h]
  math_big_nat nf; // [sp+4h] [bp-F0h]
  math_big_nat ng; // [sp+4h] [bp-F0h]
  interface__0 nh; // [sp+4h] [bp-F0h]
  interface__0 len; // [sp+8h] [bp-ECh]
  interface__0 lena; // [sp+8h] [bp-ECh]
  math_big_nat xa; // [sp+10h] [bp-E4h]
  math_big_nat xb; // [sp+10h] [bp-E4h]
  math_big_nat xc; // [sp+10h] [bp-E4h]
  math_big_nat xd; // [sp+10h] [bp-E4h]
  math_big_nat xe; // [sp+10h] [bp-E4h]
  math_big_nat xg; // [sp+10h] [bp-E4h]
  math_big_nat v69; // [sp+1Ch] [bp-D8h]
  math_big_nat za; // [sp+20h] [bp-D4h]
  math_big_nat zb; // [sp+20h] [bp-D4h]
  math_big_nat zc; // [sp+20h] [bp-D4h]
  math_big_nat zd; // [sp+20h] [bp-D4h]
  math_big_nat ze; // [sp+20h] [bp-D4h]
  math_big_nat zf; // [sp+20h] [bp-D4h]
  math_big_nat zg; // [sp+20h] [bp-D4h]
  math_big_nat zh; // [sp+20h] [bp-D4h]
  math_big_nat z_8; // [sp+28h] [bp-CCh]
  signed __int32 v79; // [sp+34h] [bp-C0h]
  signed __int32 z_len; // [sp+38h] [bp-BCh]
  signed __int32 z_lena; // [sp+38h] [bp-BCh]
  signed __int32 z_lenb; // [sp+38h] [bp-BCh]
  signed __int32 z_lenc; // [sp+38h] [bp-BCh]
  signed __int32 z_cap_1; // [sp+3Ch] [bp-B8h]
  signed __int32 z_cap_1a; // [sp+3Ch] [bp-B8h]
  signed __int32 z_cap_1b; // [sp+3Ch] [bp-B8h]
  signed __int32 z_cap_1c; // [sp+3Ch] [bp-B8h]
  signed __int32 z_len_0; // [sp+40h] [bp-B4h]
  signed __int32 v89; // [sp+4Ch] [bp-A8h]
  unsigned int yi; // [sp+50h] [bp-A4h]
  signed __int32 v91; // [sp+54h] [bp-A0h]
  unsigned int mmask; // [sp+58h] [bp-9Ch]
  int j; // [sp+5Ch] [bp-98h]
  int i; // [sp+60h] [bp-94h]
  int v95; // [sp+64h] [bp-90h]
  int v96; // [sp+68h] [bp-8Ch]
  signed __int32 z_cap_3; // [sp+7Ch] [bp-78h]
  signed __int32 z_len_1; // [sp+80h] [bp-74h]
  signed __int32 z_len_1a; // [sp+80h] [bp-74h]
  signed __int32 z_cap_2; // [sp+84h] [bp-70h]
  math_big_Word *zz_array; // [sp+8Ch] [bp-68h]
  math_big_Word *zz_arraya; // [sp+8Ch] [bp-68h]
  math_big_Word *zz_arrayb; // [sp+8Ch] [bp-68h]
  math_big_Word *zz_arrayc; // [sp+8Ch] [bp-68h]
  math_big_Word *z_array_2; // [sp+90h] [bp-64h]
  math_big_Word *v106; // [sp+94h] [bp-60h]
  math_big_Word *v107; // [sp+98h] [bp-5Ch]
  math_big_nat *zzp; // [sp+9Ch] [bp-58h]
  math_big_nat *powers[16]; // [sp+A0h] [bp-54h] BYREF
  math_big_nat *p1; // [sp+E0h] [bp-14h]
  math_big_nat *p; // [sp+E4h] [bp-10h]
  math_big_Word *zz_array_3; // [sp+E8h] [bp-Ch]
  math_big_Word *zz_array_2; // [sp+ECh] [bp-8h]
  math_big_Word *zz_array_1; // [sp+F0h] [bp-4h]
  math_big_nat result; // [sp+120h] [bp+2Ch]
  math_big_nat xf; // 0:^10.12
  math_big_nat xh; // 0:^10.12
  math_big_nat xi; // 0:^10.12
  math_big_nat xj; // 0:^10.12
  math_big_nat xk; // 0:^10.12

  v5 = *(_DWORD *)(v4 + 8);
  if ( y.len <= 1 )
  {
    nh._type = (internal_abi_Type *)&RTYPE_string;
    nh.data = &sBigMisuseOfExp;
    runtime_gopanic(nh);
  }

  if ( !x.len )
  {
    runtime_panicIndex();
  }

  if ( (*x.array & 1) != 0 )
  {
    if ( logM == 1 )
    {
      if ( z.cap )
      {
        array = z.array;
        cap = z.cap;
      }
      else
      {
        array = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
        cap = 1;
      }

      *array = 1;
      result.array = array;
      result.len = 1;
      result.cap = cap;
    }
    else
    {
      zzp = math_big_getNat((logM + 31) >> 5);
      zz_array = zzp->array;
      z_len = zzp->len;
      z_cap_1 = zzp->cap;
      ((void (__fastcall *)(_DWORD, math_big_nat **))loc_8EC90)(0, powers);
      for ( k = 0; k < 16; k = v96 + 1 )
      {
        v96 = k;
        powers[k] = math_big_getNat((logM + 31) >> 5);
      }

      v9 = powers[0]->cap;
      v10 = math_big_natOne.len;
      v11 = math_big_natOne.array;
      if ( math_big_natOne.len > v9 )
      {
        v107 = math_big_natOne.array;
        v91 = math_big_natOne.len;
        if ( math_big_natOne.len == 1 )
        {
          v12 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
          v11 = v107;
          v13 = 1;
          v10 = 1;
          v9 = 1;
        }
        else
        {
          v79 = math_big_natOne.len + 4;
          v12 = (math_big_Word *)runtime_makeslice(
                                   (internal_abi_Type *)&RTYPE_math_big_Word,
                                   math_big_natOne.len,
                                   math_big_natOne.len + 4);
          v11 = v107;
          v13 = v91;
          v10 = v91;
          v9 = v79;
        }
      }
      else
      {
        v12 = powers[0]->array;
        v13 = math_big_natOne.len;
      }

      if ( v10 <= v13 )
      {
        v13 = v10;
      }

      if ( v12 != v11 )
      {
        v89 = v9;
        v106 = v12;
        runtime_memmove();
        v12 = v106;
        v9 = v89;
      }

      v14 = powers[0];
      powers[0]->len = v10;
      v14->cap = v9;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)v13 = v12;
        *(_DWORD *)(v13 + 4) = v14->array;
      }

      v14->array = v12;
      za = math_big_nat_trunc(*powers[1], x, logM);
      v15 = powers[1];
      v16 = za.array;
      powers[1]->len = za.len;
      v15->cap = za.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)v13 = v16;
        *(_DWORD *)(v13 + 4) = v15->array;
      }

      v15->array = v16;
      for ( m = 2; m < 16; m = v95 + 2 )
      {
        if ( (unsigned int)(m / 2) >= 16 )
        {
          runtime_panicIndex();
        }

        v95 = m;
        v18 = powers[m / 2];
        p = powers[m];
        v19 = p->array;
        v20 = *(_QWORD *)&p->len;
        v21 = v18->array;
        v22 = v18->len;
        v23 = v18->cap;
        p1 = powers[m + 1];
        n.array = v19;
        *(_QWORD *)&n.len = v20;
        xa.array = v21;
        *(_QWORD *)&xa.len = __PAIR64__(v23, v22);
        v69 = math_big_nat_sqr(n, xa);
        v24 = *(_QWORD *)&v69.len;
        v25 = v69.array;
        v26 = p;
        p->len = v69.len;
        v26->cap = v69.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v21 = (math_big_Word)v25;
          v21[1] = (math_big_Word)v26->array;
        }

        v26->array = v25;
        na.array = v25;
        *(_QWORD *)&na.len = v24;
        xb.array = v25;
        *(_QWORD *)&xb.len = v24;
        zb = math_big_nat_trunc(na, xb, logM);
        v27 = *(_QWORD *)&zb.len;
        v28 = zb.array;
        v29 = p;
        p->len = zb.len;
        v29->cap = zb.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v21 = (math_big_Word)v28;
          v21[1] = (math_big_Word)v29->array;
        }

        v29->array = v28;
        xc.array = v28;
        *(_QWORD *)&xc.len = v27;
        z_8 = math_big_nat_mul(*p1, xc, x);
        v30 = *(_QWORD *)&z_8.len;
        v31 = z_8.array;
        v32 = p1;
        p1->len = z_8.len;
        v32->cap = z_8.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v21 = (math_big_Word)v31;
          v21[1] = (math_big_Word)v32->array;
        }

        v32->array = v31;
        nb.array = v31;
        *(_QWORD *)&nb.len = v30;
        xd.array = v31;
        *(_QWORD *)&xd.len = v30;
        zc = math_big_nat_trunc(nb, xd, logM);
        v33 = zc.array;
        v34 = p1;
        p1->len = zc.len;
        v34->cap = zc.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v21 = (math_big_Word)v33;
          v21[1] = (math_big_Word)v34->array;
        }

        v34->array = v33;
      }

      if ( (((_BYTE)logM - 1) & 0x1F) != 0 )
      {
        v35 = (1 << ((logM - 1) & 0x1F)) - 1;
      }
      else
      {
        v35 = -1;
      }

      v36 = y.len;
      v37 = y.len - 1;
      v38 = logM - 2;
      if ( y.len - 1 > (int)((logM - 2) >> 5) )
      {
        v37 = v38 >> 5;
      }

      mmask = v35;
      v39 = z.cap;
      if ( z.cap )
      {
        v40 = z.array;
      }
      else
      {
        v40 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
        v36 = y.len;
        v35 = mmask;
        v38 = logM - 2;
        v39 = 1;
      }

      *v40 = 1;
      v41 = y.array;
      v42 = (_DWORD *)z_cap_1;
      v43 = z_len;
      v44 = zz_array;
      z_len_0 = 1;
      v45 = 0;
      while ( v37 >= 0 )
      {
        if ( v36 <= v37 )
        {
          runtime_panicIndex();
        }

        v46 = v41[v37];
        if ( v37 == v38 >> 5 )
        {
          v46 &= v35;
        }

        i = v37;
        j = 0;
        z_lena = z_len_0;
        while ( j < 32 )
        {
          yi = v46;
          if ( v45 )
          {
            zz_array_2 = v40;
            nd.array = v44;
            *(_QWORD *)&nd.len = __PAIR64__((unsigned int)v42, v43);
            xg.array = v40;
            *(_QWORD *)&xg.len = __PAIR64__(v39, z_lena);
            xh = math_big_nat_sqr(nd, xg);
            ze = math_big_nat_trunc(xh, xh, logM);
            zz_arrayb = ze.array;
            z_len_1 = ze.len;
            z_cap_1b = ze.cap;
            ne.array = zz_array_2;
            *(_QWORD *)&ne.len = __PAIR64__(v39, z_lena);
            xi = math_big_nat_sqr(ne, ze);
            zf = math_big_nat_trunc(xi, xi, logM);
            zz_array_3 = zf.array;
            z_lenc = zf.len;
            z_cap_3 = zf.cap;
            nf.array = zz_arrayb;
            *(_QWORD *)&nf.len = __PAIR64__(z_cap_1b, z_len_1);
            xj = math_big_nat_sqr(nf, zf);
            zg = math_big_nat_trunc(xj, xj, logM);
            zz_arrayc = zg.array;
            z_len_1a = zg.len;
            z_cap_1c = zg.cap;
            ng.array = zz_array_3;
            *(_QWORD *)&ng.len = __PAIR64__(z_cap_3, z_lenc);
            xk = math_big_nat_sqr(ng, zg);
            zh = math_big_nat_trunc(xk, xk, logM);
            v40 = zh.array;
            v39 = zh.cap;
            v46 = yi;
            v51 = zh.len;
            v43 = z_len_1a;
            v42 = (_DWORD *)z_cap_1c;
            v44 = zz_arrayc;
          }
          else
          {
            v51 = z_lena;
          }

          zz_arraya = v40;
          z_lenb = v51;
          z_cap_1a = v39;
          nc.array = v44;
          *(_QWORD *)&nc.len = __PAIR64__((unsigned int)v42, v43);
          xe.array = v40;
          *(_QWORD *)&xe.len = __PAIR64__(v39, v51);
          xf = math_big_nat_mul(nc, xe, *powers[v46 >> 28]);
          zd = math_big_nat_trunc(xf, xf, logM);
          v39 = zd.cap;
          v41 = y.array;
          v37 = i;
          v38 = logM - 2;
          j += 4;
          v45 = 1;
          v43 = z_lenb;
          v42 = (_DWORD *)z_cap_1a;
          v44 = zz_arraya;
          z_lena = zd.len;
          v40 = zd.array;
          v36 = y.len;
          v46 = 16 * yi;
        }

        --v37;
        v35 = mmask;
        z_len_0 = z_lena;
      }

      z_array_2 = v40;
      v47 = zzp;
      zzp->len = v43;
      zzp->cap = (signed __int32)v42;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        zz_array_1 = v44;
        runtime_gcWriteBarrier2();
        v48 = zz_array_1;
        *v42 = zz_array_1;
        v42[1] = v47->array;
        v44 = v48;
      }

      v47->array = v44;
      len._type = (internal_abi_Type *)&RTYPE__ptr_math_big_nat;
      len.data = v47;
      sync__ptr_Pool_Put(&math_big_natPool, len);
      for ( ii = 0; ii < 16; ii = z_cap_2 )
      {
        z_cap_2 = ii + 1;
        lena._type = (internal_abi_Type *)&RTYPE__ptr_math_big_nat;
        lena.data = powers[ii];
        sync__ptr_Pool_Put(&math_big_natPool, lena);
      }

      for ( jj = z_len_0; jj > 0 && !z_array_2[jj - 1]; --jj )
      {
        ;
      }

      if ( jj > v39 )
      {
        runtime_panicSliceAcap();
      }

      result.array = z_array_2;
      result.len = jj;
      result.cap = v39;
    }
  }
  else
  {
    result.array = z.array;
    result.len = 0;
    result.cap = z.cap;
  }

  return result;
}
