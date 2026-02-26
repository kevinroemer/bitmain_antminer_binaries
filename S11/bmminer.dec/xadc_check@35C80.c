void xadc_check()
{
  int v0; // r0
  int v1; // r4
  int v2; // r5
  int v3; // r5
  struct dirent *v4; // r0
  struct dirent **v5; // r5
  struct dirent **v6; // r5
  struct dirent **v7; // r5
  struct dirent **v8; // r5
  struct dirent **namelist; // [sp+4h] [bp-8h] BYREF

  v0 = scandir("/sys/bus/iio/devices/iio:device0", &namelist, nullptr, alphasort);
  v1 = v0;
  if ( v0 >= 0 )
  {
    if ( v0 <= 5 )
    {
      goto LABEL_xCA4;
    }

    v5 = namelist;
    get_iio_node(namelist, 5);
    process_true_data(v5, 5);
    if ( v1 <= 15 )
    {
      goto LABEL_xCA4;
    }

    v6 = namelist;
    get_iio_node(namelist, 15);
    process_true_data(v6, 15);
    if ( v1 <= 17 || (v7 = namelist, get_iio_node(namelist, 17), process_true_data(v7, 17), v1 <= 19) )
    {
LABEL_xCA4:
      v2 = v1 - 1;
      if ( !v1 )
      {
LABEL_xCB8:
        free(namelist);
        return;
      }
    }
    else
    {
      v8 = namelist;
      get_iio_node(namelist, 19);
      process_true_data(v8, 19);
      v2 = v1 - 1;
    }

    v3 = v2;
    do
    {
      v4 = namelist[v3--];
      free(v4);
      --v1;
    }
    while ( v1 );

    goto LABEL_xCB8;
  }
}
