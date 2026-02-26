_DWORD *__fastcall sha2_update(_DWORD *result, unsigned int *a2, int a3)
{
  int v3; // [sp+4h] [bp+4h]
  unsigned int *src; // [sp+8h] [bp+8h]
  _DWORD *v5; // [sp+Ch] [bp+Ch]
  signed int n; // [sp+10h] [bp+10h]
  int v7; // [sp+14h] [bp+14h]

  v5 = result;
  src = a2;
  v3 = a3;
  if ( a3 > 0 )
  {
    v7 = *result & 0x3F;
    n = 64 - v7;
    *result += a3;
    *result = *result;
    if ( *result < (unsigned int)a3 )
    {
      ++result[1];
    }

    if ( v7 )
    {
      if ( a3 >= n )
      {
        memcpy((char *)result + v7 + 40, a2, n);
        result = (_DWORD *)sha2_process(v5, v5 + 10);
        src = (unsigned int *)((char *)src + n);
        v3 -= n;
        v7 = 0;
      }
    }

    while ( v3 > 63 )
    {
      result = (_DWORD *)sha2_process(v5, src);
      src += 16;
      v3 -= 64;
    }

    if ( v3 > 0 )
    {
      return memcpy((char *)v5 + v7 + 40, src, v3);
    }
  }

  return result;
}
