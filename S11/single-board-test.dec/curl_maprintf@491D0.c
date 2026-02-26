char *curl_maprintf(char *a1, ...)
{
  char *result; // r0
  void *ptr; // [sp+8h] [bp-14h] BYREF
  int v3; // [sp+Ch] [bp-10h]
  int v4; // [sp+10h] [bp-Ch]
  int v5; // [sp+14h] [bp-8h]
  va_list varg_r1; // [sp+2Ch] [bp+10h] BYREF

  va_start(varg_r1, a1);
  ptr = nullptr;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  if ( dprintf_formatf((int)&ptr, (int (__fastcall *)(int, int))alloc_addbyter, a1, (int *)varg_r1) == -1 || v5 )
  {
    result = (char *)v4;
    if ( v4 )
    {
      Curl_cfree(ptr);
      return nullptr;
    }
  }

  else if ( v4 )
  {
    *((_BYTE *)ptr + v3) = v5;
    return (char *)ptr;
  }
  else
  {
    return Curl_cstrdup(&::ptr);
  }

  return result;
}
