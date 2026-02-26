int __fastcall bitmain_c5_prepare(int a1)
{
  int v1; // r4
  int *v2; // r1
  __int16 v3; // r3
  char v4; // r2
  char v5; // r0
  int v6; // t1
  char *v7; // r3
  int v8; // r2
  int v10[8]; // [sp+10h] [bp-24h] BYREF

  v1 = *(_DWORD *)(*(_DWORD *)(a1 + 36) + 20);
  *(_DWORD *)(v1 + 668) = a1;
  if ( pthread_mutex_init((pthread_mutex_t *)(v1 + 676), nullptr) )
  {
    mutex_init_part_3_constprop_28(16611);
  }

  if ( pthread_mutex_init((pthread_mutex_t *)v1, nullptr) )
  {
    mutex_init_part_3_constprop_28(16612);
  }

  rwlock_init_constprop_22((pthread_rwlock_t *)(v1 + 24), 16612);
  if ( pthread_mutex_init((pthread_mutex_t *)(v1 + 948), nullptr) )
  {
    mutex_init_part_3_constprop_28(16613);
  }

  rwlock_init_constprop_22((pthread_rwlock_t *)(v1 + 972), 16613);
  if ( pthread_mutex_init((pthread_mutex_t *)(v1 + 2796), nullptr) )
  {
    mutex_init_part_3_constprop_28(16614);
  }

  rwlock_init_constprop_22((pthread_rwlock_t *)(v1 + 2820), 16614);
  if ( pthread_mutex_init((pthread_mutex_t *)(v1 + 4644), nullptr) )
  {
    mutex_init_part_3_constprop_28(16615);
  }

  rwlock_init_constprop_22((pthread_rwlock_t *)(v1 + 4668), 16615);
  memset(v10, 0, sizeof(v10));
  v2 = v10;
  LOWORD(v10[3]) = opt_bitmain_c5_freq;
  BYTE2(v10[2]) = opt_bitmain_fan_pwm;
  LOBYTE(v10[0]) = 81;
  HIWORD(v10[0]) = 26;
  BYTE1(v10[1]) = 7;
  LOWORD(v10[2]) = 13833;
  HIBYTE(v10[2]) = 80;
  BYTE2(v10[3]) = 7;
  qmemcpy((char *)&v10[3] + 3, "%\n\n", 3);
  LOBYTE(v10[1]) = (2 * (opt_bitmain_fan_ctrl & 1)) | 0xFD;
  v3 = 188;
  v4 = -127;
  v5 = -1;
  LOBYTE(v10[6]) = 4;
  HIWORD(v10[6]) = 400;
  LOWORD(v10[7]) = 600;
  while ( 1 )
  {
    v8 = (unsigned __int8)(v4 ^ v5);
    v5 = v3;
    if ( v2 == (int *)((char *)&v10[7] + 1) )
    {
      break;
    }

    v6 = *((unsigned __int8 *)v2 + 1);
    v2 = (int *)((char *)v2 + 1);
    v7 = &_PRETTY_FUNCTION___14958[v6 ^ v8];
    v4 = v7[1960];
    v3 = (unsigned __int8)v7[2216];
  }

  HIWORD(v10[7]) = v8 | (v3 << 8);
  bitmain_c5_init(v10[0], v10[1], v10[2], v10[3], v10[4], v10[5], v10[6], v10[7]);
  return 1;
}
