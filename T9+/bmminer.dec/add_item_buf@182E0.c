void __fastcall add_item_buf(K_ITEM *item, const char *str)
{
  void **data; // r5
  size_t v5; // r0
  char *v6; // r9
  size_t v7; // r4
  unsigned int v8; // r1
  size_t v9; // r10
  char *v10; // r6
  int v11; // r11
  char tmp42[2052]; // [sp+18h] [bp-804h] BYREF

  data = (void **)item->data;
  v5 = strlen(str);
  v6 = (char *)data[1];
  v7 = v5;
  v8 = (unsigned int)data[2];
  v9 = v5 + 1;
  v10 = (char *)*data;
  if ( (unsigned int)&v6[v5 + 1] > v8 )
  {
    v11 = v5 + 4097 - (v9 & 0xFFF);
    v10 = (char *)realloc(*data, v8 + v11);
    *data = v10;
    if ( !v10 )
    {
      snprintf(
        tmp42,
        2048u,
        "OOM buf siz=%d tot=%d ext=%d in %s %s():%d",
        v7,
        *((_DWORD *)item->data + 2),
        v11,
        "api.c",
        "add_item_buf",
        1179);
      applog(3, tmp42, 1);
      quit(1);
    }

    *((_DWORD *)item->data + 2) += v11;
  }

  memcpy(&v6[(_DWORD)v10], str, v9);
  *((_DWORD *)item->data + 1) += v7;
}
