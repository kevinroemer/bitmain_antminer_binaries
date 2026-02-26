int BIO_snprintf(const void *a1, size_t a2, char *a3, ...)
{
  const void *v4; // [sp+18h] [bp-10h] BYREF
  size_t v5; // [sp+1Ch] [bp-Ch] BYREF
  int v6; // [sp+20h] [bp-8h] BYREF
  _BOOL4 v7; // [sp+24h] [bp-4h] BYREF
  va_list varg_r3; // [sp+3Ch] [bp+14h] BYREF

  va_start(varg_r3, a3);
  v4 = a1;
  v5 = a2;
  dopr(&v4, nullptr, &v5, &v6, &v7, (unsigned __int8 *)a3, (int *)&varg_r3);
  if ( v7 )
  {
    return -1;
  }
  else
  {
    return v6 | (v6 >> 31);
  }
}
