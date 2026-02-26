bool __fastcall hwcrhk_mutex_init(int *a1)
{
  int new_dynlockid; // r0

  new_dynlockid = CRYPTO_get_new_dynlockid((int)a1);
  *a1 = new_dynlockid;
  return new_dynlockid == 0;
}
