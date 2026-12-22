/*
 * FUN_1003adcb at 1003adcb
 * undefined __thiscall FUN_1003adcb(void * this, LPVOID param_1)
 * Address ranges: 1003adcb-1003ae29
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003adcb(void *this,LPVOID param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = 0x14;
  do {
    if (*(int *)((int)param_1 + iVar2 + 0x1c) != -1) {
      FUN_1003f819(*(void **)((int)this + 0xc),*(uint *)((int)param_1 + iVar2 + 0x1c),1,(int *)0x0,0
                   ,0);
      FUN_1003bb16(*(void **)((int)this + 0x10),(uint *)((int)param_1 + iVar2 + 0x1c));
    }
    iVar2 = iVar2 + 0x24;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_10052d96(param_1);
  return;
}

