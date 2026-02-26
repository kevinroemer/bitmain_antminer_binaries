void __noreturn sighandler()
{
  sigaction(15, &termhandler, nullptr);
  sigaction(2, &inthandler, nullptr);
  sigaction(6, &abrthandler, nullptr);
  kill_work();
}
