void __fastcall __noreturn sighandler(int sig)
{
  sigaction_0(15, &termhandler, nullptr);
  sigaction_0(2, &inthandler, nullptr);
  sigaction_0(6, &abrthandler, nullptr);
  kill_work();
}
