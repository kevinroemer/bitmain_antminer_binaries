int __fastcall RAND_load_file(char *filename, int a2)
{
  int v4; // r6
  FILE *v6; // r0
  FILE *v7; // r8
  int i; // r5
  size_t v9; // r2
  signed int v10; // r2
  struct stat v11; // [sp+0h] [bp-458h] BYREF
  unsigned __int8 ptr[1024]; // [sp+58h] [bp-400h] BYREF

  if ( !filename )
  {
    return 0;
  }

  if ( _xstat(3, filename, &v11) < 0 )
  {
    return 0;
  }

  RAND_add(&v11, 88);
  if ( !a2 )
  {
    return 0;
  }

  v6 = fopen(filename, "rb");
  v7 = v6;
  if ( !v6 )
  {
    return 0;
  }

  if ( (v11.st_mode & 0x6000) != 0 )
  {
    if ( a2 == -1 )
    {
      a2 = 2048;
    }

    setvbuf(v6, nullptr, 2, 0);
  }

  v4 = 0;
  if ( a2 > 0 )
  {
    goto LABEL_xFAA;
  }

LABEL_xFDC:
  v9 = 1024;
  for ( i = 1024; ; v9 = i )
  {
    v10 = fread(ptr, 1u, v9, v7);
    if ( v10 <= 0 )
    {
      break;
    }

    v4 += v10;
    RAND_add(ptr, i);
    if ( a2 <= 0 )
    {
      goto LABEL_xFDC;
    }

    a2 -= i;
    if ( a2 <= 0 )
    {
      break;
    }

LABEL_xFAA:
    if ( a2 >= 1024 )
    {
      i = 1024;
    }
    else
    {
      i = a2;
    }
  }

  fclose(v7);
  OPENSSL_cleanse(ptr, 1024u);
  return v4;
}
