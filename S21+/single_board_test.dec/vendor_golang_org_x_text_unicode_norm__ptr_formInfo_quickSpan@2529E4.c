// vendor/golang.org/x/text/unicode/norm.(*formInfo).quickSpan
retval_2529E4 __gostk vendor_golang_org_x_text_unicode_norm__ptr_formInfo_quickSpan(
        vendor_golang_org_x_text_unicode_norm_formInfo_1 *f,
        vendor_golang_org_x_text_unicode_norm_input src,
        int i,
        int end,
        bool atEOF)
{
  int v5; // r10
  int v6; // r1
  int v7; // r4
  signed __int32 v8; // r5
  uint8 v9; // r0
  int j; // r1
  bool v11; // zf
  signed __int32 v12; // r2
  int v13; // r6
  uint8 v14; // r8
  void (*v15)(vendor_golang_org_x_text_unicode_norm_input, int, vendor_golang_org_x_text_unicode_norm_Properties *); // r3
  int v16; // r0
  void (__fastcall *v17)(int); // r3
  char *v18; // r2
  __int16 *v19; // r1
  __int16 v20; // t1
  _WORD *v21; // r2
  __int16 *v22; // r1
  __int16 v23; // t1
  char *v24; // r2
  __int16 *v25; // r1
  __int16 v26; // t1
  int v27; // r0
  _WORD *v28; // r2
  __int16 *v29; // r1
  __int16 v30; // t1
  int v31; // r0
  _WORD *v32; // r2
  __int16 *v33; // r1
  __int16 v34; // t1
  _WORD *v35; // r2
  __int16 *v36; // r1
  __int16 v37; // t1
  interface__0 e; // [sp+4h] [bp-5Ch]
  char v39; // [sp+1Ch] [bp-44h] BYREF
  __int16 v40[2]; // [sp+22h] [bp-3Eh] BYREF
  unsigned __int8 v41; // [sp+26h] [bp-3Ah]
  uint8 lastCC; // [sp+27h] [bp-39h]
  _BYTE v43[8]; // [sp+28h] [bp-38h] BYREF
  char v44; // [sp+30h] [bp-30h] BYREF
  char v45; // [sp+34h] [bp-2Ch]
  _BYTE v46[8]; // [sp+38h] [bp-28h] BYREF
  _BYTE v47[8]; // [sp+40h] [bp-20h] BYREF
  _BYTE v48[6]; // [sp+48h] [bp-18h] BYREF
  __int16 v49; // [sp+4Eh] [bp-12h] BYREF
  char v50; // [sp+50h] [bp-10h] BYREF
  unsigned __int8 v51; // [sp+51h] [bp-Fh]
  uint8 v52; // [sp+52h] [bp-Eh]
  __int16 v53; // [sp+56h] [bp-Ah] BYREF
  int v54; // [sp+58h] [bp-8h]
  signed __int32 v55; // [sp+5Ch] [bp-4h]
  retval_2529E4 result; // [sp+88h] [bp+28h]

  v6 = *(_DWORD *)(v5 + 8);
  v41 = 0;
  v7 = end;
  v8 = i;
  v9 = 0;
  for ( j = i; ; j = v13 )
  {
    v11 = v7 == v8;
    if ( v7 <= v8 )
    {
      goto LABEL_xC10;
    }

    if ( src.bytes.array )
    {
      v12 = v8;
      while ( v7 > v8 )
      {
        if ( (unsigned int)v8 >= src.bytes.len )
        {
          runtime_panicIndex();
        }

        if ( src.bytes.array[v8] >= 128u )
        {
          break;
        }

        ++v8;
      }
    }
    else
    {
      v12 = v8;
      while ( v7 > v8 )
      {
        if ( (unsigned int)v8 >= src.str.len )
        {
          goto LABEL_xD0C;
        }

        if ( src.str.str[v8] >= 128u )
        {
          break;
        }

        ++v8;
      }
    }

    if ( v8 != v12 )
    {
      v41 = 0;
      v13 = v8 - 1;
      v14 = 0;
      goto LABEL_xA10;
    }

    v55 = v12;
    v54 = j;
    lastCC = v9;
    v15 = *f->info;
    v16 = ((int (*)(void))loc_8F0AC)();
    v17(v16);
    v18 = &v50;
    v19 = (__int16 *)&v39;
    do
    {
      v20 = *v19++;
      *(_WORD *)v18 = v20;
      v18 += 2;
    }
    while ( (int)v19 <= (int)v40 );

    if ( !v51 )
    {
      break;
    }

    v21 = v48;
    v22 = (__int16 *)&v50;
    do
    {
      v23 = *v22++;
      *v21++ = v23;
    }
    while ( (int)v22 <= (int)&v53 );

    if ( v41 > 30u )
    {
      e._type = (internal_abi_Type *)&RTYPE_string;
      e.data = &sStreamsafeWasN;
      runtime_gopanic(e);

LABEL_xD0C:
      runtime_panicIndex();
    }

    v24 = &v44;
    v25 = (__int16 *)&v50;
    do
    {
      v26 = *v25++;
      *(_WORD *)v24 = v26;
      v24 += 2;
    }
    while ( (int)v25 <= (int)&v53 );

    v41 += v45;
    if ( v41 <= 30u )
    {
      if ( v45 )
      {
        v27 = 0;
      }
      else
      {
        v28 = v43;
        v29 = (__int16 *)v48;
        do
        {
          v30 = *v29++;
          *v28++ = v30;
        }
        while ( (int)v29 <= (int)&v49 );

        v41 = v43[5] & 3;
        v27 = 1;
      }
    }
    else
    {
      v41 = 0;
      v27 = 2;
    }

    if ( v27 )
    {
      if ( v27 != 1 )
      {
        result.n = v54;
        result.ok = 0;
        return result;
      }

      v31 = v55;
    }
    else
    {
      if ( v52 < (unsigned int)lastCC )
      {
        result.n = v54;
        result.ok = 0;
        return result;
      }

      v31 = v54;
    }

    if ( f->composing )
    {
      v32 = v47;
      v33 = (__int16 *)&v50;
      do
      {
        v34 = *v33++;
        *v32++ = v34;
      }
      while ( (int)v33 <= (int)&v53 );

      if ( (v47[5] & 0x10) != 0 )
      {
        v7 = end;
        v11 = end == v55;
        j = v31;
        goto LABEL_xC10;
      }
    }
    else
    {
      v35 = v46;
      v36 = (__int16 *)&v50;
      do
      {
        v37 = *v36++;
        *v35++ = v37;
      }
      while ( (int)v36 <= (int)&v53 );

      if ( (v46[5] & 4) != 0 )
      {
        v7 = end;
        v11 = end == v55;
        j = v31;

LABEL_xC10:
        if ( v11 )
        {
          if ( !atEOF )
          {
            v7 = j;
          }

          result.n = v7;
          result.ok = 1;
        }
        else
        {
          result.n = j;
          result.ok = 0;
        }

        return result;
      }
    }

    v14 = v52;
    v7 = end;
    v8 = v51 + v55;
    v13 = v31;

LABEL_xA10:
    v9 = v14;
  }

  if ( atEOF )
  {
    result.n = end;
  }
  else
  {
    result.n = v54;
  }

  result.ok = 1;
  return result;
}
