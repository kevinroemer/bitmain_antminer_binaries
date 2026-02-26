void __cdecl sw_pt_process_nonce(void *return_nonce, void *arg)
{
  check_nonce((return_nonce_128bit_t *)return_nonce, (pattern_runtime_ctx *)arg);
}
