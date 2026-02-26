void *__fastcall file_write(int a1, void *ptr, size_t size)
{
  void *result; // r0

  if ( !*(_DWORD *)(a1 + 12) )
  {
    return nullptr;
  }

  result = ptr;
  if ( ptr )
  {
    if ( fwrite(ptr, size, 1u, *(FILE **)(a1 + 32)) )
    {
      return (void *)size;
    }
    else
    {
      return nullptr;
    }
  }

  return result;
}
