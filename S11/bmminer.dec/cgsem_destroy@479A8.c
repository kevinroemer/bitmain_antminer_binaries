// attributes: thunk
int cgsem_destroy(sem_t *sem)
{
  return j_sem_destroy(sem);
}
