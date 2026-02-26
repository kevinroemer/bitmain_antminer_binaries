int32_t __fastcall unreg_key_callback(bitmain_key_callback function)
{
  int v2; // r0
  void (**v3)(ui_type_e, bitmain_key_status_e); // r2
  int32_t v4; // r6
  int v5; // r3
  void (*v6)(ui_type_e, bitmain_key_status_e); // t1
  char tmp42[2048]; // [sp+0h] [bp-800h] BYREF

  v2 = pthread_mutex_lock(&ui_api_mutex);
  v3 = ui_callback;
  v4 = v2;
  v5 = v2;
  if ( v2 )
  {
    v4 = -1;
    strcpy(tmp42, "failed to api lock\n");
    applog(0, tmp42, 0);
  }
  else
  {
    while ( 1 )
    {
      v6 = *v3++;
      if ( v6 == function )
      {
        break;
      }

      if ( ++v5 == 5 )
      {
        strcpy(tmp42, "listener not registered before\n");
        applog(1, tmp42, 0);
        goto LABEL_xAAA;
      }
    }

    *(&ui_pull_thread + v5 + 8) = 0;

LABEL_xAAA:
    pthread_mutex_unlock(&ui_api_mutex);
  }

  return v4;
}
