int __fastcall tls12_get_sigandhash(_BYTE *a1, int *a2, int a3)
{
  int v5; // r0
  int *v6; // r2
  int v8; // r0
  int v9; // r2
  int *v10; // r3
  int v11; // r2

  if ( !a3 )
  {
    return 0;
  }

  v5 = EVP_MD_type(a3, a2);
  if ( v5 == tls12_md )
  {
    v6 = &tls12_md;
  }

  else if ( v5 == dword_196614 )
  {
    v6 = &dword_196614;
  }

  else if ( v5 == dword_19661C )
  {
    v6 = &dword_19661C;
  }

  else if ( v5 == dword_196624 )
  {
    v6 = &dword_196624;
  }

  else if ( v5 == dword_19662C )
  {
    v6 = &dword_19662C;
  }
  else
  {
    if ( v5 != dword_196634 )
    {
      return 0;
    }

    v6 = &dword_196634;
  }

  v8 = v6[1];
  if ( v8 == -1 )
  {
    return 0;
  }

  v9 = *a2;
  if ( *a2 == tls12_sig )
  {
    v10 = &tls12_sig;
  }

  else if ( v9 == dword_196644 )
  {
    v10 = &dword_196644;
  }
  else
  {
    if ( v9 != dword_19664C )
    {
      return 0;
    }

    v10 = &dword_19664C;
  }

  v11 = v10[1];
  if ( v11 == -1 )
  {
    return 0;
  }

  *a1 = v8;
  a1[1] = v11;
  return 1;
}
