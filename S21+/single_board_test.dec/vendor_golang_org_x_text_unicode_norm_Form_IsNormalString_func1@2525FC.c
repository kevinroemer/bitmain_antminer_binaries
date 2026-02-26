// vendor/golang.org/x/text/unicode/norm.Form.IsNormalString.func1
bool __gostk vendor_golang_org_x_text_unicode_norm_Form_IsNormalString_func1(
        vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *rb)
{
  _DWORD *v1; // r7
  int v2; // r10
  int v3; // r1
  int v4; // r3
  int v5; // r4
  int *v6; // r5
  int v7; // r0
  vendor_golang_org_x_text_unicode_norm_Properties *v8; // r1
  uint16 *p_index; // r7
  unsigned __int8 *v10; // r2
  __int16 v11; // t1
  unsigned __int8 v12; // r7
  unsigned __int8 v13; // r8
  int v14; // r9
  int v15; // r0
  unsigned __int8 v16; // [sp+Ch] [bp-8h] BYREF
  unsigned __int8 v17; // [sp+Dh] [bp-7h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = v1[3];
  v5 = v1[2];
  v6 = (int *)v1[1];
  v7 = 0;

LABEL_x628:
  if ( v7 >= rb->nrune )
  {
    return 1;
  }

  if ( (unsigned int)v7 >= 32 )
  {
    runtime_panicIndex();
  }

  v8 = &rb->rune[v7];
  p_index = &v8->index;
  v10 = &v16;
  do
  {
    v11 = *(_WORD *)&v8->pos;
    v8 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v8 + 2);
    *(_WORD *)v10 = v11;
    v10 += 2;
  }
  while ( (int)v8 <= (int)p_index );

  if ( v4 < *v6 + v17 )
  {
    return 0;
  }

  v12 = v16;
  v13 = v16 + v17;
  while ( 1 )
  {
    if ( v12 >= (unsigned int)v13 )
    {
      ++v7;
      goto LABEL_x628;
    }

    v14 = *v6;
    if ( *v6 >= (unsigned int)v4 )
    {
      v15 = *v6;
      runtime_panicIndex();
    }

    if ( v12 >= 128u )
    {
      runtime_panicIndex();
    }

    if ( rb->byte[v12] != *(unsigned __int8 *)(v5 + v14) )
    {
      return 0;
    }

    *v6 = v14 + 1;
    ++v12;
  }
}
