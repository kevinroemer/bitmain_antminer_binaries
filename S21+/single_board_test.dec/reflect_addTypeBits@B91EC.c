// reflect.addTypeBits
void __gostk reflect_addTypeBits(reflect_bitVector *bv, uintptr offset, internal_abi_Type *t)
{
  uint8 **v3; // r8
  int v4; // r10
  int v5; // r1
  internal_abi_Type *v6; // r2
  unsigned int v7; // r3
  reflect_bitVector *v8; // r2
  uintptr v9; // r3
  int v10; // r0
  reflect_bitVector *v11; // r2
  uintptr v12; // r3
  signed __int32 Hash; // r3
  reflect_bitVector *v14; // r4
  uintptr v15; // r5
  uint32 v16; // r0
  uint32 n; // r4
  int j; // r0
  int k; // r0
  unsigned int v20; // r3
  unsigned int v21; // r4
  uint8 *v22; // r5
  uint8 *v23; // r1
  int v24; // r2
  reflect_bitVector *v25; // r3
  unsigned int cap; // r4
  unsigned int v27; // r5
  uint8 *array; // r6
  uint8 *v29; // r1
  int len; // r2
  reflect_bitVector *v31; // r3
  uint32 v32; // r4
  int m; // r0
  int ii; // r0
  int v35; // r3
  int jj; // r0
  unsigned int v37; // r3
  unsigned int v38; // r4
  uint8 *v39; // r5
  uint8 *v40; // r1
  int v41; // r2
  reflect_bitVector *v42; // r3
  unsigned int v43; // r3
  unsigned int v44; // r4
  uint8 *v45; // r5
  uint8 *v46; // r1
  int v47; // r2
  reflect_bitVector *v48; // r3
  unsigned int v49; // r4
  unsigned int v50; // r5
  uint8 *v51; // r6
  uint8 *v52; // r1
  int v53; // r2
  reflect_bitVector *v54; // r3
  runtime_slice v55; // [sp+18h] [bp-30h]
  runtime_slice v56; // [sp+18h] [bp-30h]
  runtime_slice v57; // [sp+18h] [bp-30h]
  runtime_slice v58; // [sp+18h] [bp-30h]
  runtime_slice v59; // [sp+18h] [bp-30h]
  int v60; // [sp+28h] [bp-20h]
  int v61; // [sp+2Ch] [bp-1Ch]
  int v62; // [sp+30h] [bp-18h]
  int v63; // [sp+34h] [bp-14h]
  int v64; // [sp+38h] [bp-10h]
  uint32 v65; // [sp+3Ch] [bp-Ch]
  int i; // [sp+40h] [bp-8h]
  signed __int32 v67; // [sp+44h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = t;
  if ( t->PtrBytes )
  {
    v7 = t->Kind_ & 0x1F;
    if ( v7 > 20 )
    {
      if ( v7 > 24 )
      {
        if ( v7 == 25 )
        {
          Hash = t[1].Hash;
          v67 = Hash;
          v14 = bv;
          v15 = offset;
          v16 = 0;
          while ( (int)v16 < Hash )
          {
            if ( v16 >= v6[1].Hash )
            {
              runtime_panicIndex();
            }

            v65 = v16;
            reflect_addTypeBits(
              v14,
              v15 + *(_DWORD *)(v6[1].PtrBytes + 12 * v16 + 8),
              *(internal_abi_Type **)(v6[1].PtrBytes + 12 * v16 + 4));
            v16 = v65 + 1;
            v6 = t;
            Hash = v67;
            v14 = bv;
            v15 = offset;
          }

          return;
        }

        if ( v7 != 26 )
        {
          return;
        }
      }

LABEL_x9264:
      v11 = bv;
      v12 = offset;
      while ( 1 )
      {
        n = v11->n;
        if ( v11->n >= v12 >> 2 )
        {
          break;
        }

        if ( (n & 0x1F) == 0 )
        {
          for ( j = 0; j < 4; ++j )
          {
            cap = v11->data.cap;
            v27 = v11->data.len + 1;
            array = v11->data.array;
            if ( cap < v27 )
            {
              v64 = j;
              v56 = runtime_growslice(array, v27, cap, 1, (internal_abi_Type *)&RTYPE_uint8);
              v29 = (uint8 *)v56.array;
              len = v56.len;
              v31 = bv;
              bv->data.cap = v56.cap;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *v3 = v29;
                v3[1] = v31->data.array;
              }

              v31->data.array = v29;
              j = v64;
              v12 = offset;
              v27 = len;
              array = v29;
              v11 = bv;
            }

            v11->data.len = v27;
            array[v27 - 1] = 0;
          }
        }

        if ( v11->data.len <= v11->n >> 3 )
        {
          runtime_panicIndexU();
        }

        ++v11->n;
      }

      if ( (n & 0x1F) == 0 )
      {
        for ( k = 0; k < 4; ++k )
        {
          v20 = v11->data.cap;
          v21 = v11->data.len + 1;
          v22 = v11->data.array;
          if ( v20 < v21 )
          {
            v63 = k;
            v55 = runtime_growslice(v22, v21, v20, 1, (internal_abi_Type *)&RTYPE_uint8);
            v23 = (uint8 *)v55.array;
            v24 = v55.len;
            v25 = bv;
            bv->data.cap = v55.cap;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *v3 = v23;
              v3[1] = v25->data.array;
            }

            v25->data.array = v23;
            k = v63;
            v21 = v24;
            v22 = v23;
            v11 = v25;
          }

          v11->data.len = v21;
          v22[v21 - 1] = 0;
        }
      }

      if ( v11->data.len <= v11->n >> 3 )
      {
        runtime_panicIndexU();
      }

      v11->data.array[v11->n >> 3] |= 1 << (v11->n & 7);
      ++v11->n;
      return;
    }

    if ( v7 != 17 )
    {
      if ( v7 - 18 > 1 )
      {
        if ( v7 == 20 )
        {
          v8 = bv;
          v9 = offset;
          while ( 1 )
          {
            v32 = v8->n;
            if ( v8->n >= v9 >> 2 )
            {
              break;
            }

            if ( (v32 & 0x1F) == 0 )
            {
              for ( m = 0; m < 4; ++m )
              {
                v49 = v8->data.cap;
                v50 = v8->data.len + 1;
                v51 = v8->data.array;
                if ( v49 < v50 )
                {
                  v62 = m;
                  v59 = runtime_growslice(v51, v50, v49, 1, (internal_abi_Type *)&RTYPE_uint8);
                  v52 = (uint8 *)v59.array;
                  v53 = v59.len;
                  v54 = bv;
                  bv->data.cap = v59.cap;
                  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                  {
                    runtime_gcWriteBarrier2();
                    *v3 = v52;
                    v3[1] = v54->data.array;
                  }

                  v54->data.array = v52;
                  m = v62;
                  v9 = offset;
                  v50 = v53;
                  v51 = v52;
                  v8 = bv;
                }

                v8->data.len = v50;
                v51[v50 - 1] = 0;
              }
            }

            if ( v8->data.len <= v8->n >> 3 )
            {
              runtime_panicIndexU();
            }

            ++v8->n;
          }

          if ( (v32 & 0x1F) == 0 )
          {
            for ( ii = 0; ii < 4; ++ii )
            {
              v43 = v8->data.cap;
              v44 = v8->data.len + 1;
              v45 = v8->data.array;
              if ( v43 < v44 )
              {
                v61 = ii;
                v58 = runtime_growslice(v45, v44, v43, 1, (internal_abi_Type *)&RTYPE_uint8);
                v46 = (uint8 *)v58.array;
                v47 = v58.len;
                v48 = bv;
                bv->data.cap = v58.cap;
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier2();
                  *v3 = v46;
                  v3[1] = v48->data.array;
                }

                v48->data.array = v46;
                ii = v61;
                v44 = v47;
                v45 = v46;
                v8 = v48;
              }

              v8->data.len = v44;
              v45[v44 - 1] = 0;
            }
          }

          if ( v8->data.len <= v8->n >> 3 )
          {
            runtime_panicIndexU();
          }

          v8->data.array[v8->n >> 3] |= 1 << (v8->n & 7);
          v35 = v8->n + 1;
          v8->n = v35;
          if ( (v35 & 0x1F) == 0 )
          {
            for ( jj = 0; jj < 4; ++jj )
            {
              v37 = v8->data.cap;
              v38 = v8->data.len + 1;
              v39 = v8->data.array;
              if ( v37 < v38 )
              {
                v60 = jj;
                v57 = runtime_growslice(v39, v38, v37, 1, (internal_abi_Type *)&RTYPE_uint8);
                v40 = (uint8 *)v57.array;
                v41 = v57.len;
                v42 = bv;
                bv->data.cap = v57.cap;
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier2();
                  *v3 = v40;
                  v3[1] = v42->data.array;
                }

                v42->data.array = v40;
                jj = v60;
                v38 = v41;
                v39 = v40;
                v8 = v42;
              }

              v8->data.len = v38;
              v39[v38 - 1] = 0;
            }
          }

          if ( v8->data.len <= v8->n >> 3 )
          {
            runtime_panicIndexU();
          }

          v8->data.array[v8->n >> 3] |= 1 << (v8->n & 7);
          ++v8->n;
        }

        return;
      }

      goto LABEL_x9264;
    }

    v10 = 0;
    while ( v10 < (signed __int32)v6[1].Hash )
    {
      i = v10;
      reflect_addTypeBits(bv, offset + *(_DWORD *)v6[1].Size_ * v10, (internal_abi_Type *)v6[1].Size_);
      v10 = i + 1;
      v6 = t;
    }
  }
}
