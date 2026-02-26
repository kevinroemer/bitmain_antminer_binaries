_DWORD *__fastcall json_get_alloc_funcs(_DWORD *result, _DWORD *a2)
{
  if ( result )
  {
    *result = do_malloc;
  }

  if ( a2 )
  {
    *a2 = do_free;
  }

  return result;
}
