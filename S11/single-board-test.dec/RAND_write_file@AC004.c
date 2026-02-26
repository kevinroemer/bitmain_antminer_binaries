int __fastcall RAND_write_file(char *filename)
{
  int result; // r0
  int v3; // r0
  FILE *v4; // r5
  int v5; // r4
  signed int v6; // r6
  struct stat v7; // [sp+0h] [bp-458h] BYREF
  unsigned __int8 ptr[1024]; // [sp+58h] [bp-400h] BYREF

  if ( _xstat(3, filename, &v7) != -1 && (v7.st_mode & 0xB000) == 8192 )
  {
    return 1;
  }

  v3 = open(filename, 65, 384);
  if ( v3 != -1 && (v4 = fdopen(v3, "wb")) != nullptr
    || (result = (int)fopen(filename, "wb"), (v4 = (FILE *)result) != nullptr) )
  {
    chmod(filename, 384u);
    v5 = RAND_bytes(ptr, 1024);
    v6 = fwrite(ptr, 1u, 1024u, v4);
    fclose(v4);
    OPENSSL_cleanse(ptr, 1024u);
    if ( v5 <= 0 )
    {
      return -1;
    }
    else
    {
      return v6 & ~(v6 >> 31);
    }
  }

  return result;
}
