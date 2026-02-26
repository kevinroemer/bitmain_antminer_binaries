// crypto/tls.validDNSName
bool __gostk crypto_tls_validDNSName(string name)
{
  int v1; // r10
  int v2; // r1
  signed __int32 len; // r0
  string *array; // r1
  signed __int32 v5; // r2
  int v6; // r3
  uint8 *str; // r4
  int i; // r5
  retval_7D5F8 v9; // r6
  _slice_string v10; // [sp+1Ch] [bp-24h]
  __int32 v11; // [sp+2Ch] [bp-14h]
  signed __int32 v12; // [sp+34h] [bp-Ch]
  uint8 *v13; // [sp+3Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( name.len > 253 )
  {
    return 0;
  }

  v10 = strings_genSplit(name, (string)(*(unsigned int *)"h" | 0x100000000LL), 0, -1);
  len = v10.len;
  if ( v10.len <= 1 )
  {
    return 0;
  }

  array = v10.array;
  v5 = 0;

LABEL_xD9C:
  if ( v5 >= len )
  {
    return 1;
  }

  v6 = array[v5].len;
  str = array[v5].str;
  if ( !v6 )
  {
    return 0;
  }

  v12 = v5;
  v11 = array[v5].len;
  v13 = array[v5].str;
  for ( i = 0; ; i = v9.pos )
  {
    if ( i >= v6 )
    {
      ++v5;
      goto LABEL_xD9C;
    }

    v9.r = str[i];
    if ( v9.r >= 128u )
    {
      v9 = runtime_decoderune((string)__PAIR64__(v6, (unsigned int)str), i);
      len = v10.len;
      array = v10.array;
      v5 = v12;
      v6 = v11;
      str = v13;
    }
    else
    {
      v9.pos = i + 1;
    }

    if ( v9.r == 45 && (!i || i == v6 - 1) )
    {
      break;
    }

    if ( (unsigned int)(v9.r - 48) > 9 && (unsigned int)(v9.r - 97) > 25 && (unsigned int)(v9.r - 65) > 25 && v9.r != 45 )
    {
      return 0;
    }
  }

  return 0;
}
