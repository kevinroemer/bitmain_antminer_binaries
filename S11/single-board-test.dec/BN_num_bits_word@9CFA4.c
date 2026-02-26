int __fastcall BN_num_bits_word(unsigned int a1, int a2, _UNKNOWN **a3)
{
  _UNKNOWN **v3; // r3
  bool v4; // zf

  v3 = (_UNKNOWN **)HIWORD(a1);
  if ( HIWORD(a1) )
  {
    v4 = (a1 & 0xFF000000) == 0;
    if ( (a1 & 0xFF000000) != 0 )
    {
      v3 = &const_one_8200;
    }
    else
    {
      a3 = &const_one_8200;
    }

    if ( (a1 & 0xFF000000) != 0 )
    {
      a1 = (unsigned int)v3 + HIBYTE(a1);
    }
    else
    {
      v3 = (_UNKNOWN **)((char *)v3 + (_DWORD)a3);
    }

    if ( v4 )
    {
      return *((unsigned __int8 *)v3 + 20) + 16;
    }
    else
    {
      return *(unsigned __int8 *)(a1 + 20) + 24;
    }
  }

  else if ( (a1 & 0xFF00) != 0 )
  {
    return *((unsigned __int8 *)&const_one_8200 + (a1 >> 8) + 20) + 8;
  }
  else
  {
    return *((unsigned __int8 *)&const_one_8200 + a1 + 20);
  }
}
