_DWORD *__fastcall BIO_copy_next_retry(_DWORD *result)
{
  int v1; // r3
  int v2; // r2

  v1 = result[9];
  v2 = result[5] | *(_DWORD *)(v1 + 20) & 0xF;
  result[6] = *(_DWORD *)(v1 + 24);
  result[5] = v2;
  return result;
}
