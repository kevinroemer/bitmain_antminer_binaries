// vendor/golang.org/x/text/secure/bidirule.(*Transformer).advanceString
retval_24D2DC __gostk vendor_golang_org_x_text_secure_bidirule__ptr_Transformer_advanceString(
        vendor_golang_org_x_text_secure_bidirule_Transformer *t,
        string s)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // r3
  vendor_golang_org_x_text_secure_bidirule_Transformer *v5; // r4
  __int32 len; // r5
  int i; // r0
  uint8 v8; // r6
  vendor_golang_org_x_text_unicode_bidi_Properties *v9; // r6
  uint8 entry; // r8
  uint8 last; // r6
  int v12; // r1
  unsigned int v13; // r8
  int v14; // r12
  uint16 seen; // lr
  unsigned int state; // r8
  vendor_golang_org_x_text_secure_bidirule_ruleTransition *v17; // r8
  unsigned __int8 *v18; // r2
  uint16 *v19; // r1
  __int16 v20; // t1
  int v21; // r0
  string sa; // [sp+4h] [bp-24h]
  retval_24CD70 v23; // [sp+Ch] [bp-1Ch]
  unsigned __int8 v24; // [sp+14h] [bp-14h] BYREF
  unsigned __int16 v25; // [sp+16h] [bp-12h]
  unsigned __int8 v26; // [sp+18h] [bp-10h]
  unsigned __int16 v27; // [sp+1Ah] [bp-Eh]
  int sz; // [sp+1Ch] [bp-Ch]
  int v29; // [sp+20h] [bp-8h]
  uint16 *p_mask; // [sp+24h] [bp-4h]
  retval_24D2DC result; // [sp+38h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  str = s.str;
  v5 = t;
  len = s.len;
  for ( i = 0; len > i; i += sz )
  {
    if ( len <= (unsigned int)i )
    {
      runtime_panicIndex();
    }

    v8 = str[i];
    if ( v8 >= 128u )
    {
      v29 = i;
      sa.str = &str[i & ((i - len) >> 31)];
      sa.len = len - i;
      v23 = vendor_golang_org_x_text_unicode_bidi_LookupString(sa);
      if ( v23.sz <= 1 )
      {
        result.n = v29;
        result.ok = v23.sz != 1;
        return result;
      }

      entry = v23.p.entry;
      last = v23.p.last;
      str = s.str;
      v5 = t;
      len = s.len;
      v12 = v23.sz;
      i = v29;
    }
    else
    {
      v9 = &vendor_golang_org_x_text_secure_bidirule_asciiTable[v8];
      entry = v9->entry;
      last = v9->last;
      v12 = 1;
    }

    v13 = entry & 0xF;
    if ( v13 == 14 )
    {
      v13 = vendor_golang_org_x_text_unicode_bidi_controlByteToClass[last & 0xF];
    }

    v14 = 1 << v13;
    seen = v5->seen;
    if ( v13 >= 256 )
    {
      LOWORD(v14) = 0;
    }

    v5->seen = seen | v14;
    if ( ((seen | (unsigned __int16)v14) & 0x24) == 36 )
    {
      v5->state = 5;
      result.n = i;
      result.ok = 0;
      return result;
    }

    state = v5->state;
    if ( state >= 6 )
    {
      v21 = v5->state;
      runtime_panicIndex();
    }

    sz = v12;
    v17 = vendor_golang_org_x_text_secure_bidirule_transitions[state];
    p_mask = &v17[1].mask;
    v18 = &v24;
    v19 = (uint16 *)v17;
    do
    {
      v20 = *v19++;
      *(_WORD *)v18 = v20;
      v18 += 2;
    }
    while ( (int)v19 <= (int)&v17[1].mask );

    if ( (v25 & (unsigned __int16)v14) != 0 )
    {
      v5->state = v24;
    }

    else if ( (v27 & (unsigned __int16)v14) != 0 )
    {
      v5->state = v26;
    }
    else
    {
      v5->state = 5;
      if ( (v5->seen & 0x2022) != 0 )
      {
        result.n = i;
        result.ok = 0;
        return result;
      }
    }
  }

  result.n = i;
  result.ok = 1;
  return result;
}
