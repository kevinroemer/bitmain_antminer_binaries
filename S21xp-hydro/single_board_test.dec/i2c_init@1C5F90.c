int32_t __fastcall i2c_init(const int8_t *path2dev)
{
  int32_t v1; // r4
  clib_map *v2; // r6
  int32_t ret; // [sp+Ch] [bp-804h] BYREF
  char tmp42[2048]; // [sp+10h] [bp-800h] BYREF

  ret = -1;
  if ( platform_inited )
  {
    v1 = i2c_index;
    if ( i2c_index )
    {
      v2 = i2c_ctx_map;
    }
    else
    {
      v2 = new_c_map(i2c_compare_e, nullptr, nullptr);
      i2c_ctx_map = v2;
      pthread_mutex_init(&i2c_mutex, nullptr);
      v1 = i2c_index;
    }

    i2c_index = v1 + 1;
    ret = v1 + 1;
    *(_DWORD *)tmp42 = 0;
    *(_DWORD *)&tmp42[4] = 0;
    insert_c_map(v2, &ret, 4u, tmp42, 8u);
    return ret;
  }
  else
  {
    strcpy(tmp42, "please init platform first!!\n");
    applog(0, tmp42, 0);
    return -2;
  }
}
