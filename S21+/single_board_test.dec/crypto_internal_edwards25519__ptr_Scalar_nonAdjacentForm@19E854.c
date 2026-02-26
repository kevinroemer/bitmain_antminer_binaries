// crypto/internal/edwards25519.(*Scalar).nonAdjacentForm
retval_19E854 __gostk crypto_internal_edwards25519__ptr_Scalar_nonAdjacentForm(
        crypto_internal_edwards25519_Scalar *s,
        uint w)
{
  int v2; // r10
  int v3; // r1
  retval_19E854 *p_result; // r1
  uint8 *v5; // r1
  uint v6; // r4
  int8 *v7; // r1
  unsigned int v8; // r2
  int v9; // r3
  int i; // r0
  uint64 *v11; // r12
  int v12; // r7
  int v13; // lr
  int v14; // r8
  signed __int32 v15; // r7
  unsigned __int8 *v16; // r8
  unsigned int v17; // r5
  unsigned int v18; // r3
  unsigned __int64 v19; // kr08_8
  uint v20; // r0
  int v21; // r1
  unsigned int v22; // r9
  unsigned int v23; // lr
  unsigned int v24; // r2
  unsigned int v25; // lr
  int v26; // r12
  unsigned int v27; // r3
  int v28; // lr
  int v29; // r3
  unsigned int v30; // r2
  unsigned int v31; // r6
  unsigned int v32; // r4
  int v33; // r3
  unsigned int v34; // r5
  unsigned int v35; // r0
  unsigned int v36; // lr
  int v37; // r3
  unsigned int v38; // r0
  int v39; // r2
  int v40; // lr
  unsigned int v41; // r4
  int v42; // r0
  int v43; // r2
  int v44; // r3
  unsigned int v45; // r6
  uint v46; // r3
  int v47; // r2
  retval_19E854 *v48; // r2
  int8 *v49; // r1
  int8 v50; // t1
  interface__0 e; // [sp+4h] [bp-168h]
  interface__0 ea; // [sp+4h] [bp-168h]
  interface__0 eb; // [sp+4h] [bp-168h]
  _slice_uint8 v54; // [sp+Ch] [bp-160h]
  int8 naf[256]; // [sp+18h] [bp-154h] BYREF
  uint8 v56[32]; // [sp+118h] [bp-54h] BYREF
  int v57; // [sp+138h] [bp-34h]
  uint pos; // [sp+13Ch] [bp-30h]
  uint64 digits[5]; // [sp+140h] [bp-2Ch] BYREF
  unsigned int v60; // [sp+168h] [bp-4h]
  retval_19E854 result; // [sp+178h] [bp+Ch] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  p_result = &result;
  do
  {
    p_result->arr[0] = 0;
    p_result = (retval_19E854 *)((char *)p_result + 1);
  }
  while ( (int)p_result <= (int)&result.arr[255] );

  v5 = v56;
  do
  {
    *v5++ = 0;
  }
  while ( (int)v5 <= (int)&v56[31] );

  v54 = crypto_internal_edwards25519__ptr_Scalar_bytes(s, (uint8 (*)[32])v56);
  if ( v54.len <= 31u )
  {
LABEL_xC64:
    runtime_panicIndex();
  }

  if ( v54.array[31] > 127u )
  {
LABEL_xC50:
    eb._type = (internal_abi_Type *)&RTYPE_string;
    eb.data = &buf.x.l2;
    runtime_gopanic(eb);
    goto LABEL_xC64;
  }

  v6 = w;
  if ( w < 2 )
  {
LABEL_xC3C:
    ea._type = (internal_abi_Type *)&RTYPE_string;
    ea.data = &buf.x.l3;
    runtime_gopanic(ea);
    goto LABEL_xC50;
  }

  if ( w > 8 )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &buf.x.l4;
    runtime_gopanic(e);
    goto LABEL_xC3C;
  }

  v7 = naf;
  do
  {
    *v7++ = 0;
  }
  while ( (int)v7 <= (int)&naf[255] );

  ((void (__fastcall *)(_DWORD, uint64 *, signed __int32))loc_8ECA8)(0, digits, v54.len);
  for ( i = 0; i < 4; ++i )
  {
    if ( v8 < 8 * i )
    {
      runtime_panicSliceB();
    }

    v15 = ((8 * i - v54.cap) >> 31) & (8 * i);
    v16 = (unsigned __int8 *)(v9 + v15);
    if ( v8 - 8 * i <= 7 )
    {
      runtime_panicIndex();
    }

    v11 = &digits[i];
    v12 = *(unsigned __int8 *)(v9 + v15) | (v16[1] << 8) | (v16[2] << 16) | (v16[3] << 24);
    v13 = v16[4] | (v16[5] << 8) | (v16[6] << 16);
    v14 = v16[7];
    *(_DWORD *)v11 = v12;
    *((_DWORD *)v11 + 1) = v13 | (v14 << 24);
  }

  v17 = 1 << w;
  v18 = 1u >> (32 - w);
  v57 = 1 << w;
  if ( 32 - w >= 256 )
  {
    v18 = 0;
  }

  v60 = v18;
  v19 = __PAIR64__(v18, v17) - 1;
  v20 = 0;
  v21 = 0;
  while ( v20 < 256 )
  {
    v22 = v20 & 0x3F;
    v23 = v20 >> 6;
    if ( v22 >= 64 - v6 )
    {
      if ( v23 >= 5 )
      {
        runtime_panicIndexU();
      }

      pos = v20;
      v30 = digits[v23];
      v31 = HIDWORD(digits[v23]);
      v32 = 32 - v22;
      v33 = v31 << (32 - v22);
      v34 = v22 - 32;
      v35 = v31 >> (v22 - 32);
      v36 = v23 + 1;
      if ( v22 - 32 >= 256 )
      {
        v35 = 0;
      }

      if ( v32 >= 256 )
      {
        v33 = 0;
      }

      v37 = v33 | (v30 >> v22) | v35;
      if ( v36 >= 5 )
      {
        runtime_panicIndexU();
      }

      v38 = digits[v36];
      v39 = HIDWORD(digits[v36]);
      v40 = v38 << v32;
      if ( v32 >= 256 )
      {
        v40 = 0;
      }

      v41 = v38 >> v34;
      if ( v34 >= 256 )
      {
        v41 = 0;
      }

      v42 = v38 << (64 - v22);
      v43 = v39 << (64 - v22);
      if ( 64 - v22 >= 256 )
      {
        v43 = 0;
        v42 = 0;
      }

      v28 = v40 | v41 | v43 | (v31 >> v22);
      v29 = v42 | v37;
      v20 = pos;
      v17 = v57;
    }
    else
    {
      if ( v23 >= 5 )
      {
        runtime_panicIndexU();
      }

      v24 = digits[v23];
      v25 = HIDWORD(digits[v23]);
      v26 = v25 << (32 - v22);
      v27 = v25 >> (v22 - 32);
      v28 = v25 >> v22;
      if ( 32 - v22 >= 256 )
      {
        v26 = 0;
      }

      if ( v22 - 32 >= 256 )
      {
        v27 = 0;
      }

      v29 = v26 | (v24 >> v22) | v27;
    }

    v44 = v29 & v19;
    v45 = v21 + v44;
    if ( ((v21 + v44) & 1) != 0 )
    {
      if ( (__CFADD__(v21, v44) + ((unsigned int)v28 & HIDWORD(v19)) < v60 >> 1)
         | (__CFADD__(v21, v44) + (v28 & HIDWORD(v19)) == v60 >> 1 && v45 < ((v17 >> 1) | (v60 << 31))) )
      {
        naf[v20] = v45;
        v47 = 0;
      }
      else
      {
        naf[v20] = v45 - v17;
        v47 = 1;
      }

      v6 = w;
      v46 = v20 + w;
    }
    else
    {
      v46 = v20 + 1;
      v6 = w;
      v47 = v21;
    }

    v20 = v46;
    v21 = v47;
  }

  v48 = &result;
  v49 = naf;
  do
  {
    v50 = *v49++;
    v48->arr[0] = v50;
    v48 = (retval_19E854 *)((char *)v48 + 1);
  }
  while ( (int)v49 <= (int)&naf[255] );

  return result;
}
