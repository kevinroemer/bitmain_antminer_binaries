_DWORD *__fastcall ossl_statem_check_finish_init(_DWORD *result, int a2)
{
  _DWORD *v2; // r4

  if ( a2 == -1 )
  {
    if ( (unsigned int)(result[16] - 46) > 1 )
    {
      return result;
    }

LABEL_x9E0:
    v2 = result;
    result = (_DWORD *)ossl_statem_set_in_init((int)result, 1);
    if ( v2[26] == 3 )
    {
      v2[26] = 7;
    }

    return result;
  }

  if ( result[7] )
  {
    if ( result[26] != 12 )
    {
      return result;
    }

    goto LABEL_x9C8;
  }

  if ( !a2 )
  {
LABEL_x9C8:
    if ( result[16] == 46 )
    {
      return (_DWORD *)ossl_statem_set_in_init((int)result, 1);
    }

    return result;
  }

  if ( (unsigned int)(result[16] - 46) <= 1 && result[26] != 4 )
  {
    goto LABEL_x9E0;
  }

  return result;
}
