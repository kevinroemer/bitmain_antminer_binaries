void *__fastcall sha256_update(_DWORD *a1, char *a2, unsigned int a3)
{
  size_t v3; // r3
  void *result; // r0
  char *v8; // [sp+14h] [bp+14h]
  unsigned int v9; // [sp+18h] [bp+18h]
  size_t n; // [sp+20h] [bp+20h]
  int na; // [sp+20h] [bp+20h]

  v3 = a3;
  if ( a3 >= 64 - a1[1] )
  {
    v3 = 64 - a1[1];
  }

  n = v3;
  result = memcpy((char *)a1 + a1[1] + 8, a2, v3);
  if ( a3 + a1[1] > 63 )
  {
    v9 = (a3 - n) >> 6;
    v8 = &a2[n];
    sha256_transf((int)a1, (int)(a1 + 2), 1);
    sha256_transf((int)a1, (int)&a2[n], v9);
    na = (a3 - n) & 0x3F;
    result = memcpy(a1 + 2, &v8[64 * v9], na);
    a1[1] = na;
    *a1 += (v9 + 1) << 6;
  }
  else
  {
    a1[1] += a3;
  }

  return result;
}
