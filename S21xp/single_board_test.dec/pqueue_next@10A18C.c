_DWORD *__fastcall pqueue_next(_DWORD *result)
{
  _DWORD *v1; // r3

  v1 = result;
  if ( result )
  {
    result = (_DWORD *)*result;
    if ( result )
    {
      *v1 = result[3];
    }
  }

  return result;
}
