int *__fastcall DSO_load(int *a1, char *a2, int a3, int a4)
{
  int *v4; // r4
  int v5; // r5
  int (__fastcall *v7)(int *); // r3
  int *v8; // r0
  int *v9; // r0
  char *v11; // [sp+Ch] [bp-8h]

  if ( a1 )
  {
    v4 = a1;
    v5 = 0;
  }
  else
  {
    v11 = a2;
    v9 = DSO_new_method(a3);
    a2 = v11;
    v4 = v9;
    if ( !v9 )
    {
      ERR_put_error(37, 112, 65, (int)"dso_lib.c", 197);
      return v4;
    }

    v9[3] = a4;
    v5 = 1;
  }

  if ( v4[8] )
  {
    ERR_put_error(37, 112, 110, (int)"dso_lib.c", 210);
    goto LABEL_x1780;
  }

  if ( !a2 )
  {
    goto LABEL_x17DA;
  }

  if ( !DSO_set_filename((int)v4, a2) )
  {
    ERR_put_error(37, 112, 112, (int)"dso_lib.c", 219);
    goto LABEL_x1780;
  }

  if ( !v4[8] )
  {
LABEL_x17DA:
    ERR_put_error(37, 112, 111, (int)"dso_lib.c", 224);
    goto LABEL_x1780;
  }

  v7 = *(int (__fastcall **)(int *))(*v4 + 4);
  if ( !v7 )
  {
    ERR_put_error(37, 112, 108, (int)"dso_lib.c", 228);

LABEL_x1780:
    if ( !v5 )
    {
      return (int *)v5;
    }

LABEL_x17BE:
    v8 = v4;
    v4 = nullptr;
    DSO_free(v8);
    return v4;
  }

  if ( v7(v4) )
  {
    return v4;
  }

  ERR_put_error(37, 112, 103, (int)"dso_lib.c", 232);
  if ( v5 )
  {
    goto LABEL_x17BE;
  }

  return (int *)v5;
}
