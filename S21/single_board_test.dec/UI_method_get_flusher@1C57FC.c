int __fastcall UI_method_get_flusher(int result)
{
  if ( result )
  {
    return *(_DWORD *)(result + 12);
  }

  return result;
}
