// internal/abi.NewName
internal_abi_Name __gostk internal_abi_NewName(string n, string tag, bool exported, bool embedded)
{
  int v4; // r10
  int v5; // r1
  __int32 v6; // r2
  __int32 v7; // r3
  char *v8; // r1
  char *v9; // r1
  unsigned int i; // r1
  int v11; // r4
  char v12; // r2
  unsigned int j; // r5
  int v14; // r6
  char v15; // r3
  signed __int32 v16; // r8
  uint8 v17; // r9
  unsigned __int32 v18; // r1
  internal_abi_Name v19; // r2
  unsigned int v20; // r5
  bool v21; // zf
  signed __int32 v22; // r4
  unsigned int v23; // r1
  unsigned int v24; // r6
  uint8 *v25; // r5
  unsigned int v26; // r7
  bool v27; // cf
  interface__0 et; // [sp+4h] [bp-5Ch]
  interface__0 eta; // [sp+4h] [bp-5Ch]
  string len; // [sp+8h] [bp-58h]
  string lena; // [sp+8h] [bp-58h]
  void *cap; // [sp+Ch] [bp-54h]
  void *capa; // [sp+Ch] [bp-54h]
  uint8 *a1; // [sp+10h] [bp-50h]
  string val; // [sp+20h] [bp-40h]
  string vala; // [sp+20h] [bp-40h]
  _BYTE v37[9]; // [sp+2Bh] [bp-35h] BYREF
  char v38; // [sp+34h] [bp-2Ch] BYREF
  _BYTE v39[9]; // [sp+35h] [bp-2Bh] BYREF
  char v40; // [sp+3Eh] [bp-22h] BYREF
  uint8 bits; // [sp+3Fh] [bp-21h]
  unsigned int v42; // [sp+40h] [bp-20h]
  unsigned __int32 v43; // [sp+44h] [bp-1Ch]
  unsigned int v44; // [sp+48h] [bp-18h]
  unsigned int v45; // [sp+4Ch] [bp-14h]
  signed __int32 b_len; // [sp+50h] [bp-10h]
  unsigned __int32 v47; // [sp+54h] [bp-Ch]
  uint8 *v48; // [sp+58h] [bp-8h]
  internal_abi_Name v49; // [sp+5Ch] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = n.len;
  if ( n.len >= 536870912 )
  {
LABEL_x1998:
    lena.str = (uint8 *)"abi.NewName: name too long: ";
    lena.len = 28;
    vala = runtime_concatstring3(
             nullptr,
             lena,
             (string)((unsigned int)n.str | 0x40000000000LL),
             (string)(*(unsigned int *)"\xAE\x890" | 0x300000000LL));
    capa = runtime_convTstring(vala);
    eta._type = (internal_abi_Type *)&RTYPE_string;
    eta.data = capa;
    runtime_gopanic(eta);
  }

  v7 = tag.len;
  if ( tag.len >= 536870912 )
  {
    len.str = (uint8 *)"abi.NewName: tag too long: ";
    len.len = 27;
    val = runtime_concatstring3(
            nullptr,
            len,
            (string)((unsigned int)tag.str | 0x40000000000LL),
            (string)(*(unsigned int *)"\xAE\x890" | 0x300000000LL));
    cap = runtime_convTstring(val);
    et._type = (internal_abi_Type *)&RTYPE_string;
    et.data = cap;
    runtime_gopanic(et);
    goto LABEL_x1998;
  }

  v8 = v39;
  do
  {
    *v8++ = 0;
  }
  while ( (int)v8 <= (int)&v40 );

  v9 = v37;
  do
  {
    *v9++ = 0;
  }
  while ( (int)v9 <= (int)&v38 );

  for ( i = 0; ; ++i )
  {
    v11 = v6 >> 7;
    v12 = v6 & 0x7F;
    if ( !v11 )
    {
      break;
    }

    if ( i >= 10 )
    {
      runtime_panicIndex();
    }

    v39[i] = v12 | 0x80;
    v6 = v11;
  }

  if ( i >= 10 )
  {
    runtime_panicIndex();
  }

  v39[i] = v12;
  for ( j = 0; ; ++j )
  {
    v14 = v7 >> 7;
    v15 = v7 & 0x7F;
    if ( !v14 )
    {
      break;
    }

    if ( j >= 10 )
    {
      runtime_panicIndex();
    }

    v37[j] = v15 | 0x80;
    v7 = v14;
  }

  if ( j >= 10 )
  {
    runtime_panicIndex();
  }

  v37[j] = v15;
  if ( tag.len )
  {
    v16 = tag.len + j + n.len + i + 3;
    v17 = exported | 2;
  }
  else
  {
    v17 = exported;
    v16 = n.len + i + 2;
  }

  v43 = n.len + i + 2;
  v47 = n.len + i;
  v44 = j;
  v45 = i;
  if ( embedded )
  {
    v17 |= 8u;
  }

  bits = v17;
  b_len = v16;
  a1 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, v16, v16);
  v18 = b_len;
  if ( !b_len )
  {
    runtime_panicIndex();
  }

  v19.Bytes = a1;
  *a1 = bits;
  v20 = v45;
  v49.Bytes = a1;
  if ( v39 != &a1[((int)(1 - v18) >> 31) & 1] )
  {
    runtime_memmove();
    v18 = b_len;
    v19.Bytes = v49.Bytes;
    v20 = v45;
  }

  if ( v18 < v20 + 2 )
  {
    runtime_panicSliceB();
  }

  if ( n.str == &v19.Bytes[(v20 + 2) & ((int)(2 - (v18 - v20)) >> 31)] )
  {
    v21 = tag.len == 0;
  }
  else
  {
    runtime_memmove();
    v21 = tag.len == 0;
    v18 = b_len;
    v19.Bytes = v49.Bytes;
  }

  if ( !v21 )
  {
    if ( v18 < v43 )
    {
      runtime_panicSliceB();
    }

    v22 = v18 - v47;
    v23 = v18 - v47 - 2;
    v24 = v44;
    v25 = &v19.Bytes[v43 & ((2 - v22) >> 31)];
    v26 = v44 + 1;
    if ( v37 == v25 )
    {
      v27 = v23 >= v26;
    }
    else
    {
      v47 = v44 + 1;
      v42 = v23;
      v48 = &v19.Bytes[v43 & ((2 - v22) >> 31)];
      b_len = v22;
      runtime_memmove();
      v27 = v42 >= v47;
      v19.Bytes = v49.Bytes;
      v22 = b_len;
      v25 = v48;
      v24 = v44;
      v26 = v47;
    }

    if ( !v27 )
    {
      runtime_panicSliceB();
    }

    if ( tag.str != &v25[v26 & ((int)(3 - (v22 - v24)) >> 31)] )
    {
      runtime_memmove();
      return v49;
    }
  }

  return v19;
}
