int __fastcall def_load(int a1, int a2, int *a3)
{
  _DWORD *v5; // r4
  int bio; // r5
  int v8; // r0
  bool v9; // zf
  int v10; // r3
  __int16 v11; // r2

  v5 = (_DWORD *)BIO_new_file(a2, (int)"rb");
  if ( v5 )
  {
    bio = def_load_bio(a1, v5, a3);
    BIO_free((int)v5);
  }
  else
  {
    v8 = ERR_peek_last_error() & 0xFFF;
    bio = 0;
    v9 = v8 == 128;
    if ( v8 == 128 )
    {
      v10 = 195;
    }
    else
    {
      v10 = 197;
    }

    if ( v8 == 128 )
    {
      v8 = 14;
    }

    if ( v9 )
    {
      v11 = 114;
    }
    else
    {
      v8 = 14;
      v11 = 2;
    }

    ERR_put_error(v8, 120, v11, (int)"conf_def.c", v10);
  }

  return bio;
}
