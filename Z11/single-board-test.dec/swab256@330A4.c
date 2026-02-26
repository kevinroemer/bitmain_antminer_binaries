_DWORD *__fastcall swab256(_DWORD *result, unsigned int *a2)
{
  *result = bswap32(a2[7]);
  result[1] = bswap32(a2[6]);
  result[2] = bswap32(a2[5]);
  result[3] = bswap32(a2[4]);
  result[4] = bswap32(a2[3]);
  result[5] = bswap32(a2[2]);
  result[6] = bswap32(a2[1]);
  result[7] = bswap32(*a2);
  return result;
}
