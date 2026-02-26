char *__fastcall curl_mvaprintf(char *a1, int *a2)
{
  char *result; // r0
  void *ptr; // [sp+0h] [bp-10h] BYREF
  int v4; // [sp+4h] [bp-Ch]
  char *v5; // [sp+8h] [bp-8h]
  int v6; // [sp+Ch] [bp-4h]

  ptr = nullptr;
  v4 = 0;
  v5 = nullptr;
  v6 = 0;
  if ( dprintf_formatf((int)&ptr, (int (__fastcall *)(int, int))alloc_addbyter, a1, a2) == -1 || v6 )
  {
    result = v5;
    if ( v5 )
    {
      Curl_cfree(ptr);
      return nullptr;
    }
  }

  else if ( v5 )
  {
    *((_BYTE *)ptr + v4) = v6;
    return (char *)ptr;
  }
  else
  {
    return Curl_cstrdup(&::ptr);
  }

  return result;
}
