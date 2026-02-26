char *__fastcall SHA256_Update_part_0(_DWORD *a1, char *src, size_t n)
{
  size_t v3; // r3
  size_t v4; // r4
  int v6; // r1
  size_t v8; // r2
  char *result; // r0
  _DWORD *v10; // r7
  int v11; // r8
  int v12; // r2
  size_t v13; // r7

  v3 = a1[8];
  v4 = n;
  v6 = a1[9];
  v8 = v3 + 8 * n;
  result = (char *)a1[26];
  a1[8] = v8;
  if ( v3 > v8 )
  {
    ++v6;
  }

  a1[9] = v6 + (v4 >> 29);
  if ( result )
  {
    v10 = a1 + 10;
    if ( v4 <= 63 && (unsigned int)&result[v4] <= 63 )
    {
      result = (char *)memcpy(&result[(_DWORD)v10], src, v4);
      a1[26] += v4;
      return result;
    }

    v11 = 64 - (_DWORD)result;
    memcpy(&result[(_DWORD)v10], src, 64 - (_DWORD)result);
    v4 -= v11;
    sha256_block_data_order(a1, (int)(a1 + 10), 1);
    a1[26] = 0;
    src += v11;
    result = (char *)memset(a1 + 10, 0, 64u);
  }

  if ( !(v4 >> 6) )
  {
    if ( !v4 )
    {
      return result;
    }

LABEL_xFA2:
    a1[26] = v4;
    return (char *)sub_120A4(a1 + 10, src, v4);
  }

  v12 = v4 >> 6;
  v13 = v4 >> 6 << 6;
  v4 -= v13;
  result = (char *)sha256_block_data_order(a1, (int)src, v12);
  src += v13;
  if ( v4 )
  {
    goto LABEL_xFA2;
  }

  return result;
}
