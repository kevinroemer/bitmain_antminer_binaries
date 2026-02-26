int __cdecl upload_repaire_data(repaire_info_t *p_repaire)
{
  upload_res = 0;
  set_repaire_info(p_repaire);
  sem_post(&sem_upload);
  sem_wait(&sem_upload_over);
  return upload_res;
}
