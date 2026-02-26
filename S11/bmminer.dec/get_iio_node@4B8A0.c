int __fastcall get_iio_node(int a1, int a2)
{
  int v2; // r3
  __off_t v3; // r4
  int v4; // r5
  char *v5; // r6
  __off_t v6; // r1
  __off_t v8; // r4
  char *v9; // r6
  __off_t v10; // r1
  char v11; // [sp+3h] [bp-15h] BYREF
  char v12[20]; // [sp+4h] [bp-14h] BYREF

  v2 = *(_DWORD *)(a1 + 4 * a2);
  v3 = 0;
  v11 = 0;
  sprintf(gNodeName, "%s/%s", "/sys/bus/iio/devices/iio:device0", (const char *)(v2 + 11));
  v4 = open(gNodeName, 2);
  if ( strstr(gNodeName, "temp") )
  {
    if ( !strstr(gNodeName, "raw") )
    {
      return close(v4);
    }

    v5 = v12;
    do
    {
      v6 = v3++;
      lseek(v4, v6, 0);
      read(v4, &v11, 1u);
      *v5++ = v11;
    }
    while ( v3 != 5 );

    goto LABEL_x93E;
  }

  if ( strstr(gNodeName, "voltage") && strstr(gNodeName, "raw") )
  {
    v8 = 0;
    v9 = v12;
    do
    {
      v10 = v8++;
      lseek(v4, v10, 0);
      read(v4, &v11, 1u);
      *v9++ = v11;
    }
    while ( v8 != 5 );

LABEL_x93E:
    v12[5] = 0;
    strtol(v12, nullptr, 10);
  }

  return close(v4);
}
