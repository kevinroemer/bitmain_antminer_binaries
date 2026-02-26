// vendor/golang.org/x/text/unicode/norm.nextMulti
_slice_uint8 __gostk vendor_golang_org_x_text_unicode_norm_nextMulti(vendor_golang_org_x_text_unicode_norm_Iter_0 *i)
{
  void (***v1)(void); // r8
  int v2; // r10
  int v3; // r1
  vendor_golang_org_x_text_unicode_norm_Iter_0 *v4; // r2
  signed __int32 len; // r3
  uint8 *array; // r4
  int k; // r0
  signed __int32 cap; // r5
  void (*v9)(vendor_golang_org_x_text_unicode_norm_input, int, vendor_golang_org_x_text_unicode_norm_Properties *); // r6
  uint8 **v10; // r8
  int v11; // r0
  signed __int32 v12; // r3
  _WORD *v13; // r2
  __int16 *v14; // r1
  __int16 v15; // t1
  _WORD *v16; // r2
  __int16 *v17; // r1
  __int16 v18; // t1
  _WORD *v19; // r2
  __int16 *v20; // r1
  __int16 v21; // t1
  _BOOL4 v22; // r3
  signed __int32 v23; // r0
  signed __int32 v24; // r2
  signed __int32 v25; // r3
  uint8 *v26; // r5
  uint8 *v27; // r3
  void (**nextMain)(void); // r7
  void (*v29)(void); // r0
  vendor_golang_org_x_text_unicode_norm_Iter_0 *v30; // [sp+4h] [bp-48h] BYREF
  _slice_uint8 v31; // [sp+8h] [bp-44h]
  signed __int32 v32; // [sp+14h] [bp-38h]
  uint8 **v33; // [sp+18h] [bp-34h]
  char v34; // [sp+1Ch] [bp-30h] BYREF
  __int16 v35; // [sp+22h] [bp-2Ah] BYREF
  _BYTE v36[8]; // [sp+24h] [bp-28h] BYREF
  _BYTE v37[8]; // [sp+2Ch] [bp-20h] BYREF
  _BYTE v38[6]; // [sp+34h] [bp-18h] BYREF
  __int16 v39; // [sp+3Ah] [bp-12h] BYREF
  int j; // [sp+3Ch] [bp-10h]
  unsigned __int32 v41; // [sp+40h] [bp-Ch]
  signed __int32 v42; // [sp+44h] [bp-8h]
  uint8 *v43; // [sp+48h] [bp-4h]
  _slice_uint8 result; // [sp+54h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = i;
  len = i->multiSeg.len;
  array = i->multiSeg.array;
  for ( k = 1; k < len && (array[k] & 0xC0) == 128; ++k )
  {
    ;
  }

  v41 = i->multiSeg.len;
  v43 = array;
  cap = i->multiSeg.cap;
  v42 = cap;
  while ( k < len )
  {
    j = k;
    v9 = *v4->rb.f.info;
    v10 = (uint8 **)k;
    v11 = ((int (__fastcall *)(_DWORD, vendor_golang_org_x_text_unicode_norm_Iter_0 **))loc_8ECBC)(0, &v30);
    v31.len = (signed __int32)array;
    v31.cap = v12;
    v32 = cap;
    v33 = v10;
    ((void (__fastcall *)(int))v9)(v11);
    v13 = v38;
    v14 = (__int16 *)&v34;
    do
    {
      v15 = *v14++;
      *v13++ = v15;
    }
    while ( (int)v14 <= (int)&v35 );

    v16 = v37;
    v17 = (__int16 *)v38;
    do
    {
      v18 = *v17++;
      *v16++ = v18;
    }
    while ( (int)v17 <= (int)&v39 );

    if ( v37[2] )
    {
      v22 = 0;
    }
    else
    {
      v19 = v36;
      v20 = (__int16 *)v38;
      do
      {
        v21 = *v20++;
        *v19++ = v21;
      }
      while ( (int)v20 <= (int)&v39 );

      v22 = (v36[5] & 8) == 0;
    }

    if ( v22 )
    {
      v23 = j;
      if ( j > v41 )
      {
        runtime_panicSliceB();
      }

      v24 = v42;
      v25 = v42 - j;
      i->multiSeg.len = v41 - j;
      i->multiSeg.cap = v25;
      v26 = v43;
      v27 = &v43[v23 & (-v25 >> 31)];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v10 = v27;
        v10[1] = i->multiSeg.array;
      }

      i->multiSeg.array = v27;
      result.array = v26;
      result.len = v23;
      result.cap = v24;
      return result;
    }

    v1 = (void (***)(void))j;
    k = v38[1] + j;
    v4 = i;
    len = v41;
    array = v43;
    cap = v42;
  }

  nextMain = (void (**)(void))v4->rb.f.nextMain;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = nextMain;
    v1[1] = (void (**)(void))v4->next;
  }

  v4->next = (vendor_golang_org_x_text_unicode_norm_iterFunc)nextMain;
  v29 = *nextMain;
  v30 = v4;
  v29();
  return v31;
}
