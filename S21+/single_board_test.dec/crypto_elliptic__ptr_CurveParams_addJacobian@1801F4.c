// crypto/elliptic.(*CurveParams).addJacobian
retval_1801F4 __gostk crypto_elliptic__ptr_CurveParams_addJacobian(
        crypto_elliptic_CurveParams *curve,
        math_big_Int *x1,
        math_big_Int *y1,
        math_big_Int *z1,
        math_big_Int *x2,
        math_big_Int *y2,
        math_big_Int *z2)
{
  math_big_Word **v7; // r8
  int v8; // r10
  int v9; // r1
  math_big_Int *v10; // r0
  int v11; // r1
  math_big_Int *v12; // r2
  math_big_Int *v13; // r0
  math_big_Int *v14; // r1
  signed __int32 v15; // r3
  signed __int32 len; // r4
  math_big_Word *v17; // r5
  math_big_Word *v18; // r6
  signed __int32 v19; // r7
  math_big_Int *v20; // r0
  math_big_Int *v21; // r3
  signed __int32 v22; // r4
  signed __int32 v23; // r5
  math_big_Word *v24; // r6
  math_big_Word *v25; // r7
  signed __int32 v26; // r8
  math_big_Int *v27; // r0
  int v28; // r4
  signed __int32 v29; // r5
  math_big_Word *v30; // r6
  math_big_Word *v31; // r7
  signed __int32 v32; // r8
  int v33; // r3
  math_big_Int *v34; // r1
  math_big_Int *v35; // r3
  signed __int32 v36; // r4
  signed __int32 v37; // r5
  math_big_Word *v38; // r6
  math_big_Word *v39; // r7
  signed __int32 v40; // r8
  math_big_Int *v41; // r1
  math_big_Int *v42; // r4
  signed __int32 v43; // r5
  signed __int32 v44; // r6
  math_big_Word *v45; // r7
  math_big_Word *v46; // r8
  signed __int32 v47; // r9
  int v48; // r1
  int v49; // r5
  math_big_Word *v50; // r6
  math_big_Word *v51; // r7
  int v52; // r8
  math_big_Int *v53; // r0
  signed __int32 v54; // r1
  bool v55; // zf
  int v56; // r1
  int v57; // r2
  signed __int32 cap; // r6
  math_big_Int *v59; // r0
  int v60; // r1
  int v61; // r2
  math_big_Word *array; // r2
  math_big_Int *v63; // r3
  math_big_Int *v64; // r1
  math_big_Int *v65; // r2
  signed __int32 v66; // r3
  signed __int32 v67; // r4
  math_big_Word *v68; // r5
  math_big_Word *v69; // r6
  signed __int32 v70; // r7
  math_big_Int *v71; // r0
  math_big_Int *v72; // r1
  signed __int32 v73; // r2
  signed __int32 v74; // r3
  math_big_Word *v75; // r4
  math_big_Word *v76; // r5
  signed __int32 v77; // r6
  math_big_Word *v78; // r2
  math_big_Int *v79; // r3
  math_big_nat typ; // [sp+4h] [bp-1D0h] BYREF
  math_big_Int *x; // [sp+10h] [bp-1C4h]
  math_big_nat v82; // [sp+20h] [bp-1B4h]
  signed __int32 v83; // [sp+2Ch] [bp-1A8h]
  signed __int32 v84; // [sp+30h] [bp-1A4h]
  int v85; // [sp+34h] [bp-1A0h]
  signed __int32 v86; // [sp+38h] [bp-19Ch]
  signed __int32 v87; // [sp+3Ch] [bp-198h]
  int v88; // [sp+40h] [bp-194h]
  signed __int32 v89; // [sp+48h] [bp-18Ch]
  int v90; // [sp+4Ch] [bp-188h]
  signed __int32 v91; // [sp+50h] [bp-184h]
  signed __int32 v92; // [sp+70h] [bp-164h]
  signed __int32 v93; // [sp+74h] [bp-160h]
  int v94; // [sp+78h] [bp-15Ch]
  signed __int32 v95; // [sp+8Ch] [bp-148h]
  signed __int32 v96; // [sp+90h] [bp-144h]
  signed __int32 v97; // [sp+94h] [bp-140h]
  signed __int32 v98; // [sp+98h] [bp-13Ch]
  signed __int32 v99; // [sp+9Ch] [bp-138h]
  signed __int32 v100; // [sp+A0h] [bp-134h]
  signed __int32 v101; // [sp+A4h] [bp-130h]
  signed __int32 v102; // [sp+ACh] [bp-128h]
  math_big_Int *z3; // [sp+B0h] [bp-124h]
  math_big_Int *z2z2; // [sp+B4h] [bp-120h]
  math_big_Int *z1z1; // [sp+B8h] [bp-11Ch]
  math_big_Int *y3; // [sp+DCh] [bp-F8h]
  math_big_Int *x3; // [sp+E0h] [bp-F4h]
  math_big_Word *v108; // [sp+E4h] [bp-F0h]
  math_big_Word *v109; // [sp+FCh] [bp-D8h]
  math_big_Int *h; // [sp+104h] [bp-D0h]
  math_big_Int *v; // [sp+108h] [bp-CCh]
  math_big_Int *u2; // [sp+10Ch] [bp-C8h]
  math_big_Int *u1; // [sp+110h] [bp-C4h]
  math_big_Int *s2; // [sp+114h] [bp-C0h]
  math_big_Int *s1; // [sp+118h] [bp-BCh]
  math_big_Int *r; // [sp+11Ch] [bp-B8h]
  math_big_Int *j; // [sp+120h] [bp-B4h]
  math_big_Int v118; // [sp+124h] [bp-B0h] BYREF
  math_big_Int v119; // [sp+134h] [bp-A0h] BYREF
  math_big_Int v120; // [sp+144h] [bp-90h] BYREF
  math_big_Int v121; // [sp+154h] [bp-80h] BYREF
  math_big_Int v122; // [sp+164h] [bp-70h] BYREF
  math_big_Int y; // [sp+174h] [bp-60h] BYREF
  math_big_Int v124; // [sp+184h] [bp-50h] BYREF
  math_big_Int v125; // [sp+194h] [bp-40h] BYREF
  math_big_Int v126; // [sp+1A4h] [bp-30h] BYREF
  math_big_Int v127; // [sp+1B4h] [bp-20h] BYREF
  math_big_Int z; // [sp+1C4h] [bp-10h] BYREF
  retval_1801F4 result; // [sp+1F4h] [bp+20h]

  v9 = *(_DWORD *)(v8 + 8);
  x3 = (math_big_Int *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
  y3 = (math_big_Int *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
  typ.len = (signed __int32)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
  v10 = z1;
  if ( z1->abs.len )
  {
    if ( z1->neg )
    {
      v11 = -1;
    }
    else
    {
      v11 = 1;
    }
  }
  else
  {
    v11 = 0;
  }

  v12 = (math_big_Int *)typ.len;
  z3 = (math_big_Int *)typ.len;
  if ( v11 )
  {
    if ( z2->abs.len )
    {
      if ( z2->neg )
      {
        v33 = -1;
      }
      else
      {
        v33 = 1;
      }
    }
    else
    {
      v33 = 0;
    }

    if ( v33 )
    {
      z.neg = 0;
      memset(&z.abs, 0, sizeof(z.abs));
      z1z1 = math_big__ptr_Int_Mul(&z, z1, z1);
      math_big__ptr_Int_Mod(z1z1, z1z1, curve->P);
      v127.neg = 0;
      memset(&v127.abs, 0, sizeof(v127.abs));
      z2z2 = math_big__ptr_Int_Mul(&v127, z2, z2);
      math_big__ptr_Int_Mod(z2z2, z2z2, curve->P);
      v126.neg = 0;
      memset(&v126.abs, 0, sizeof(v126.abs));
      u1 = math_big__ptr_Int_Mul(&v126, x1, z2z2);
      math_big__ptr_Int_Mod(u1, u1, curve->P);
      v125.neg = 0;
      memset(&v125.abs, 0, sizeof(v125.abs));
      u2 = math_big__ptr_Int_Mul(&v125, x2, z1z1);
      math_big__ptr_Int_Mod(u2, u2, curve->P);
      v124.neg = 0;
      memset(&v124.abs, 0, sizeof(v124.abs));
      x = math_big__ptr_Int_Sub(&v124, u2, u1);
      v53 = x;
      v54 = x->abs.len;
      v55 = v54 == 0;
      if ( v54 )
      {
        v55 = 0;
        if ( x->neg )
        {
          v56 = -1;
        }
        else
        {
          v56 = 1;
        }
      }
      else
      {
        v56 = 0;
      }

      if ( v55 )
      {
        v57 = 0;
      }

      else if ( x->neg )
      {
        v57 = -1;
      }
      else
      {
        v57 = 1;
      }

      h = x;
      v90 = v56;
      if ( v57 == -1 )
      {
        math_big__ptr_Int_Add(x, x, curve->P);
        v53 = x;
      }

      y.neg = 0;
      memset(&y.abs, 0, sizeof(y.abs));
      cap = v53->abs.cap;
      memset(&typ, 0, sizeof(typ));
      v82 = math_big_nat_shl(typ, v53->abs, 1u);
      y.abs = v82;
      y.neg = h->neg;
      math_big__ptr_Int_Mul(&y, &y, &y);
      v122.neg = 0;
      memset(&v122.abs, 0, sizeof(v122.abs));
      j = math_big__ptr_Int_Mul(&v122, h, &y);
      v121.neg = 0;
      memset(&v121.abs, 0, sizeof(v121.abs));
      s1 = math_big__ptr_Int_Mul(&v121, y1, z2);
      math_big__ptr_Int_Mul(s1, s1, z2z2);
      math_big__ptr_Int_Mod(s1, s1, curve->P);
      v120.neg = 0;
      memset(&v120.abs, 0, sizeof(v120.abs));
      s2 = math_big__ptr_Int_Mul(&v120, y2, z1);
      math_big__ptr_Int_Mul(s2, s2, z1z1);
      math_big__ptr_Int_Mod(s2, s2, curve->P);
      v119.neg = 0;
      memset(&v119.abs, 0, sizeof(v119.abs));
      x = math_big__ptr_Int_Sub(&v119, s2, s1);
      v59 = x;
      if ( x->abs.len )
      {
        if ( x->neg )
        {
          v60 = -1;
        }
        else
        {
          v60 = 1;
        }
      }
      else
      {
        v60 = 0;
      }

      r = x;
      if ( v60 == -1 )
      {
        math_big__ptr_Int_Add(x, x, curve->P);
        v59 = x;
      }

      if ( v59->abs.len )
      {
        if ( v59->neg )
        {
          v61 = -1;
        }
        else
        {
          v61 = 1;
        }
      }
      else
      {
        v61 = 0;
      }

      if ( v90 || v61 )
      {
        typ = v59->abs;
        v82 = math_big_nat_shl(typ, typ, 1u);
        array = v82.array;
        v63 = r;
        r->abs.len = v82.len;
        r->abs.cap = v82.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v7 = array;
          v7[1] = v63->abs.array;
        }

        v63->abs.array = array;
        v118.neg = 0;
        memset(&v118.abs, 0, sizeof(v118.abs));
        v = math_big__ptr_Int_Mul(&v118, u1, &y);
        v64 = r;
        v65 = x3;
        if ( r != x3 )
        {
          v66 = x3->abs.cap;
          v67 = r->abs.len;
          v68 = r->abs.array;
          if ( v67 > v66 )
          {
            v97 = r->abs.len;
            if ( v67 == 1 )
            {
              v69 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
              v64 = r;
              v65 = x3;
              v67 = 1;
              v66 = 1;
            }
            else
            {
              v84 = v67 + 4;
              v69 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, v67, v67 + 4);
              v64 = r;
              v65 = x3;
              v67 = v97;
              v66 = v84;
            }
          }
          else
          {
            v69 = x3->abs.array;
            v70 = r->abs.len;
          }

          if ( v69 != v68 )
          {
            v93 = v66;
            runtime_memmove();
            v64 = r;
            v65 = x3;
            v66 = v93;
          }

          v65->abs.len = v67;
          v65->abs.cap = v66;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v7 = v69;
            v7[1] = v65->abs.array;
          }

          v65->abs.array = v69;
          v65->neg = v64->neg;
        }

        math_big__ptr_Int_Mul(v65, v65, v65);
        math_big__ptr_Int_Sub(x3, x3, j);
        math_big__ptr_Int_Sub(x3, x3, v);
        math_big__ptr_Int_Sub(x3, x3, v);
        math_big__ptr_Int_Mod(x3, x3, curve->P);
        v71 = r;
        v72 = y3;
        if ( r != y3 )
        {
          v73 = y3->abs.cap;
          v74 = r->abs.len;
          v75 = r->abs.array;
          if ( v74 > v73 )
          {
            v108 = r->abs.array;
            v96 = r->abs.len;
            if ( v74 == 1 )
            {
              v76 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
              v71 = r;
              v72 = y3;
              v75 = v108;
              v74 = 1;
              v73 = 1;
            }
            else
            {
              v83 = v74 + 4;
              v76 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, v74, v74 + 4);
              v71 = r;
              v72 = y3;
              v75 = v108;
              v74 = v96;
              v73 = v83;
            }
          }
          else
          {
            v76 = y3->abs.array;
            v77 = r->abs.len;
          }

          if ( v76 != v75 )
          {
            v92 = v73;
            v91 = v74;
            runtime_memmove();
            v71 = r;
            v72 = y3;
            v73 = v92;
            v74 = v91;
          }

          v72->abs.len = v74;
          v72->abs.cap = v73;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v7 = v76;
            v7[1] = v72->abs.array;
          }

          v72->abs.array = v76;
          v72->neg = v71->neg;
        }

        math_big__ptr_Int_Sub(v, v, x3);
        math_big__ptr_Int_Mul(y3, y3, v);
        math_big__ptr_Int_Mul(s1, s1, j);
        typ = s1->abs;
        v82 = math_big_nat_shl(typ, typ, 1u);
        v78 = v82.array;
        v79 = s1;
        s1->abs.len = v82.len;
        s1->abs.cap = v82.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v7 = v78;
          v7[1] = v79->abs.array;
        }

        v79->abs.array = v78;
        math_big__ptr_Int_Sub(y3, y3, v79);
        math_big__ptr_Int_Mod(y3, y3, curve->P);
        math_big__ptr_Int_Add(z3, z1, z2);
        math_big__ptr_Int_Mul(z3, z3, z3);
        math_big__ptr_Int_Sub(z3, z3, z1z1);
        math_big__ptr_Int_Sub(z3, z3, z2z2);
        math_big__ptr_Int_Mul(z3, z3, h);
        math_big__ptr_Int_Mod(z3, z3, curve->P);
        result._r0 = x3;
        result._r1 = y3;
        result._r2 = z3;
      }
      else
      {
        return crypto_elliptic__ptr_CurveParams_doubleJacobian(curve, x1, y1, z1);
      }
    }
    else
    {
      v34 = x1;
      v35 = x3;
      if ( x1 != x3 )
      {
        v36 = x3->abs.cap;
        v37 = x1->abs.len;
        v38 = x1->abs.array;
        if ( v36 < v37 )
        {
          v100 = x1->abs.len;
          if ( v37 == 1 )
          {
            v39 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
            v10 = z1;
            v34 = x1;
            v12 = z3;
            v35 = x3;
            v40 = 1;
            v37 = 1;
            v36 = 1;
          }
          else
          {
            v87 = v37 + 4;
            v39 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, v37, v37 + 4);
            v10 = z1;
            v34 = x1;
            v12 = z3;
            v35 = x3;
            v40 = v100;
            v37 = v100;
            v36 = v87;
          }
        }
        else
        {
          v39 = x3->abs.array;
          v40 = x1->abs.len;
        }

        if ( v37 <= v40 )
        {
          v40 = v37;
        }

        if ( v39 != v38 )
        {
          runtime_memmove();
          v10 = z1;
          v34 = x1;
          v12 = z3;
          v35 = x3;
        }

        v35->abs.len = v37;
        v35->abs.cap = v36;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v40 = v39;
          *(_DWORD *)(v40 + 4) = v35->abs.array;
        }

        v35->abs.array = v39;
        v35->neg = v34->neg;
      }

      v41 = y1;
      v42 = y3;
      if ( y1 != y3 )
      {
        v43 = y3->abs.cap;
        v44 = y1->abs.len;
        v45 = y1->abs.array;
        if ( v44 > v43 )
        {
          v99 = y1->abs.len;
          if ( v44 == 1 )
          {
            v46 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
            v10 = z1;
            v41 = y1;
            v12 = z3;
            v35 = x3;
            v42 = y3;
            v44 = 1;
            v43 = 1;
          }
          else
          {
            v86 = v44 + 4;
            v46 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, v44, v44 + 4);
            v10 = z1;
            v41 = y1;
            v12 = z3;
            v35 = x3;
            v42 = y3;
            v44 = v99;
            v43 = v86;
          }
        }
        else
        {
          v46 = y3->abs.array;
          v47 = y1->abs.len;
        }

        if ( v46 != v45 )
        {
          runtime_memmove();
          v10 = z1;
          v41 = y1;
          v12 = z3;
          v35 = x3;
          v42 = y3;
        }

        v42->abs.len = v44;
        v42->abs.cap = v43;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v46 = (math_big_Word)v46;
          v46[1] = (math_big_Word)v42->abs.array;
        }

        v42->abs.array = v46;
        v42->neg = v41->neg;
      }

      if ( v10 != v12 )
      {
        v48 = v12->abs.cap;
        v49 = v10->abs.len;
        v50 = v10->abs.array;
        if ( v48 < v49 )
        {
          v98 = v10->abs.len;
          if ( v49 == 1 )
          {
            v51 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
            v10 = z1;
            v12 = z3;
            v35 = x3;
            v42 = y3;
            v52 = 1;
            v49 = 1;
            v48 = 1;
          }
          else
          {
            v85 = v49 + 4;
            v51 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, v49, v49 + 4);
            v10 = z1;
            v12 = z3;
            v35 = x3;
            v42 = y3;
            v52 = v98;
            v49 = v98;
            v48 = v85;
          }
        }
        else
        {
          v51 = v12->abs.array;
          v52 = v10->abs.len;
        }

        if ( v49 <= v52 )
        {
          v52 = v49;
        }

        if ( v51 != v50 )
        {
          v94 = v48;
          runtime_memmove();
          v10 = z1;
          v48 = v94;
          v12 = z3;
          v35 = x3;
          v42 = y3;
        }

        v12->abs.len = v49;
        v12->abs.cap = v48;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v52 = v51;
          *(_DWORD *)(v52 + 4) = v12->abs.array;
        }

        v12->abs.array = v51;
        v12->neg = v10->neg;
      }

      result._r0 = v35;
      result._r1 = v42;
      result._r2 = v12;
    }
  }
  else
  {
    v13 = x2;
    v14 = x3;
    if ( x2 != x3 )
    {
      v15 = x3->abs.cap;
      len = x2->abs.len;
      v17 = x2->abs.array;
      if ( v15 < len )
      {
        v102 = x2->abs.len;
        if ( len == 1 )
        {
          v18 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
          v13 = x2;
          v14 = x3;
          v12 = z3;
          len = 1;
          v15 = 1;
        }
        else
        {
          v89 = len + 4;
          v18 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, len, len + 4);
          v13 = x2;
          v14 = x3;
          v12 = z3;
          len = v102;
          v15 = v89;
        }
      }
      else
      {
        v18 = x3->abs.array;
        v19 = x2->abs.len;
      }

      if ( v18 != v17 )
      {
        v95 = v15;
        runtime_memmove();
        v13 = x2;
        v14 = x3;
        v12 = z3;
        v15 = v95;
      }

      v14->abs.len = len;
      v14->abs.cap = v15;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v7 = v18;
        v7[1] = v14->abs.array;
      }

      v14->abs.array = v18;
      v14->neg = v13->neg;
    }

    v20 = y2;
    v21 = y3;
    if ( y2 != y3 )
    {
      v22 = y3->abs.cap;
      v23 = y2->abs.len;
      v24 = y2->abs.array;
      if ( v23 > v22 )
      {
        v109 = y2->abs.array;
        if ( v23 == 1 )
        {
          v25 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
          v20 = y2;
          v14 = x3;
          v12 = z3;
          v21 = y3;
          v24 = v109;
          v26 = 1;
          v23 = 1;
          v22 = 1;
        }
        else
        {
          v25 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, v23, v23 + 4);
          v20 = y2;
          v14 = x3;
          v12 = z3;
          v21 = y3;
          v24 = v109;
          v26 = v23;
          v22 = v23 + 4;
        }
      }
      else
      {
        v25 = y3->abs.array;
        v26 = y2->abs.len;
      }

      if ( v23 <= v26 )
      {
        v26 = v23;
      }

      if ( v25 != v24 )
      {
        runtime_memmove();
        v20 = y2;
        v14 = x3;
        v12 = z3;
        v21 = y3;
      }

      v21->abs.len = v23;
      v21->abs.cap = v22;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)v26 = v25;
        *(_DWORD *)(v26 + 4) = v21->abs.array;
      }

      v21->abs.array = v25;
      v21->neg = v20->neg;
    }

    v27 = z2;
    if ( z2 != v12 )
    {
      v28 = v12->abs.cap;
      v29 = z2->abs.len;
      v30 = z2->abs.array;
      if ( v28 < v29 )
      {
        v101 = z2->abs.len;
        if ( v29 == 1 )
        {
          v31 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
          v27 = z2;
          v14 = x3;
          v12 = z3;
          v21 = y3;
          v32 = 1;
          v29 = 1;
          v28 = 1;
        }
        else
        {
          v88 = v29 + 4;
          v31 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, v29, v29 + 4);
          v27 = z2;
          v14 = x3;
          v12 = z3;
          v21 = y3;
          v32 = v101;
          v29 = v101;
          v28 = v88;
        }
      }
      else
      {
        v31 = v12->abs.array;
        v32 = z2->abs.len;
      }

      if ( v29 <= v32 )
      {
        v32 = v29;
      }

      if ( v31 != v30 )
      {
        runtime_memmove();
        v27 = z2;
        v14 = x3;
        v12 = z3;
        v21 = y3;
      }

      v12->abs.len = v29;
      v12->abs.cap = v28;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)v32 = v31;
        *(_DWORD *)(v32 + 4) = v12->abs.array;
      }

      v12->abs.array = v31;
      v12->neg = v27->neg;
    }

    result._r0 = v14;
    result._r1 = v21;
    result._r2 = v12;
  }

  return result;
}
