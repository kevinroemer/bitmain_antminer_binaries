// internal/bisect.Hash
uint64 __gostk internal_bisect_Hash(_slice_interface__0 data)
{
  int j; // r8
  int v2; // r10
  int v3; // r1
  int len; // r0
  interface__0 *array; // r1
  int v6; // r2
  int v7; // r3
  int v8; // r4
  RTYPE *type; // r5
  interface__0 *v10; // r6
  unsigned int Hash; // r7
  int v12; // r5
  void *v13; // r6
  int mm; // r8
  int v15; // r5
  void *v16; // r6
  int nn; // r8
  int v18; // r5
  void *v19; // r6
  int kk; // r8
  unsigned int v21; // r5
  int v22; // r6
  unsigned int v23; // r5
  int v24; // r6
  unsigned int v25; // r5
  int v26; // r6
  int v27; // r5
  void *v28; // r6
  int n; // r8
  int v30; // r5
  void *v31; // r6
  int ii; // r8
  int v33; // r5
  void *v34; // r6
  int jj; // r8
  unsigned int v36; // r5
  unsigned int v37; // r6
  int v38; // r8
  int v39; // r3
  int v40; // r3
  int v41; // r5
  void *v42; // r6
  int m; // r8
  unsigned int v44; // r5
  unsigned int v45; // r6
  int v46; // r8
  int v47; // r5
  void *v48; // r6
  int k; // r8
  unsigned int v50; // r5
  unsigned int v51; // r6
  int v52; // r8
  int v53; // r5
  void *v54; // r6
  int i; // r8
  unsigned int v56; // r5
  int v57; // r6
  int v58; // r8
  signed __int32 v59; // lr
  int v60; // r3
  unsigned __int64 v61; // r0
  unsigned int v62; // r9
  int v63; // r12
  int v64; // lr
  int v65; // r9
  int v66; // r12
  unsigned int v67; // r9
  int v68; // r12
  int v69; // r3
  int v70; // r9
  int v71; // r12
  int v72; // r9
  unsigned int v73; // r12
  int v74; // lr
  int v75; // r3
  __int64 v76; // r0
  int v77; // r4
  int v78; // r9
  int v79; // r12
  unsigned int v80; // r12
  unsigned int v81; // r9
  int v82; // lr
  int v83; // r3
  __int64 v84; // r0
  int v85; // r4
  int v86; // r9
  unsigned int v87; // r12
  unsigned int v88; // r9
  int v89; // lr
  int v90; // r3
  __int64 v91; // r0
  int v92; // r4
  int v93; // r8
  int v94; // r8
  int v95; // r8
  unsigned int v96; // r9
  int v97; // r12
  int v98; // lr
  unsigned int v99; // r9
  int v100; // r12
  int v101; // r3
  int v102; // r9
  interface__0 e; // [sp+4h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  len = data.len;
  array = data.array;
  v6 = 0;
  v7 = -2078137563;
  v8 = -873292572;
  while ( len > v6 )
  {
    type = array[v6]._type;
    v10 = &array[v6];
    if ( !type )
    {
      goto LABEL_x45BC;
    }

    Hash = type->Hash;
    v10 = (interface__0 *)v10->data;
    if ( Hash > 2236572599 )
    {
      if ( Hash > 2580995395 )
      {
        if ( Hash > 3413333906 )
        {
          if ( Hash == -666901581 )
          {
            if ( type != &RTYPE__slice_uint32 )
            {
              goto LABEL_x45BC;
            }

            v53 = (int)v10->_type;
            v54 = v10->data;
            for ( i = 0; i < (int)v54; ++i )
            {
              v62 = *(_DWORD *)(v53 + 4 * i);
              v63 = 0;
              while ( v63 < 4 )
              {
                v64 = (unsigned __int8)v62 ^ v7;
                ++v63;
                v62 >>= 8;
                v8 = (1099511628211LL * (unsigned __int64)(unsigned int)v64) >> 32;
                v7 = 435 * v64;
                array = data.array;
              }
            }

            j = v7;
            v40 = v8;
          }

          else if ( Hash == -386003275 )
          {
            if ( type != &RTYPE__slice_string )
            {
              goto LABEL_x45BC;
            }

            type = v10->_type;
            v10 = (interface__0 *)v10->data;
            for ( j = 0; j < (int)v10; ++j )
            {
              v59 = 0;
              while ( v59 < (signed __int32)*(&type->PtrBytes + 2 * j) )
              {
                v60 = v7 ^ *(unsigned __int8 *)(*(&type->Size_ + 2 * j) + v59);
                v61 = 435 * __PAIR64__(v8, v60);
                ++v59;
                v8 = (1099511628211LL * (unsigned __int64)(unsigned int)v60) >> 32;
                array = data.array;
                v7 = v61;
                len = data.len;
              }

LABEL_x45D0:
              ;
            }

            j = v7;
            v40 = v8;
          }
          else
          {
            if ( Hash != -383256093 || type != &RTYPE_uint32 )
            {
LABEL_x45BC:
              e._type = (internal_abi_Type *)&RTYPE_string;
              e.data = &sBisectHashUnex;
              runtime_gopanic(e);
              goto LABEL_x45D0;
            }

            v56 = (unsigned int)v10->_type;
            v57 = 0;
            while ( v57 < 4 )
            {
              v58 = v7 ^ (unsigned __int8)v56;
              ++v57;
              v56 >>= 8;
              v8 = (1099511628211LL * (unsigned __int64)(unsigned int)v58) >> 32;
              v7 = 435 * v58;
            }

            j = v7;
            v40 = v8;
          }
        }

        else if ( Hash == -1100546276 )
        {
          if ( type != &RTYPE__slice_uint )
          {
            goto LABEL_x45BC;
          }

          v47 = (int)v10->_type;
          v48 = v10->data;
          for ( k = 0; k < (int)v48; ++k )
          {
            v67 = *(_DWORD *)(v47 + 4 * k);
            v68 = 0;
            while ( v68 < 8 )
            {
              v69 = (unsigned __int8)v67 ^ v7;
              ++v68;
              v67 >>= 8;
              v8 = (1099511628211LL * (unsigned __int64)(unsigned int)v69) >> 32;
              v7 = 435 * v69;
              array = data.array;
            }
          }

          j = v7;
          v40 = v8;
        }
        else
        {
          if ( Hash != -881633390 || type != &RTYPE_int )
          {
            goto LABEL_x45BC;
          }

          v50 = (unsigned int)v10->_type;
          v51 = (int)v10->_type >> 31;
          v52 = 0;
          while ( v52 < 8 )
          {
            v65 = v7 ^ (unsigned __int8)v50;
            ++v52;
            v66 = (v50 >> 8) | (v51 << 24);
            v51 >>= 8;
            v8 = (1099511628211LL * (unsigned __int64)(unsigned int)v65) >> 32;
            v7 = 435 * v65;
            v50 = v66;
          }

          j = v7;
          v40 = v8;
        }
      }

      else if ( Hash > 2507377017 )
      {
        if ( Hash == -1720224893 )
        {
          if ( type != &RTYPE__slice_int )
          {
            goto LABEL_x45BC;
          }

          v41 = (int)v10->_type;
          v42 = v10->data;
          for ( m = 0; m < (int)v42; ++m )
          {
            v72 = *(_DWORD *)(v41 + 4 * m);
            v73 = v72 >> 31;
            v74 = 0;
            while ( v74 < 8 )
            {
              v75 = v7 ^ (unsigned __int8)v72;
              v76 = 1099511628211LL * (unsigned int)v75;
              ++v74;
              v77 = ((unsigned int)v72 >> 8) | (v73 << 24);
              v73 >>= 8;
              v7 = 435 * v75;
              v72 = v77;
              len = data.len;
              v8 = HIDWORD(v76);
              array = data.array;
            }
          }

          j = v7;
          v40 = v8;
        }
        else
        {
          if ( Hash != -1713971901 || type != &RTYPE_int64 )
          {
            goto LABEL_x45BC;
          }

          v44 = (unsigned int)v10->_type;
          v45 = (unsigned int)v10->data;
          v46 = 0;
          while ( v46 < 8 )
          {
            v70 = v7 ^ (unsigned __int8)v44;
            ++v46;
            v71 = (v44 >> 8) | (v45 << 24);
            v45 >>= 8;
            v8 = (1099511628211LL * (unsigned __int64)(unsigned int)v70) >> 32;
            v7 = 435 * v70;
            v44 = v71;
          }

          j = v7;
          v40 = v8;
        }
      }

      else if ( Hash == -1882903077 )
      {
        if ( type != &RTYPE_uint64 )
        {
          goto LABEL_x45BC;
        }

        v36 = (unsigned int)v10->_type;
        v37 = (unsigned int)v10->data;
        v38 = 0;
        while ( v38 < 8 )
        {
          v78 = v7 ^ (unsigned __int8)v36;
          ++v38;
          v79 = (v36 >> 8) | (v37 << 24);
          v37 >>= 8;
          v8 = (1099511628211LL * (unsigned __int64)(unsigned int)v78) >> 32;
          v7 = 435 * v78;
          v36 = v79;
        }

        j = v7;
        v40 = v8;
      }
      else
      {
        if ( Hash != -1787590279 || type != &RTYPE_uint8 )
        {
          goto LABEL_x45BC;
        }

        v39 = v7 ^ LOBYTE(v10->_type);
        j = 435 * v39;
        v40 = (1099511628211LL * (unsigned __int64)(unsigned int)v39) >> 32;
      }
    }

    else if ( Hash > 1383266396 )
    {
      if ( Hash > 1810709754 )
      {
        if ( Hash == 1829701719 )
        {
          if ( type != &RTYPE__slice_int64 )
          {
            goto LABEL_x45BC;
          }

          v27 = (int)v10->_type;
          v28 = v10->data;
          for ( n = 0; n < (int)v28; ++n )
          {
            v87 = *(_DWORD *)(v27 + 8 * n);
            v88 = *(_DWORD *)(v27 + 8 * n + 4);
            v89 = 0;
            while ( v89 < 8 )
            {
              v90 = v7 ^ (unsigned __int8)v87;
              v91 = 1099511628211LL * (unsigned int)v90;
              ++v89;
              v92 = (v87 >> 8) | (v88 << 24);
              v88 >>= 8;
              v7 = 435 * v90;
              v87 = v92;
              len = data.len;
              v8 = HIDWORD(v91);
              array = data.array;
            }
          }

          j = v7;
          v40 = v8;
        }

        else if ( Hash == -2130427803 )
        {
          if ( type != &RTYPE__slice_uint8 )
          {
            goto LABEL_x45BC;
          }

          v30 = (int)v10->_type;
          v31 = v10->data;
          for ( ii = 0; ii < (int)v31; ++ii )
          {
            v86 = v7 ^ *(unsigned __int8 *)(v30 + ii);
            v7 = 435 * v86;
            v8 = (1099511628211LL * (unsigned __int64)(unsigned int)v86) >> 32;
          }

          j = v7;
          v40 = v8;
        }
        else
        {
          if ( Hash != -2058394697 || type != &RTYPE__slice_uint64 )
          {
            goto LABEL_x45BC;
          }

          v33 = (int)v10->_type;
          v34 = v10->data;
          for ( jj = 0; jj < (int)v34; ++jj )
          {
            v80 = *(_DWORD *)(v33 + 8 * jj);
            v81 = *(_DWORD *)(v33 + 8 * jj + 4);
            v82 = 0;
            while ( v82 < 8 )
            {
              v83 = (unsigned __int8)v80 ^ v7;
              v84 = 1099511628211LL * (unsigned int)v83;
              ++v82;
              v85 = (v80 >> 8) | (v81 << 24);
              v81 >>= 8;
              v7 = 435 * v83;
              v80 = v85;
              len = data.len;
              v8 = HIDWORD(v84);
              array = data.array;
            }
          }

          j = v7;
          v40 = v8;
        }
      }

      else if ( Hash == 1694305596 )
      {
        if ( type != &RTYPE_uint_0 )
        {
          goto LABEL_x45BC;
        }

        v23 = (unsigned int)v10->_type;
        v24 = 0;
        while ( v24 < 8 )
        {
          v94 = v7 ^ (unsigned __int8)v23;
          ++v24;
          v23 >>= 8;
          v8 = (1099511628211LL * (unsigned __int64)(unsigned int)v94) >> 32;
          v7 = 435 * v94;
        }

        j = v7;
        v40 = v8;
      }
      else
      {
        if ( Hash != 1810709754 || type != &RTYPE_int32 )
        {
          goto LABEL_x45BC;
        }

        v25 = (unsigned int)v10->_type;
        v26 = 0;
        while ( v26 < 4 )
        {
          v93 = v7 ^ (unsigned __int8)v25;
          ++v26;
          v25 >>= 8;
          v8 = (1099511628211LL * (unsigned __int64)(unsigned int)v93) >> 32;
          v7 = 435 * v93;
        }

        j = v7;
        v40 = v8;
      }
    }

    else if ( Hash > 132336877 )
    {
      if ( Hash == 954187945 )
      {
        if ( type != &RTYPE__slice_int32 )
        {
          goto LABEL_x45BC;
        }

        v18 = (int)v10->_type;
        v19 = v10->data;
        for ( kk = 0; kk < (int)v19; ++kk )
        {
          v96 = *(_DWORD *)(v18 + 4 * kk);
          v97 = 0;
          while ( v97 < 4 )
          {
            v98 = (unsigned __int8)v96 ^ v7;
            ++v97;
            v96 >>= 8;
            v8 = (1099511628211LL * (unsigned __int64)(unsigned int)v98) >> 32;
            v7 = 435 * v98;
            array = data.array;
          }
        }

        j = v7;
        v40 = v8;
      }
      else
      {
        if ( Hash != 1383266396 || type != &RTYPE_uintptr )
        {
          goto LABEL_x45BC;
        }

        v21 = (unsigned int)v10->_type;
        v22 = 0;
        while ( v22 < 8 )
        {
          v95 = v7 ^ (unsigned __int8)v21;
          ++v22;
          v21 >>= 8;
          v8 = (1099511628211LL * (unsigned __int64)(unsigned int)v95) >> 32;
          v7 = 435 * v95;
        }

        j = v7;
        v40 = v8;
      }
    }

    else if ( Hash == 125357496 )
    {
      if ( type != &RTYPE_string )
      {
        goto LABEL_x45BC;
      }

      v12 = (int)v10->_type;
      v13 = v10->data;
      for ( mm = 0; mm < (int)v13; ++mm )
      {
        v102 = v7 ^ *(unsigned __int8 *)(v12 + mm);
        v7 = 435 * v102;
        v8 = (1099511628211LL * __PAIR64__(v8, v102)) >> 32;
      }

      j = v7;
      v40 = v8;
    }
    else
    {
      if ( Hash != 132336877 || type != &RTYPE__slice_uintptr )
      {
        goto LABEL_x45BC;
      }

      v15 = (int)v10->_type;
      v16 = v10->data;
      for ( nn = 0; nn < (int)v16; ++nn )
      {
        v99 = *(_DWORD *)(v15 + 4 * nn);
        v100 = 0;
        while ( v100 < 8 )
        {
          v101 = v7 ^ (unsigned __int8)v99;
          ++v100;
          v99 >>= 8;
          v8 = (1099511628211LL * (unsigned __int64)(unsigned int)v101) >> 32;
          v7 = 435 * v101;
          array = data.array;
        }
      }

      j = v7;
      v40 = v8;
    }

    ++v6;
    v8 = v40;
    v7 = j;
  }

  return __PAIR64__(v8, v7);
}
