void *__fastcall sk_zero(void *result)
{
  _DWORD *v1; // r4

  v1 = result;
  if ( result )
  {
    if ( *(int *)result > 0 )
    {
      result = memset(*((void **)result + 1), 0, 4 * *(_DWORD *)result);
      *v1 = 0;
    }
  }

  return result;
}
