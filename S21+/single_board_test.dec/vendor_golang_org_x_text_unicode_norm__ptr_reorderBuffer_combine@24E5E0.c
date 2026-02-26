// vendor/golang.org/x/text/unicode/norm.(*reorderBuffer).combineHangul
void __gostk vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_combineHangul(
        vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *rb,
        int s,
        int i,
        int k)
{
  int v4; // r10
  int v5; // r1
  vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *v6; // r3
  int nrune; // r4
  int n; // r0
  unsigned int ccc; // r8
  vendor_golang_org_x_text_unicode_norm_Properties *v13; // r1
  vendor_golang_org_x_text_unicode_norm_Properties *v14; // r2
  char *p_index; // r6
  __int16 v16; // t1
  vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *v17; // r6
  vendor_golang_org_x_text_unicode_norm_Properties *v18; // r2
  vendor_golang_org_x_text_unicode_norm_Properties *v19; // r1
  __int16 v20; // t1
  int32 r; // [sp+Ch] [bp-1Ch]
  int32 l; // [sp+10h] [bp-18h]
  int bn; // [sp+14h] [bp-14h]
  int pos; // [sp+18h] [bp-10h]
  vendor_golang_org_x_text_unicode_norm_Properties *v25; // [sp+24h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = rb;
  nrune = rb->nrune;
  bn = nrune;
  while ( i < nrune )
  {
    n = k - 1;
    if ( (unsigned int)(k - 1) >= 32 )
    {
      runtime_panicIndex();
    }

    if ( (unsigned int)i >= 32 )
    {
      runtime_panicIndex();
    }

    ccc = v6->rune[n].ccc;
    v13 = &v6->rune[i];
    if ( v6->rune[n].ccc )
    {
      n = s;
    }

    v25 = &v6->rune[i];
    if ( n == k - 1 || v13->ccc > ccc )
    {
      pos = n;
      l = vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_runeAt(v6, n);
      r = vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_runeAt(rb, i);
      if ( (unsigned int)(l - 4352) >= 19 || (unsigned int)(r - 4449) >= 21 )
      {
        if ( (unsigned int)(l - 44032) < 11172
          && (unsigned int)(r - 4520) < 27
          && l - 44032 == 28 * ((int)(((unsigned __int64)(-1840700269LL * (l - 44032)) >> 32) + l - 44032) >> 4) )
        {
          vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_assignRune(rb, pos, l + r - 4519);
          v17 = rb;
        }
        else
        {
          if ( (unsigned int)k >= 32 )
          {
            runtime_panicIndex();
          }

          v17 = rb;
          v18 = &rb->rune[k];
          v19 = v25;
          do
          {
            v20 = *(_WORD *)&v19->pos;
            v19 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v19 + 2);
            *(_WORD *)&v18->pos = v20;
            v18 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v18 + 2);
          }
          while ( (int)v19 <= (int)&v25->index );

          ++k;
        }
      }
      else
      {
        vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_assignRune(rb, pos, 588 * l + 28 * r - 2639516);
        v17 = rb;
      }

      n = pos;
      v6 = v17;
      nrune = bn;
    }
    else
    {
      if ( (unsigned int)k >= 32 )
      {
        runtime_panicIndex();
      }

      v14 = &v6->rune[k];
      p_index = (char *)&v13->index;
      do
      {
        v16 = *(_WORD *)&v13->pos;
        v13 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v13 + 2);
        *(_WORD *)&v14->pos = v16;
        v14 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v14 + 2);
      }
      while ( (int)v13 <= (int)p_index );

      ++k;
    }

    ++i;
    s = n;
  }

  v6->nrune = k;
}
