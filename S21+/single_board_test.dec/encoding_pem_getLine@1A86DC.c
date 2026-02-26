// encoding/pem.getLine
retval_1A86DC __gostk encoding_pem_getLine(_slice_uint8 data)
{
  int v1; // r10
  int v2; // r1
  uint8 *array; // r4
  unsigned __int32 len; // r3
  signed __int32 v5; // r0
  _slice_uint8 s; // [sp+4h] [bp-24h]
  int cutset_4; // [sp+14h] [bp-14h]
  _slice_uint8 v8; // [sp+18h] [bp-10h]
  unsigned __int32 j; // [sp+24h] [bp-4h]
  retval_1A86DC line; // [sp+38h] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  internal_bytealg_IndexByte();
  if ( cutset_4 < 0 )
  {
    array = data.array;
    len = data.len;
    v5 = data.len;
    goto LABEL_x8770;
  }

  if ( cutset_4 <= 0 )
  {
    array = data.array;
  }
  else
  {
    len = cutset_4 - 1;
    if ( data.len <= (unsigned int)(cutset_4 - 1) )
    {
      runtime_panicIndex();
    }

    array = data.array;
    if ( data.array[len] == 13 )
    {
      goto LABEL_x876C;
    }
  }

  len = cutset_4;

LABEL_x876C:
  v5 = cutset_4 + 1;

LABEL_x8770:
  if ( data.cap < len )
  {
    runtime_panicSliceAcap();
  }

  j = v5;
  s.array = array;
  *(_QWORD *)&s.len = __PAIR64__(data.cap, len);
  v8 = bytes_TrimRight(s, (string)(*(unsigned int *)"\x05\x89" | 0x200000000LL));
  if ( data.len < j )
  {
    runtime_panicSliceB();
  }

  line.line = v8;
  line.rest.array = &data.array[j & ((int)(j - data.cap) >> 31)];
  line.rest.len = data.len - j;
  line.rest.cap = data.cap - j;
  return line;
}
