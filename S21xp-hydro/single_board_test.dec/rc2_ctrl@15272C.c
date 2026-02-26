int __fastcall rc2_ctrl(int a1, int a2, int a3, _DWORD *a4)
{
  _DWORD *v4; // r4

  if ( a2 == 2 )
  {
    *a4 = **(_DWORD **)(a1 + 96);
    return 1;
  }

  else if ( a2 == 3 )
  {
    if ( a3 <= 0 )
    {
      return 0;
    }
    else
    {
      **(_DWORD **)(a1 + 96) = a3;
      return 1;
    }
  }

  else if ( a2 )
  {
    return -1;
  }
  else
  {
    v4 = *(_DWORD **)(a1 + 96);
    *v4 = 8 * EVP_CIPHER_CTX_key_length(a1);
    return 1;
  }
}
