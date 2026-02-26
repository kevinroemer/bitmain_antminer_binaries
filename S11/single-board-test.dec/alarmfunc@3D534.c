void __noreturn alarmfunc()
{
  siglongjmp((struct __jmp_buf_tag *)&curl_jmpenv, 1);
}
