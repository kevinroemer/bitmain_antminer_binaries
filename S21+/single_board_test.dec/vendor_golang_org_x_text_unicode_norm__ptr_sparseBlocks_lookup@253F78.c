// vendor/golang.org/x/text/unicode/norm.(*sparseBlocks).lookup
uint16 __gostk vendor_golang_org_x_text_unicode_norm__ptr_sparseBlocks_lookup(
        vendor_golang_org_x_text_unicode_norm_sparseBlocks *t,
        uint32 n,
        uint8 b)
{
  int v3; // r10
  int v4; // r1
  unsigned int v5; // r3
  unsigned int len; // r1
  vendor_golang_org_x_text_unicode_norm_valueRange *v7; // r4
  __int16 v8; // r5
  unsigned int v9; // r3
  unsigned __int16 v10; // r5
  unsigned int v11; // r7
  vendor_golang_org_x_text_unicode_norm_valueRange *v12; // r8
  unsigned int lo; // lr

  v4 = *(_DWORD *)(v3 + 8);
  if ( n >= t->offset.len )
  {
    runtime_panicIndexU();
  }

  v5 = t->offset.array[n];
  len = t->values.len;
  if ( v5 >= len )
  {
    runtime_panicIndex();
  }

  v7 = &t->values.array[v5];
  v8 = v7->lo + (_WORD)v5;
  v9 = v5 + 1;
  v10 = v8 + 1;
  while ( v10 > (unsigned int)(unsigned __int16)v9 )
  {
    v11 = ((unsigned __int16)(v10 - v9) >> 1) + v9;
    if ( (unsigned __int16)v11 >= len )
    {
      runtime_panicIndex();
    }

    v12 = &t->values.array[(unsigned __int16)v11];
    lo = v12->lo;
    if ( lo > b )
    {
      goto LABEL_x4030;
    }

    if ( v12->hi >= (unsigned int)b )
    {
      return v12->value + v7->value * (unsigned __int8)(b - v12->lo);
    }

    if ( lo > b )
    {
LABEL_x4030:
      v10 = ((unsigned __int16)(v10 - v9) >> 1) + v9;
    }
    else
    {
      v9 = v11 + 1;
    }
  }

  return 0;
}
