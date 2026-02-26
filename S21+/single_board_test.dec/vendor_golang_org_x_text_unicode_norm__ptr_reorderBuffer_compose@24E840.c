// vendor/golang.org/x/text/unicode/norm.(*reorderBuffer).compose
void __gostk vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_compose(
        vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *rb)
{
  int v1; // r10
  int v2; // r1
  vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *v3; // r0
  int nrune; // r1
  unsigned int v5; // r2
  int v6; // r3
  unsigned int v7; // r4
  vendor_golang_org_x_text_unicode_norm_Properties *v8; // r5
  int p_index; // r6
  int v10; // r7
  unsigned __int8 *v11; // r2
  int v12; // r8
  vendor_golang_org_x_text_unicode_norm_Properties *v13; // r1
  __int16 v14; // t1
  unsigned int v15; // r1
  int v16; // r9
  _WORD *v17; // r2
  vendor_golang_org_x_text_unicode_norm_Properties *v18; // r1
  __int16 v19; // t1
  _WORD *v20; // r2
  __int16 *v21; // r1
  __int16 v22; // t1
  unsigned int v23; // r9
  _BOOL4 v24; // r9
  int32 v25; // r0
  vendor_golang_org_x_text_unicode_norm_Properties *v26; // r2
  vendor_golang_org_x_text_unicode_norm_Properties *v27; // r1
  __int16 v28; // t1
  interface__0 o; // [sp+4h] [bp-44h]
  unsigned __int16 key; // [sp+Ch] [bp-3Ch]
  _BYTE v31[8]; // [sp+14h] [bp-34h] BYREF
  unsigned __int8 v32; // [sp+1Ch] [bp-2Ch] BYREF
  unsigned __int8 v33; // [sp+1Dh] [bp-2Bh]
  _BYTE v34[6]; // [sp+24h] [bp-24h] BYREF
  __int16 v35; // [sp+2Ah] [bp-1Eh] BYREF
  int s; // [sp+2Ch] [bp-1Ch]
  int k; // [sp+30h] [bp-18h]
  int bn; // [sp+34h] [bp-14h]
  int32 v39; // [sp+38h] [bp-10h]
  int n; // [sp+3Ch] [bp-Ch]
  uint16 *v41; // [sp+40h] [bp-8h]
  vendor_golang_org_x_text_unicode_norm_Properties *v42; // [sp+44h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  sync__ptr_Once_Do(&vendor_golang_org_x_text_unicode_norm_recompMapOnce, (func)&off_3237DC);
  v3 = rb;
  nrune = rb->nrune;
  if ( nrune )
  {
    bn = rb->nrune;
    v5 = 1;
    v6 = 0;
    v7 = 1;
    while ( 1 )
    {
      if ( (int)v5 >= nrune )
      {
        v3->nrune = v7;
        return;
      }

      if ( v5 >= 32 )
      {
        runtime_panicIndex();
      }

      v8 = &v3->rune[v5];
      p_index = (int)&v8->index;
      v10 = v5;
      v11 = &v32;
      v12 = nrune;
      v13 = v8;
      do
      {
        v14 = *(_WORD *)&v13->pos;
        v13 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v13 + 2);
        *(_WORD *)v11 = v14;
        v11 += 2;
      }
      while ( (int)v13 <= p_index );

      v15 = v32 + v33;
      if ( v15 > 128 )
      {
        runtime_panicSliceAlen();
      }

      if ( v32 > v15 )
      {
        runtime_panicSliceB();
      }

      v16 = v32 & ((v32 - 128) >> 31);
      if ( !v33 )
      {
        runtime_panicIndex();
      }

      if ( v3->byte[v16] == 225 )
      {
        if ( v33 <= 1u )
        {
          runtime_panicIndex();
        }

        if ( (v3->byte[v16 + 1] & 0xFC) == 132 )
        {
          vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_combineHangul(v3, v6, v10, v7);
          return;
        }
      }

      v17 = v34;
      v18 = v8;
      do
      {
        v19 = *(_WORD *)&v18->pos;
        v18 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v18 + 2);
        *v17++ = v19;
      }
      while ( (int)v18 <= p_index );

      v20 = v31;
      v21 = (__int16 *)v34;
      do
      {
        v22 = *v21++;
        *v20++ = v22;
      }
      while ( (int)v21 <= (int)&v35 );

      if ( (v31[5] & 8) != 0 )
      {
        v23 = v7 - 1;
        if ( v7 - 1 >= 32 )
        {
          goto LABEL_xAF8;
        }

        if ( v3->rune[v23].ccc )
        {
          v24 = v6 != v23 && v34[2] <= (unsigned int)v3->rune[v23].ccc;
        }
        else
        {
          v6 = v7 - 1;
          v24 = 0;
        }

        if ( !v24 )
        {
          n = v10;
          v42 = v8;
          v41 = &v8->index;
          k = v7;
          s = v6;
          v39 = vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_runeAt(v3, v6);
          key = vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_runeAt(rb, n);
          if ( !vendor_golang_org_x_text_unicode_norm_recompMap )
          {
            o._type = (internal_abi_Type *)&RTYPE_string;
            o.data = &sCallerError;
            runtime_gopanic(o);

LABEL_xAF8:
            runtime_panicIndex();
          }

          v25 = *(_DWORD *)runtime_mapaccess1_fast32(
                             (internal_abi_MapType *)&RTYPE_map_uint32_int32,
                             (runtime_hmap *)vendor_golang_org_x_text_unicode_norm_recompMap,
                             key + ((unsigned __int16)v39 << 16));
          if ( v25 )
          {
            vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_assignRune(rb, s, v25);
            v3 = rb;
            v10 = n;
            v12 = bn;
            v6 = s;
            v7 = k;
            goto LABEL_x88C;
          }

          v3 = rb;
          v6 = s;
          v7 = k;
          v8 = v42;
          p_index = (int)v41;
          v10 = n;
          v12 = bn;
        }
      }

      if ( v7 >= 32 )
      {
        runtime_panicIndex();
      }

      v26 = &v3->rune[v7];
      v27 = v8;
      do
      {
        v28 = *(_WORD *)&v27->pos;
        v27 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v27 + 2);
        *(_WORD *)&v26->pos = v28;
        v26 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v26 + 2);
      }
      while ( (int)v27 <= p_index );

      ++v7;

LABEL_x88C:
      v5 = v10 + 1;
      nrune = v12;
    }
  }
}
