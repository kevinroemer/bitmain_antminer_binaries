const void *__fastcall file_write(int a1, const void *a2, size_t a3)
{
  const void *result; // r0

  if ( !*(_DWORD *)(a1 + 12) )
  {
    return nullptr;
  }

  result = a2;
  if ( a2 )
  {
    if ( sub_4B3FC(a2, a3, 1u, *(FILE **)(a1 + 32)) )
    {
      return (const void *)a3;
    }
    else
    {
      return nullptr;
    }
  }

  return result;
}
