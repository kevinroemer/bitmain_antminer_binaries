void start_upload_repaire_data()
{
  pthread_t repaire_thread; // [sp+4h] [bp+4h] BYREF

  if ( Local_Config_Information->Repair_Mode.Enable_Repair )
  {
    repaire_thread = 0;
    pthread_create(&repaire_thread, nullptr, (void *(*)(void *))upload_repaire_data_func, nullptr);
  }
}
