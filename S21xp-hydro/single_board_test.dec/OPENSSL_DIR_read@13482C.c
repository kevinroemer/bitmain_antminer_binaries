int __fastcall OPENSSL_DIR_read(void **a1, const char *a2)
{
  bool v2; // zf
  int *v5; // r0
  DIR **v6; // r6
  int *v7; // r8
  DIR *v8; // r5
  struct dirent *v9; // r0
  void *v10; // r3
  void *v11; // r0
  _DWORD *v12; // r6
  int v13; // r6

  v2 = a1 == nullptr;
  if ( a1 )
  {
    v2 = a2 == nullptr;
  }

  if ( v2 )
  {
    *_errno_location() = 22;
    return 0;
  }

  v5 = _errno_location();
  v6 = (DIR **)*a1;
  v7 = v5;
  *v5 = 0;
  if ( v6 )
  {
    v8 = *v6;
    goto LABEL_x850;
  }

  v11 = malloc(4104u);
  v10 = v11;
  *a1 = v11;
  if ( v11 )
  {
    memset(v11, 0, 4104u);
    v12 = *a1;
    *v12 = opendir(a2);
    v8 = *(DIR **)*a1;
    if ( v8 )
    {
LABEL_x850:
      v9 = readdir(v8);
      if ( !v9 )
      {
        return 0;
      }

      strncpy((char *)*a1 + 4, v9->d_name, 4096u);
      *((_BYTE *)*a1 + 4100) = 0;
      return (int)*a1 + 4;
    }

    v13 = *v7;
    free(*a1);
    *a1 = nullptr;
    v10 = nullptr;
    *v7 = v13;
  }
  else
  {
    *v7 = 12;
  }

  return (int)v10;
}
