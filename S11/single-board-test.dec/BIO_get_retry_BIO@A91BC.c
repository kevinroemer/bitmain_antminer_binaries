int __fastcall BIO_get_retry_BIO(int result, _DWORD *a2)
{
  int i; // r3

  for ( i = result; (*(_DWORD *)(i + 20) & 8) != 0; i = *(_DWORD *)(i + 36) )
  {
    result = i;
    if ( !*(_DWORD *)(i + 36) )
    {
      break;
    }
  }

  if ( a2 )
  {
    *a2 = *(_DWORD *)(result + 24);
  }

  return result;
}
