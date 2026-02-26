// crypto/x509.parseRFC2821Mailbox
retval_1F1A84 __gostk crypto_x509_parseRFC2821Mailbox(string in)
{
  int v1; // r10
  int v2; // r1
  uint8 *str; // r0
  uint8 *array; // r2
  uint8 *v5; // r0
  __int32 v6; // r1
  unsigned int cap; // r3
  int len; // r4
  unsigned int v9; // r3
  __int32 v10; // r4
  int v11; // r1
  uint8 v12; // r5
  int v13; // r6
  uint8 *v14; // r5
  int v15; // r6
  uint8 v16; // r7
  __int32 v17; // r0
  uint8 *v18; // r1
  int v19; // r2
  uint8 *v20; // r3
  uint8 v21; // r5
  int v22; // r6
  unsigned int v23; // r7
  uint8 *v24; // r8
  __int32 v25; // r9
  uint8 v26; // r0
  int v27; // r0
  _slice_uint8 et; // [sp+4h] [bp-44h]
  string eta; // [sp+4h] [bp-44h]
  uint8 *num; // [sp+10h] [bp-38h]
  _slice_uint8 numa; // [sp+10h] [bp-38h]
  runtime_slice v32; // [sp+18h] [bp-30h]
  runtime_slice v33; // [sp+18h] [bp-30h]
  runtime_slice v34; // [sp+18h] [bp-30h]
  uint8 v35; // [sp+29h] [bp-1Fh]
  uint8 v36; // [sp+29h] [bp-1Fh]
  _BYTE v37[2]; // [sp+2Ah] [bp-1Eh] BYREF
  int n; // [sp+2Ch] [bp-1Ch]
  int oldCap; // [sp+30h] [bp-18h]
  __int32 in_len_1; // [sp+34h] [bp-14h]
  __int32 in_len_0; // [sp+38h] [bp-10h]
  uint8 *ptr; // [sp+3Ch] [bp-Ch]
  uint8 *in_str_1; // [sp+40h] [bp-8h]
  uint8 *in_str_0; // [sp+44h] [bp-4h]
  retval_1F1A84 mailbox; // [sp+54h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  if ( !in.len )
  {
LABEL_x20D0:
    mailbox.mailbox.local.str = nullptr;
    mailbox.mailbox.local.len = 0;
    mailbox.mailbox.domain.str = nullptr;
    mailbox.mailbox.domain.len = 0;
    mailbox.ok = 0;
    return mailbox;
  }

  oldCap = (unsigned __int32)in.len >> 1;
  num = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 0, (unsigned __int32)in.len >> 1);
  str = in.str;
  array = num;
  if ( *in.str == 34 )
  {
    v5 = &in.str[((1 - in.len) >> 31) & 1];
    v6 = in.len - 1;
    cap = oldCap;
    len = 0;
    while ( v6 )
    {
      v21 = *v5;
      v22 = ((1 - v6) >> 31) & 1;
      v23 = *v5;
      v24 = &v5[v22];
      v25 = v6 - 1;
      if ( v23 == 34 )
      {
        v17 = v6 - 1;
        v18 = v24;
        v20 = array;
        v19 = len;
        goto LABEL_x1DB4;
      }

      in_str_0 = &v5[v22];
      if ( v23 == 92 )
      {
        if ( v6 == 1 )
        {
          goto LABEL_x20D0;
        }

        v26 = v5[v22];
        if ( v26 != 11 && v26 != 12 && (!v26 || v26 > 9u && (v26 < 14u || v26 > 127u)) )
        {
          goto LABEL_x20D0;
        }

        if ( cap < ++len )
        {
          v36 = v26;
          in_len_0 = v6;
          v33 = runtime_growslice(array, len, cap, 1, (internal_abi_Type *)&RTYPE_uint8);
          array = (uint8 *)v33.array;
          len = v33.len;
          cap = v33.cap;
          v26 = v36;
          v6 = in_len_0;
          v24 = in_str_0;
        }

        array[len - 1] = v26;
        v24 += ((2 - v6) >> 31) & 1;
        v25 = v6 - 2;
      }
      else
      {
        if ( v23 != 11
          && v23 != 12
          && v23 != 32
          && v23 != 33
          && v23 != 127
          && (!v23 || v23 > 8)
          && (unsigned __int8)(v21 - 14) > 17u
          && (unsigned __int8)(v21 - 35) > 56u
          && (unsigned __int8)(v21 - 93) > 33u )
        {
          goto LABEL_x20D0;
        }

        v27 = len + 1;
        if ( cap < len + 1 )
        {
          in_len_1 = v6 - 1;
          v34 = runtime_growslice(array, len + 1, cap, 1, (internal_abi_Type *)&RTYPE_uint8);
          array = (uint8 *)v34.array;
          v27 = v34.len;
          cap = v34.cap;
          v24 = in_str_0;
          v25 = in_len_1;
        }

        array[v27 - 1] = v21;
        len = v27;
      }

      v6 = v25;
      v5 = v24;
    }

    goto LABEL_x20D0;
  }

  v9 = oldCap;
  v10 = in.len;
  v11 = 0;
  while ( v10 )
  {
    v12 = *str;
    v13 = *str;
    if ( v13 == 92 )
    {
      v14 = &str[((1 - v10) >> 31) & 1];
      if ( v10 == 1 )
      {
        goto LABEL_x20D0;
      }

      --v10;
    }
    else
    {
      if ( (unsigned __int8)(v12 - 48) > 9u
        && (unsigned __int8)(v12 - 97) > 25u
        && (unsigned __int8)(v12 - 65) > 25u
        && v13 != 33
        && v13 != 35
        && v13 != 36
        && v13 != 37
        && v13 != 38
        && v13 != 39
        && v13 != 42
        && v13 != 43
        && v13 != 45
        && v13 != 47
        && v13 != 61
        && v13 != 63
        && v13 != 94
        && v13 != 95
        && v13 != 96
        && v13 != 123
        && v13 != 124
        && v13 != 125
        && v13 != 126
        && v13 != 46 )
      {
        break;
      }

      v14 = str;
    }

    if ( !v10 )
    {
      runtime_panicIndex();
    }

    v15 = v11 + 1;
    v16 = *v14;
    if ( v9 < v11 + 1 )
    {
      v35 = *v14;
      in_len_0 = v10;
      in_str_0 = v14;
      v32 = runtime_growslice(array, v11 + 1, v9, 1, (internal_abi_Type *)&RTYPE_uint8);
      array = (uint8 *)v32.array;
      v15 = v32.len;
      v9 = v32.cap;
    }

    array[v15 - 1] = v16;
    str = &v14[((1 - v10--) >> 31) & 1];
    v11 = v15;
  }

  if ( !v11 )
  {
    goto LABEL_x20D0;
  }

  memset(v37, 46, sizeof(v37));
  if ( *array == 46 )
  {
    goto LABEL_x20D0;
  }

  if ( array[v11 - 1] == 46 )
  {
    goto LABEL_x20D0;
  }

  n = v11;
  in_len_1 = v10;
  in_str_1 = str;
  ptr = array;
  et.array = array;
  *(_QWORD *)&et.len = __PAIR64__(v9, v11);
  numa.array = v37;
  *(_QWORD *)&numa.len = 8589934594LL;
  if ( bytes_Index(et, numa) != -1 )
  {
    goto LABEL_x20D0;
  }

  v17 = in_len_1;
  v18 = in_str_1;
  v19 = n;
  v20 = ptr;

LABEL_x1DB4:
  if ( !v17 || *v18 != 64 )
  {
    goto LABEL_x20D0;
  }

  n = v19;
  ptr = v20;
  in_str_0 = &v18[((1 - v17) >> 31) & 1];
  eta.str = in_str_0;
  in_len_0 = v17 - 1;
  eta.len = v17 - 1;
  if ( crypto_x509_domainToReverseLabels(eta).ok )
  {
    mailbox.mailbox.local = runtime_slicebytetostring(nullptr, ptr, n);
    mailbox.mailbox.domain.str = in_str_0;
    mailbox.mailbox.domain.len = in_len_0;
    mailbox.ok = 1;
  }
  else
  {
    mailbox.mailbox.local.str = nullptr;
    mailbox.mailbox.local.len = 0;
    mailbox.mailbox.domain.str = nullptr;
    mailbox.mailbox.domain.len = 0;
    mailbox.ok = 0;
  }

  return mailbox;
}
