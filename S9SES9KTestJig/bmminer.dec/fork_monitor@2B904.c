void fork_monitor()
{
  int pfd[2]; // [sp+Ch] [bp+4h] BYREF
  sighandler_t sr1; // [sp+14h] [bp+Ch]
  sighandler_t sr0; // [sp+18h] [bp+10h]
  int r; // [sp+1Ch] [bp+14h]

  r = pipe(pfd);
  if ( r < 0 )
  {
    perror("pipe - failed to create pipe for --monitor");
    exit(1);
  }

  fflush((FILE *)stderr);
  r = dup2(pfd[1], 2);
  if ( r < 0 )
  {
    perror("dup2 - failed to alias stderr to write end of pipe for --monitor");
    exit(1);
  }

  r = close(pfd[1]);
  if ( r < 0 )
  {
    perror("close - failed to close write end of pipe for --monitor");
    exit(1);
  }

  sr0 = signal(13, (__sighandler_t)1);
  sr1 = signal(13, (__sighandler_t)1);
  if ( sr0 == (sighandler_t)-1 || sr1 == (sighandler_t)-1 )
  {
    perror("signal - failed to edit signal mask for --monitor");
    exit(1);
  }

  forkpid = fork();
  if ( forkpid < 0 )
  {
    perror("fork - failed to fork child process for --monitor");
    exit(1);
  }

  if ( !forkpid )
  {
    r = dup2(pfd[0], 0);
    if ( r < 0 )
    {
      perror("dup2 - in child, failed to alias read end of pipe to stdin for --monitor");
      exit(1);
    }

    close(pfd[0]);
    if ( r < 0 )
    {
      perror("close - in child, failed to close read end of  pipe for --monitor");
      exit(1);
    }

    execl("/bin/bash", "/bin/bash", "-c", opt_stderr_cmd, 0);
    perror("execl - in child failed to exec user specified command for --monitor");
    exit(1);
  }

  r = close(pfd[0]);
  if ( r < 0 )
  {
    perror("close - failed to close read end of pipe for --monitor");
    exit(1);
  }
}
