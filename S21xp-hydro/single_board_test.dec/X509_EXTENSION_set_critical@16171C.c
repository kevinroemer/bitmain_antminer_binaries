int __fastcall X509_EXTENSION_set_critical(int result, int a2)
{
  int v2; // r1

  if ( result )
  {
    if ( a2 )
    {
      v2 = 255;
    }
    else
    {
      v2 = -1;
    }

    *(_DWORD *)(result + 4) = v2;
    return 1;
  }

  return result;
}
