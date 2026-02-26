int __fastcall notify(int a1, int a2, int a3, int a4)
{
  int result; // r0
  int v7; // r9
  int v8; // r4
  int devices; // r0
  int v10; // r1

  if ( !total_devices )
  {
    return message((unsigned int *)a1, 10, 0, 0, a4);
  }

  result = message((unsigned int *)a1, 60, 0, 0, a4);
  if ( !a4 )
  {
    if ( total_devices <= 0 )
    {
      return result;
    }

    v7 = 0;
    goto LABEL_xC0E;
  }

  result = io_add((unsigned int *)a1, ",\"NOTIFY\":[");
  v7 = result;
  if ( total_devices > 0 )
  {
LABEL_xC0E:
    v8 = 0;
    do
    {
      devices = get_devices(v8);
      v10 = v8++;
      result = notifystatus((unsigned int *)a1, v10, devices, a4);
    }
    while ( total_devices > v8 );
  }

  if ( v7 )
  {
    *(_BYTE *)(a1 + 13) = 1;
  }

  return result;
}
